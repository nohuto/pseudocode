/*
 * XREFs of CcRegisterForContainerRestore
 * Callers:
 *     <none>
 * Callees:
 *     CcCheckContainerWaitForRestore
 *     DbgPrintEx
 *     ExSubscribeWnfStateChange
 */

signed int CcRegisterForContainerRestore()
{
  signed int result; // eax
  __int64 v1; // [rsp+48h] [rbp+10h] BYREF

  result = CcCheckContainerWaitForRestore();
  if ( result )
  {
    result = ExSubscribeWnfStateChange(
               &v1,
               &WNF_CONT_RESTORE_FROM_SNAPSHOT_COMPLETE,
               1,
               0,
               (__int64)CcContainerRestoreCallBack,
               0LL);
    if ( result < 0 )
    {
      return DbgPrintEx(0x7Fu, 1u, "CcRegisterForContainerRestore failed: 0x%x\n", result);
    }
  }
  return result;
}
