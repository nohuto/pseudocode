/*
 * XREFs of ?UnRegisterGlobalTimer@CAcrylicSheet@@QEAAJXZ
 * Callers:
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 *     wil::details::lambda_call__lambda_b6ad21b81698ee59d063e67281553ae7___::_lambda_call__lambda_b6ad21b81698ee59d063e67281553ae7___
 * Callees:
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 */

__int64 __fastcall CAcrylicSheet::UnRegisterGlobalTimer(CAcrylicSheet *this)
{
  if ( *((_BYTE *)this + 416) )
  {
    *((_BYTE *)this + 416) = 0;
    CDesktopManager::UnregisterForGlobalTimeChangeNotification(this);
  }
  return 0LL;
}
