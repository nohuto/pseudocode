/*
 * XREFs of IppEspProcessPacket @ 0x14005EAB0
 * Callers:
 *     IppAddEspHeader @ 0x14005DE10 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x14005E140 (IppReceiveEspNbl.c)
 * Callees:
 *     IpSecEspDecryptInbound @ 0x14005C6D0 (IpSecEspDecryptInbound.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     IpSecEspProcessOutbound @ 0x1402795B0 (IpSecEspProcessOutbound.c)
 */

__int64 __fastcall IppEspProcessPacket(
        __int64 (__fastcall *a1)(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5),
        __int64 a2,
        struct _NET_BUFFER *a3,
        ULONG a4,
        ULONG a5,
        int *a6)
{
  PMDL CurrentMdl; // rcx
  __int64 CurrentMdlOffset; // rbp
  ULONG v12; // ebx
  int v13; // r15d
  unsigned int v14; // ebx
  PVOID MappedSystemVa; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 result; // rax
  ULONG v19; // ecx
  ULONG v20; // ebx
  PVOID DataBuffer; // rax
  PVOID v22; // rbp
  int AlignOffset; // [rsp+20h] [rbp-98h]
  int AlignOffseta; // [rsp+20h] [rbp-98h]
  ULONG v25; // [rsp+30h] [rbp-88h]
  __int64 v26; // [rsp+38h] [rbp-80h] BYREF
  _OWORD Storage[2]; // [rsp+40h] [rbp-78h] BYREF

  memset(Storage, 0, sizeof(Storage));
  v25 = a4;
  while ( 1 )
  {
    if ( !a5 )
      return 0LL;
    CurrentMdl = a3->CurrentMdl;
    CurrentMdlOffset = a3->CurrentMdlOffset;
    v12 = CurrentMdl->ByteCount - CurrentMdlOffset;
    if ( v12 >= a5 )
      v12 = a5;
    v13 = v12 % a4;
    v14 = v12 - v12 % a4;
    if ( v14 )
      break;
LABEL_15:
    if ( v13 )
    {
      v26 = 0LL;
      v20 = a5;
      if ( a4 < a5 )
        v20 = a4;
      DataBuffer = NdisGetDataBuffer(a3, v20, Storage, 1u, 0);
      v22 = DataBuffer;
      AlignOffseta = *a6;
      if ( (char *)a1 == (char *)IpSecEspProcessOutbound )
      {
        result = IpSecEspProcessOutbound(a2, DataBuffer, DataBuffer, v20, AlignOffseta);
      }
      else if ( a1 == IpSecEspDecryptInbound )
      {
        result = IpSecEspDecryptInbound(a2, (__int64)DataBuffer, (__int64)DataBuffer, v20, AlignOffseta);
      }
      else
      {
        result = a1(a2, (__int64)DataBuffer, (__int64)DataBuffer, v20, AlignOffseta);
      }
      if ( (int)result < 0 )
        return result;
      RtlCopyBufferToMdl(v22, a3->Link.Region, a3->CurrentMdlOffset, v20, &v26);
      NetioAdvanceNetBuffer(a3, v20);
      *a6 += v20;
      a4 = v25;
      a5 -= v20;
    }
  }
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  if ( MappedSystemVa )
  {
    AlignOffset = *a6;
    v16 = (__int64)MappedSystemVa + CurrentMdlOffset;
    v17 = (__int64)MappedSystemVa + CurrentMdlOffset;
    if ( (char *)a1 == (char *)IpSecEspProcessOutbound )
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
      return result;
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
