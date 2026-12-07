/*
 * XREFs of ??R?$default_delete@VCSuperWetInkManager@@@std@@QEBAXPEAVCSuperWetInkManager@@@Z
 * Callers:
 *     ??1?$unique_ptr@VCSuperWetInkManager@@U?$default_delete@VCSuperWetInkManager@@@std@@@std@@QEAA@XZ
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ??1CSuperWetInkManager@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CSuperWetInkManager>::operator()(__int64 a1, CSuperWetInkManager *a2)
{
  if ( a2 )
  {
    CSuperWetInkManager::~CSuperWetInkManager(a2);
    operator delete(a2);
  }
}
