/*
 * XREFs of ??1CSplashScreenUIController@@UEAA@XZ
 * Callers:
 *     ??_ECSplashScreenUIController@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ??1CThreadRefTaker@@UEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 */

void __fastcall CSplashScreenUIController::~CSplashScreenUIController(CSplashScreenUIController *this)
{
  std::_Ref_count_base *v2; // rcx

  wil::locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((char *)this + 104);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  if ( *((int *)this + 10) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrSplashScreenDUI);
    *((_DWORD *)this + 10) = -2147024875;
  }
  CThreadRefTaker::~CThreadRefTaker((CSplashScreenUIController *)((char *)this + 24));
  *((_DWORD *)this + 5) = -1073741823;
}
