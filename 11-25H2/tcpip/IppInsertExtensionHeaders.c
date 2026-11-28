/*
 * XREFs of IppInsertExtensionHeaders @ 0x1400028E0
 * Callers:
 *     IppTransformIPsecPacket @ 0x14017B140 (IppTransformIPsecPacket.c)
 * Callees:
 *     Ipv6pAddHopByHopOptionsHeader @ 0x140001610 (Ipv6pAddHopByHopOptionsHeader.c)
 *     IppTruncateTrailer @ 0x1400016A4 (IppTruncateTrailer.c)
 *     IppAddUdpEspHeader @ 0x140002AD0 (IppAddUdpEspHeader.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppAddEspHeader @ 0x14005DE90 (IppAddEspHeader.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppInsertExtensionHeaders(
        _DWORD *a1,
        _BYTE *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        PNET_BUFFER NetBuffer,
        unsigned int a7,
        __int64 a8,
        __int64 a9,
        _DWORD *a10)
{
  unsigned int v11; // ebx
  unsigned int i; // edi
  __int64 result; // rax
  ULONG v17; // edx
  ULONG CurrentMdlOffset; // eax
  ULONG v19; // r8d
  __int64 v20; // rax
  __int64 (__fastcall *v21)(); // rax
  __int64 v22; // r9
  int v23; // eax
  __int64 v24; // r8
  NDIS_STATUS v25; // [rsp+70h] [rbp+18h]
  _BYTE *v26; // [rsp+A8h] [rbp+50h]

  v11 = 0;
  *a10 = 294;
  if ( a3 && *(_DWORD *)(a4 + 16) )
    IppTruncateTrailer(*(_QWORD *)(a5 + 8), (__int64)NetBuffer, a4);
  for ( i = 0; ; ++i )
  {
    if ( i >= a7 )
      return v11;
    v17 = *(_DWORD *)(a8 + 8LL * i + 4);
    CurrentMdlOffset = NetBuffer->CurrentMdlOffset;
    v19 = *a1 - v17;
    v26 = (_BYTE *)(a8 + 8LL * i);
    *a1 = v19;
    if ( CurrentMdlOffset >= v17 )
    {
      NetBuffer->DataOffset -= v17;
      NetBuffer->DataLength += v17;
      NetBuffer->CurrentMdlOffset = CurrentMdlOffset - v17;
      goto LABEL_7;
    }
    v25 = NdisRetreatNetBufferDataStart(NetBuffer, v17, v19, NetioAllocateMdl);
    if ( v25 < 0 )
      break;
LABEL_7:
    v20 = *(int *)(a8 + 8LL * i);
    if ( (_DWORD)v20 == 17 )
      v21 = off_14021A928;
    else
      v21 = *(__int64 (__fastcall **)())(a9 + 72 * v20 + 544);
    v22 = (unsigned __int8)*a2;
    if ( (char *)v21 == (char *)IppAddUdpEspHeader )
    {
      v23 = IppAddUdpEspHeader(a5, a9, NetBuffer, v22, a4);
    }
    else if ( (char *)v21 == (char *)IppAddEspHeader )
    {
      v23 = IppAddEspHeader(a5, a9, NetBuffer, v22, a4);
    }
    else if ( (char *)v21 == (char *)Ipv6pAddHopByHopOptionsHeader )
    {
      v23 = Ipv6pAddHopByHopOptionsHeader(a5, a9, (__int64)NetBuffer, v22);
    }
    else
    {
      v23 = ((__int64 (__fastcall *)(__int64, __int64, PNET_BUFFER, __int64, __int64))v21)(a5, a9, NetBuffer, v22, a4);
    }
    v11 = v23;
    if ( v23 < 0 )
    {
      *a10 = 264;
      return v11;
    }
    *a2 = *v26;
  }
  if ( byte_1402338A3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v24,
      L"retreat extension header (IPNG)");
  result = (unsigned int)v25;
  *a10 = 264;
  return result;
}
