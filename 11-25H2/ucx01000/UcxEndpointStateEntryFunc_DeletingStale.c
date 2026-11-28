/*
 * XREFs of UcxEndpointStateEntryFunc_DeletingStale @ 0x140003E10
 * Callers:
 *     <none>
 * Callees:
 *     Etw_UcxEndpointDelete @ 0x1400045C4 (Etw_UcxEndpointDelete.c)
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UcxEndpointStateEntryFunc_DeletingStale(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rcx

  v1 = (_QWORD *)(a1 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      4,
      2,
      11,
      (__int64)&WPP_e67e476125823041822f663b4e7cb804_Traceguids,
      *v1);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *v1,
         off_14002BA88);
  Etw_UcxEndpointDelete(v3, v2);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, *v1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(int, int, int, int, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
    WdfDriverGlobals,
    *v1,
    UcxEndpointCreate,
    1020LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineucxendpointstateentryfuncs.c");
  return 3957522626LL;
}
