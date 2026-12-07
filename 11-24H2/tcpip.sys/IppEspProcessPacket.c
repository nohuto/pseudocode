/*
 * XREFs of IppEspProcessPacket
 * Callers:
 *     IppAddEspHeader
 *     IppReceiveEspNbl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IpSecEspDecryptInbound
 *     IpSecEspProcessOutbound
 *     NetioAdvanceNetBuffer
 */

__int64 __fastcall IppEspProcessPacket(
        __int64 (__fastcall *a1)(__int64 a1, UCHAR *a2, UCHAR *a3, ULONG a4, ULONG a5),
        __int64 a2,
        _NET_BUFFER *a3,
        ULONG a4,
        ULONG a5,
        ULONG *a6)
{
  MDL *CurrentMdl; // rcx
  __int64 CurrentMdlOffset; // rbp
  ULONG v12; // ebx
  int v13; // r15d
  ULONG v14; // ebx
  char *MappedSystemVa; // rax
  UCHAR *v16; // r8
  UCHAR *v17; // rdx
  __int64 result; // rax
  ULONG v19; // ecx
  ULONG v20; // ebx
  UCHAR *DataBuffer; // rax
  __int64 v22; // rbp
  ULONG AlignOffset; // [rsp+20h] [rbp-98h]
  ULONG AlignOffseta; // [rsp+20h] [rbp-98h]
  ULONG v25; // [rsp+30h] [rbp-88h]
  __int64 v26; // [rsp+38h] [rbp-80h] BYREF
  _OWORD Storage[2]; // [rsp+40h] [rbp-78h] BYREF

  memset(Storage, 0, sizeof(Storage));
  v25 = a4;
  while ( 1 )
  {
    if ( !a5 )
    {
      return 0LL;
    }
    CurrentMdl = a3->CurrentMdl;
    CurrentMdlOffset = a3->CurrentMdlOffset;
    v12 = CurrentMdl->ByteCount - CurrentMdlOffset;
    if ( v12 >= a5 )
    {
      v12 = a5;
    }
    v13 = v12 % a4;
    v14 = v12 - v12 % a4;
    if ( v14 )
    {
      break;
    }
LABEL_15:
    if ( v13 )
    {
      v26 = 0LL;
      v20 = a5;
      if ( a4 < a5 )
      {
        v20 = a4;
      }
      DataBuffer = (UCHAR *)NdisGetDataBuffer(a3, v20, Storage, 1u, 0);
      v22 = (__int64)DataBuffer;
      AlignOffseta = *a6;
      if ( a1 == IpSecEspProcessOutbound )
      {
        result = IpSecEspProcessOutbound(a2, DataBuffer, DataBuffer, v20, AlignOffseta);
      }
      else if ( a1 == IpSecEspDecryptInbound )
      {
        result = IpSecEspDecryptInbound(a2, DataBuffer, DataBuffer, v20, AlignOffseta);
      }
      else
      {
        result = a1(a2, DataBuffer, DataBuffer, v20, AlignOffseta);
      }
      if ( (int)result < 0 )
      {
        return result;
      }
      RtlCopyBufferToMdl(v22, (__int64)a3->CurrentMdl, a3->CurrentMdlOffset, v20, (__int64)&v26);
      NetioAdvanceNetBuffer(a3, v20);
      *a6 += v20;
      a4 = v25;
      a5 -= v20;
    }
  }
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  if ( MappedSystemVa )
  {
    AlignOffset = *a6;
    v16 = (UCHAR *)&MappedSystemVa[CurrentMdlOffset];
    v17 = (UCHAR *)&MappedSystemVa[CurrentMdlOffset];
    if ( a1 == IpSecEspProcessOutbound )
    {
      result = IpSecEspProcessOutbound(a2, v17, v16, v14, AlignOffset);
    }
    else if ( a1 == IpSecEspDecryptInbound )
    {
      result = IpSecEspDecryptInbound(a2, v17, v16, v14, AlignOffset);
    }
    else
    {
      result = a1(a2, v17, v16, v14, AlignOffset);
    }
    if ( (int)result < 0 )
    {
      return result;
    }
    v19 = v14 + a3->CurrentMdlOffset;
    if ( v19 >= *(_DWORD *)(a3->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(a3, v14, 0, 0LL);
    }
    else
    {
      a3->DataOffset += v14;
      a3->DataLength -= v14;
      a3->CurrentMdlOffset = v19;
    }
    *a6 += v14;
    a4 = v25;
    a5 -= v14;
    goto LABEL_15;
  }
  return 3221225626LL;
}
