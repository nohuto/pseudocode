/*
 * XREFs of ??1CSplashScreenUIController@@UEAA@XZ @ 0x180346C3C
 * Callers:
 *     ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x180346F90 (--_ECSplashScreenUIController@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180106F10 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1801234BC (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ??1?$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x180346B9C (--1-$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil.c)
 */

void __fastcall CSplashScreenUIController::~CSplashScreenUIController(CSplashScreenUIController *this)
{
  std::_Ref_count_base *v2; // rcx

  wil::locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((char *)this + 104);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 11);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  if ( *((int *)this + 10) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrSplashScreenDUI);
    *((_DWORD *)this + 10) = -2147024875;
  }
  CThreadRefTaker::~CThreadRefTaker((CSplashScreenUIController *)((char *)this + 24));
  *((_DWORD *)this + 5) = -1073741823;
}
