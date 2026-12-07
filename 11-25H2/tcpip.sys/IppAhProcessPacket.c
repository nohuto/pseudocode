/*
 * XREFs of IppAhProcessPacket
 * Callers:
 *     IppAuthenticatePacket
 *     IppReceiveAuthenticationHeader
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppPerformDeferredAhProcessing
 *     IpSecAhProcessAuthenticationData
 *     IpSecAhProcessData
 *     NetioAdvanceNetBuffer
 */

__int64 __fastcall IppAhProcessPacket(__int64 a1, __int64 a2, _NET_BUFFER *a3, ULONG a4, ULONG a5)
{
  __int64 v5; // rsi
  unsigned __int8 v7; // al
  _BYTE *DataBuffer; // rdi
  unsigned int v12; // ecx
  unsigned __int8 v13; // al
  unsigned __int8 v14; // al
  ULONG v15; // esi
  void (__fastcall *v16)(__int64, _NET_BUFFER *, unsigned __int8 *, unsigned __int8 *, _BYTE **, char *); // rax
  __int64 result; // rax
  UCHAR *v18; // rax
  MDL *CurrentMdl; // rdi
  __int64 CurrentMdlOffset; // r15
  char *MappedSystemVa; // rax
  unsigned int DataLength; // esi
  ULONG ByteCount; // r14d
  UCHAR *v24; // rdx
  __int64 v25; // r15
  UCHAR *v26; // rax
  char v27; // [rsp+40h] [rbp-81h] BYREF
  unsigned __int8 v28; // [rsp+41h] [rbp-80h] BYREF
  unsigned __int8 v29[6]; // [rsp+42h] [rbp-7Fh] BYREF
  __int64 v30; // [rsp+48h] [rbp-79h]
  _BYTE *v31; // [rsp+50h] [rbp-71h] BYREF
  char v32; // [rsp+58h] [rbp-69h] BYREF
  __int64 v33; // [rsp+59h] [rbp-68h]
  __int16 v34; // [rsp+61h] [rbp-60h]
  char v35; // [rsp+63h] [rbp-5Eh]
  _OWORD Storage[2]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v37; // [rsp+88h] [rbp-39h]
  _BYTE v38[64]; // [rsp+90h] [rbp-31h] BYREF

  v5 = *(_QWORD *)(a2 + 8);
  v37 = 0LL;
  v7 = *(_BYTE *)(a1 + 24);
  v30 = v5;
  v27 = 0;
  v29[0] = v7;
  memset(Storage, 0, sizeof(Storage));
  if ( v7 == 41 )
  {
    DataBuffer = NdisGetDataBuffer(a3, 0x28u, Storage, 1u, 0);
    v12 = a3->CurrentMdlOffset + 40;
    if ( v12 >= *(_DWORD *)(a3->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(a3, 0x28u, 0, 0LL);
    }
    else
    {
      a3->DataOffset += 40;
      a3->DataLength -= 40;
      a3->CurrentMdlOffset = v12;
    }
    v13 = DataBuffer[6];
  }
  else
  {
    DataBuffer = NdisGetDataBuffer(a3, 0x14u, Storage, 1u, 0);
    v14 = 4 * (*DataBuffer & 0xF);
    v15 = v14;
    if ( v14 > 0x14u )
    {
      DataBuffer = NdisGetDataBuffer(a3, v14, v38, 1u, 0);
    }
    NetioAdvanceNetBuffer(a3, v15);
    v13 = DataBuffer[9];
    v5 = v30;
  }
  v28 = v13;
  v31 = DataBuffer;
  while ( v13 != 51 )
  {
    v16 = *(void (__fastcall **)(__int64, _NET_BUFFER *, unsigned __int8 *, unsigned __int8 *, _BYTE **, char *))(a1 + 72LL * v13 + 528);
    if ( !v16 )
    {
      if ( v27 )
      {
        ExFreePoolWithTag(DataBuffer, 0);
      }
      return 3221226011LL;
    }
    v16(a2, a3, &v28, v29, &v31, &v27);
    DataBuffer = v31;
    if ( !v31 )
    {
      return 3221225626LL;
    }
    v13 = v28;
  }
  v33 = 0LL;
  v34 = 0;
  v35 = 0;
  v32 = 0;
  result = IppPerformDeferredAhProcessing(a1, a2, DataBuffer, v27, v29[0], 51);
  if ( (int)result < 0 )
  {
    return result;
  }
  v18 = (UCHAR *)NdisGetDataBuffer(a3, 0xCu, &v32, 1u, 0);
  result = IpSecAhProcessData(v5, v18, 0xCu);
  if ( (int)result < 0 )
  {
    return result;
  }
  result = IpSecAhProcessAuthenticationData(v5, a4);
  if ( (int)result < 0 )
  {
    return result;
  }
  NetioAdvanceNetBuffer(a3, a4 + 12);
  if ( !a3->DataLength )
  {
LABEL_42:
    NetioAdvanceNetBuffer(a3, a5);
    return 0LL;
  }
  CurrentMdl = a3->CurrentMdl;
  CurrentMdlOffset = a3->CurrentMdlOffset;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  if ( !MappedSystemVa )
  {
    return 3221225626LL;
  }
  DataLength = a3->DataLength;
  ByteCount = DataLength;
  if ( DataLength >= CurrentMdl->ByteCount - (int)CurrentMdlOffset )
  {
    ByteCount = CurrentMdl->ByteCount - CurrentMdlOffset;
  }
  if ( !ByteCount )
  {
    v25 = v30;
    goto LABEL_30;
  }
  v24 = (UCHAR *)&MappedSystemVa[CurrentMdlOffset];
  v25 = v30;
LABEL_39:
  result = IpSecAhProcessData(v25, v24, ByteCount);
  if ( (int)result >= 0 )
  {
    DataLength -= ByteCount;
LABEL_30:
    while ( DataLength )
    {
      CurrentMdl = CurrentMdl->Next;
      ByteCount = DataLength;
      if ( DataLength >= CurrentMdl->ByteCount )
      {
        ByteCount = CurrentMdl->ByteCount;
      }
      if ( ByteCount )
      {
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
        {
          v26 = (UCHAR *)CurrentMdl->MappedSystemVa;
        }
        else
        {
          v26 = (UCHAR *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        if ( v26 )
        {
          v24 = v26;
          goto LABEL_39;
        }
        return 3221225626LL;
      }
    }
    goto LABEL_42;
  }
  return result;
}
