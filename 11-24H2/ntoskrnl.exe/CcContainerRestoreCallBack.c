/*
 * XREFs of CcContainerRestoreCallBack
 * Callers:
 *     <none>
 * Callees:
 *     CcGetContainerPolicyForDTP
 *     DbgPrintEx
 *     ExUnsubscribeWnfStateChange
 */

__int64 __fastcall CcContainerRestoreCallBack(_EX_RUNDOWN_REF *a1)
{
  int ContainerPolicyForDTP; // ebx
  _DWORD v4[6]; // [rsp+30h] [rbp-18h] BYREF

  v4[0] = 0;
  ContainerPolicyForDTP = CcGetContainerPolicyForDTP(v4);
  if ( ContainerPolicyForDTP >= 0 )
  {
    if ( v4[0] )
    {
      CcClientDTPDenominator = 4;
    }
    ExUnsubscribeWnfStateChange(a1);
  }
  DbgPrintEx(
    0x7Fu,
    3u,
    "CcContainerRestoreCallBack called: (0x%x, %x)\n",
    ContainerPolicyForDTP,
    CcClientDTPDenominator);
  return (unsigned int)ContainerPolicyForDTP;
}
