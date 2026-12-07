/*
 * XREFs of ??1?$unique_ptr@VCPowerReferenceManager@@U?$default_delete@VCPowerReferenceManager@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?Initialize@CAudioSrv@@UEAAJJ@Z
 * Callees:
 *     ??R?$default_delete@VCPowerReferenceManager@@@std@@QEBAXPEAVCPowerReferenceManager@@@Z
 */

void __fastcall std::unique_ptr<CPowerReferenceManager>::~unique_ptr<CPowerReferenceManager>(
        CPowerReferenceManager **a1)
{
  if ( *a1 )
  {
    std::default_delete<CPowerReferenceManager>::operator()((__int64)a1, *a1);
  }
}
