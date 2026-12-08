/*
 * XREFs of ?ndisVBusDetachComplete@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBindEnumerateProtocolDrivers@@YAXP6AXPEAXV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z0@Z
 */

void __fastcall ndisVBusDetachComplete(void *a1)
{
  unk_140121758 = 0;
  ndisBindEnumerateProtocolDrivers(
    (void (__fastcall *)(__int64, __int64 *))lambda_9290c0fce5c4450c26ce3c7312f90185_::_lambda_invoker_cdecl_,
    0LL);
  ExWaitForRundownProtectionRelease(&unk_140121760);
  NmrClientDetachProviderComplete((HANDLE)xmmword_140121740);
  qword_140121750 = 0LL;
  xmmword_140121740 = 0LL;
}
