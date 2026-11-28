/*
 * XREFs of IppAhProcessPacket @ 0x14012B704
 * Callers:
 *     IppAuthenticatePacket @ 0x14012B654 (IppAuthenticatePacket.c)
 *     IppReceiveAuthenticationHeader @ 0x140185CBC (IppReceiveAuthenticationHeader.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 *     IppPerformDeferredAhProcessing @ 0x14012BA2C (IppPerformDeferredAhProcessing.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     IpSecAhProcessAuthenticationData @ 0x140269FFC (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x14026A088 (IpSecAhProcessData.c)
 */

__int64 __fastcall IppAhProcessPacket(__int64 a1, __int64 a2, struct _NET_BUFFER *a3, unsigned int a4, ULONG a5)
{
  __int64 v5; // rsi
  char v7; // al
  _BYTE *DataBuffer; // rdi
  __int64 v12; // r9
  unsigned int v13; // ecx
  unsigned __int8 v14; // al
  unsigned __int8 v15; // al
  ULONG v16; // esi
  void (__fastcall *v17)(__int64, struct _NET_BUFFER *, unsigned __int8 *, char *, _BYTE **, char *); // rax
  __int64 result; // rax
  PVOID v19; // rax
  PMDL CurrentMdl; // rdi
  __int64 CurrentMdlOffset; // r15
  char *MappedSystemVa; // rax
  unsigned int DataLength; // esi
  unsigned int ByteCount; // r14d
  char *v25; // rdx
  __int64 v26; // r15
  char *v27; // rax
  UINT AlignOffset[2]; // [rsp+20h] [rbp-A1h]
  ULONG Priority[2]; // [rsp+28h] [rbp-99h]
  char v30; // [rsp+40h] [rbp-81h] BYREF
  unsigned __int8 v31; // [rsp+41h] [rbp-80h] BYREF
  char v32[6]; // [rsp+42h] [rbp-7Fh] BYREF
  __int64 v33; // [rsp+48h] [rbp-79h]
  _BYTE *v34; // [rsp+50h] [rbp-71h] BYREF
  char v35; // [rsp+58h] [rbp-69h] BYREF
  __int64 v36; // [rsp+59h] [rbp-68h]
  __int16 v37; // [rsp+61h] [rbp-60h]
  char v38; // [rsp+63h] [rbp-5Eh]
  _OWORD Storage[2]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v40; // [rsp+88h] [rbp-39h]
  char v41[64]; // [rsp+90h] [rbp-31h] BYREF

  v5 = *(_QWORD *)(a2 + 8);
  v40 = 0LL;
  v7 = *(_BYTE *)(a1 + 24);
  v33 = v5;
  v30 = 0;
  v32[0] = v7;
  memset(Storage, 0, sizeof(Storage));
  if ( v7 == 41 )
  {
    DataBuffer = NdisGetDataBuffer(a3, 0x28u, Storage, 1u, 0);
    v13 = a3->CurrentMdlOffset + 40;
    if ( v13 >= *(_DWORD *)(a3->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(a3, 0x28u, 0, 0LL);
    }
    else
    {
      a3->DataOffset += 40;
      a3->DataLength -= 40;
      a3->CurrentMdlOffset = v13;
    }
    v14 = DataBuffer[6];
  }
  else
  {
    DataBuffer = NdisGetDataBuffer(a3, 0x14u, Storage, 1u, 0);
    v15 = 4 * (*DataBuffer & 0xF);
    v16 = v15;
    if ( v15 > 0x14u )
      DataBuffer = NdisGetDataBuffer(a3, v15, v41, 1u, 0);
    NetioAdvanceNetBuffer(a3, v16);
    v14 = DataBuffer[9];
    v5 = v33;
  }
  v31 = v14;
  v34 = DataBuffer;
  while ( v14 != 51 )
  {
    v17 = *(void (__fastcall **)(__int64, struct _NET_BUFFER *, unsigned __int8 *, char *, _BYTE **, char *))(a1 + 72LL * v14 + 528);
    if ( !v17 )
    {
      if ( v30 )
        ExFreePoolWithTag(DataBuffer, 0);
      return 3221226011LL;
    }
    v17(a2, a3, &v31, v32, &v34, &v30);
    DataBuffer = v34;
    if ( !v34 )
      return 3221225626LL;
    v14 = v31;
  }
  LOBYTE(v12) = v30;
  v36 = 0LL;
  v37 = 0;
  v38 = 0;
  LOBYTE(Priority[0]) = 51;
  LOBYTE(AlignOffset[0]) = v32[0];
  v35 = 0;
  result = IppPerformDeferredAhProcessing(a1, a2, DataBuffer, v12, *(_QWORD *)AlignOffset, *(_QWORD *)Priority);
  if ( (int)result < 0 )
    return result;
  v19 = NdisGetDataBuffer(a3, 0xCu, &v35, 1u, 0);
  result = IpSecAhProcessData(v5, v19, 12LL);
  if ( (int)result < 0 )
    return result;
  result = IpSecAhProcessAuthenticationData(v5, a4);
  if ( (int)result < 0 )
    return result;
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
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  if ( !MappedSystemVa )
    return 3221225626LL;
  DataLength = a3->DataLength;
  ByteCount = DataLength;
  if ( DataLength >= CurrentMdl->ByteCount - (int)CurrentMdlOffset )
    ByteCount = CurrentMdl->ByteCount - CurrentMdlOffset;
  if ( !ByteCount )
  {
    v26 = v33;
    goto LABEL_30;
  }
  v25 = &MappedSystemVa[CurrentMdlOffset];
  v26 = v33;
LABEL_39:
  result = IpSecAhProcessData(v26, v25, ByteCount);
  if ( (int)result >= 0 )
  {
    DataLength -= ByteCount;
LABEL_30:
    while ( DataLength )
    {
      CurrentMdl = CurrentMdl->Next;
      ByteCount = DataLength;
      if ( DataLength >= CurrentMdl->ByteCount )
        ByteCount = CurrentMdl->ByteCount;
      if ( ByteCount )
      {
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
          v27 = (char *)CurrentMdl->MappedSystemVa;
        else
          v27 = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        if ( v27 )
        {
          v25 = v27;
          goto LABEL_39;
        }
        return 3221225626LL;
      }
    }
    goto LABEL_42;
  }
  return result;
}
