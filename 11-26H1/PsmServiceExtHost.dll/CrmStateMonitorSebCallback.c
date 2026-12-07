/*
 * XREFs of CrmStateMonitorSebCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorStateSet
 */

__int64 __fastcall CrmStateMonitorSebCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _RTL_SRWLOCK *CallbackContext,
        _QWORD *Buffer)
{
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+30h] [rbp-18h]

  v6[0] = 1LL;
  v7 = 0LL;
  v6[1] = *Buffer;
  CrmStateMonitorStateSet(CallbackContext, v6, 0x20uLL, 0);
  return 0LL;
}
