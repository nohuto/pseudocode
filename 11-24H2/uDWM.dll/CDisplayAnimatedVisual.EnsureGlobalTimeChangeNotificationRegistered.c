/*
 * XREFs of ?EnsureGlobalTimeChangeNotificationRegistered@CDisplayAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?RegisterGlobalTimeChangeNotification@CDisplayAnimatedVisual@@IEAAJXZ
 *     ?Start@CDisplayAnimatedVisual@@QEAAJV?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@std@@@Z
 *     ?Start@CDisplayAnimatedVisual@@QEAAJXZ
 * Callees:
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDisplayAnimatedVisual::EnsureGlobalTimeChangeNotificationRegistered(CDisplayAnimatedVisual *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 393) )
  {
    v2 = CDesktopManager::RegisterForGlobalTimeChangeNotification(this);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        398LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    *((_BYTE *)this + 393) = 1;
  }
  return 0LL;
}
