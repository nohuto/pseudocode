/*
 * XREFs of WPP_SF_s @ 0x140174DD4
 * Callers:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x140009C30 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     WfpTraceEnterFunction @ 0x140108CC0 (WfpTraceEnterFunction.c)
 *     IpAttachNlClient @ 0x140125A10 (IpAttachNlClient.c)
 *     IpDetachNlClient @ 0x1401272C0 (IpDetachNlClient.c)
 *     IpAttachNsiClient @ 0x140175160 (IpAttachNsiClient.c)
 *     IpDetachFlProvider @ 0x140175280 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x140175310 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x140175B98 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x140176DC0 (IppWaitFlc.c)
 *     IppWaitModules @ 0x140176E38 (IppWaitModules.c)
 *     IppWaitNsip @ 0x140176EF0 (IppWaitNsip.c)
 *     IppWaitNlp @ 0x140183D80 (IppWaitNlp.c)
 *     Ipv4AttachFlProvider @ 0x140190AA0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1401949D0 (Ipv6AttachFlProvider.c)
 *     IppCleanupModules @ 0x14025D84C (IppCleanupModules.c)
 *     IppStopModules @ 0x14025D8F4 (IppStopModules.c)
 *     IPSecCanOffloadV1 @ 0x140270CBC (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x140271268 (IPSecCanOffloadV2.c)
 *     IppStartModules @ 0x14028AEF0 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // r10
  __int64 v5; // r10

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v5,
           0LL);
}
