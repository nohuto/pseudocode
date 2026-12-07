/*
 * XREFs of TcpipPowerNsiSetPowerPolicy
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer
 */

__int64 __fastcall TcpipPowerNsiSetPowerPolicy(__int64 a1)
{
  int *v1; // rdi
  unsigned int v2; // ebx
  KIRQL v3; // dl

  v1 = *(int **)(a1 + 32);
  v2 = 0;
  if ( v1 && *v1 && *v1 < 5 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(&PowerPolicyDataLock);
    PowerPolicyDataRw = *v1;
    if ( PowerPolicyDataRw != 1 )
    {
      TcpipPowerEnteredStandbySystemTickCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    KeReleaseSpinLock(&PowerPolicyDataLock, v3);
    if ( (unk_1402338A3 & 0x10) != 0 )
    {
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_GLOBAL_POWER_POLICY_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        *v1);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
