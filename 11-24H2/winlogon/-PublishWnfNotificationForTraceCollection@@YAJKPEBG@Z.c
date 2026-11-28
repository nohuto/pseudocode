/*
 * XREFs of ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z @ 0x1400942C4
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x1400937B4 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140094450 (-StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140011DC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 */

__int64 __fastcall PublishWnfNotificationForTraceCollection(int a1, char *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  NTSTATUS v6; // eax
  _DWORD ExplicitScope[4]; // [rsp+30h] [rbp-238h] BYREF
  char Buffer[528]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  ExplicitScope[0] = a1;
  memset_0(Buffer, 0, 0x208uLL);
  v3 = StringCchCopyW(Buffer, 260LL, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = RtlPublishWnfStateData(WNF_SHEL_LOCK_SCREEN_TRACE_COLLECTION, 0LL, Buffer, 0x208u, ExplicitScope);
    if ( v6
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids, v6);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\tracecollector.cxx",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
