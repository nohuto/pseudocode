/*
 * XREFs of TcpipPowerNsiSetPowerPolicy @ 0x140126680
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer @ 0x140126730 (McTemplateK0d_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpipPowerNsiSetPowerPolicy(__int64 a1)
{
  int *v1; // rdi
  unsigned int v2; // ebx
  KIRQL v3; // dl
  __int64 v5; // [rsp+20h] [rbp-8h]

  v1 = *(int **)(a1 + 32);
  v2 = 0;
  if ( v1 && *v1 && *v1 < 5 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(&PowerPolicyDataLock);
    PowerPolicyDataRw = *v1;
    if ( PowerPolicyDataRw != 1 )
      TcpipPowerEnteredStandbySystemTickCount = MEMORY[0xFFFFF78000000008];
    KeReleaseSpinLock(&PowerPolicyDataLock, v3);
    if ( (byte_1402339C3 & 0x10) != 0 )
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_GLOBAL_POWER_POLICY_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)*v1,
        v5);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
