/*
 * XREFs of ?reset@?$unique_ptr@VCPowerReferenceManager@@U?$default_delete@VCPowerReferenceManager@@@std@@@std@@QEAAXPEAVCPowerReferenceManager@@@Z
 * Callers:
 *     ?Initialize@CAudioSrv@@UEAAJJ@Z
 *     ?Terminate@CAudioSrv@@UEAAXXZ
 * Callees:
 *     ??R?$default_delete@VCPowerReferenceManager@@@std@@QEBAXPEAVCPowerReferenceManager@@@Z
 */

void __fastcall std::unique_ptr<CPowerReferenceManager>::reset(__int64 a1, struct CPdcActivationClient *a2)
{
  CPowerReferenceManager *v2; // rax

  v2 = g_powerReferenceManager;
  g_powerReferenceManager = a2;
  if ( v2 )
  {
    std::default_delete<CPowerReferenceManager>::operator()(a1, v2);
  }
}
