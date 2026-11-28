/*
 * XREFs of IppDadComplete @ 0x140097134
 * Callers:
 *     IppAddressSetTimeout @ 0x140046D60 (IppAddressSetTimeout.c)
 *     IppProcessDadCompletion @ 0x140115410 (IppProcessDadCompletion.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     IppHandleAddressLifetimeTimeout @ 0x14004BB14 (IppHandleAddressLifetimeTimeout.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x14009651C (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x14009737C (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x140097D3C (IppNotifyAddressChange.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x140098AA0 (IppStopLinkLocalAddressConfiguration.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D3EC (IppRemoveLocalAddressUnderLock.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x14009D644 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     IppTraceDadStateChangeEvent @ 0x1400F81C0 (IppTraceDadStateChangeEvent.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall IppDadComplete(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 *v3; // rdi
  unsigned int v5; // r14d
  __int64 v6; // rsi
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rax
  char v14; // al
  __int128 v15; // [rsp+70h] [rbp-58h] BYREF
  __int64 v16; // [rsp+80h] [rbp-48h]
  int v17; // [rsp+88h] [rbp-40h]

  v3 = *(__int64 **)(a1 + 8);
  v5 = a3;
  v15 = 0LL;
  v6 = *v3;
  v16 = 0LL;
  v17 = 0;
  LOBYTE(a3) = 1;
  IppScheduleActiveReferenceProcessing((_DWORD)v3, a1, a3, 12, 1);
  if ( (byte_1402339C4 & 8) != 0 )
  {
    if ( *(int **)(*v3 + 40) == &Ipv4Global )
    {
      if ( !dword_140229424 || TcpipTraceFiltersExist && (*((_BYTE *)v3 + 396) & 2) == 0 )
        goto LABEL_2;
      v11 = *(_QWORD *)(*(_QWORD *)(v6 + 40) + 8LL);
    }
    else
    {
      if ( !dword_140229424 || TcpipTraceFiltersExist && (*((_BYTE *)v3 + 396) & 2) == 0 )
        goto LABEL_2;
      v8 = *(_QWORD *)(v6 + 40);
      v11 = *(_QWORD *)(v8 + 8);
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_DAD_SUCCESSFUL_V1,
      v8,
      *((_DWORD *)v3 + 2),
      v11);
  }
LABEL_2:
  v9 = *(unsigned int *)(a1 + 104);
  if ( (int)v9 < 3 )
  {
    IppTraceDadStateChangeEvent(a1, v9, 4LL, v5);
    v12 = *(_QWORD *)(a1 + 16);
    v13 = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 104) = 4;
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v13 + 40LL) + 28LL),
      (__int64)&v15,
      *(__int128 **)v12,
      *(_DWORD *)(v12 + 8),
      0);
    v14 = *((_BYTE *)v3 + 394);
    ++*((_DWORD *)v3 + 146);
    if ( (v14 & 3) != 2 && (int)IppAddAutoConfiguredRoutesForAddress(a1, 0) < 0 )
      return IppRemoveLocalAddressUnderLock(a1, 0LL);
    IppInvalidateDestinationCache(v6);
  }
  if ( *(_BYTE *)(a1 + 60) != 36 && *((_DWORD *)v3 + 132) == 1 )
    IppStopLinkLocalAddressConfiguration(v3);
  IppNotifyAddressChange(a1, 0LL, 2LL);
  return IppHandleAddressLifetimeTimeout(a1, a2);
}
