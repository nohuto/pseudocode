/*
 * XREFs of ??1CComposeTop@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@VCComposeTop@@@std@@QEBAXPEAVCComposeTop@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 */

void __fastcall CComposeTop::~CComposeTop(CComposeTop *this)
{
  std::unique_ptr<CShape>::~unique_ptr<CShape>((CRectanglesShape **)this + 20);
  std::unique_ptr<CShape>::~unique_ptr<CShape>((CRectanglesShape **)this + 2);
  wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)this + 1);
}
