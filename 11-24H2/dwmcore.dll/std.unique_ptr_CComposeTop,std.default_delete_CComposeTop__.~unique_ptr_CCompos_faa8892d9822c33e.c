/*
 * XREFs of ??1?$unique_ptr@VCComposeTop@@U?$default_delete@VCComposeTop@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CDesktopTree@@UEAA@XZ
 *     ?AddNewComposeTopContent@CDesktopTree@@QEAAJPEAVIBitmapResource@@AEBVCShape@@AEBVCMILMatrix@@@Z
 * Callees:
 *     ??R?$default_delete@VCComposeTop@@@std@@QEBAXPEAVCComposeTop@@@Z
 */

void __fastcall std::unique_ptr<CComposeTop>::~unique_ptr<CComposeTop>(CComposeTop **a1)
{
  if ( *a1 )
  {
    std::default_delete<CComposeTop>::operator()((__int64)a1, *a1);
  }
}
