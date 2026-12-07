/*
 * XREFs of ?_IsAnimationNeeded@CAccent@@IEAA_NXZ
 * Callers:
 *     ?StartTransition@CAccent@@QEAAJXZ
 * Callees:
 *     ?_AnyTransparentBackground@CAccent@@IEBA_NXZ
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?IsWindowAnimationEnabled@CDesktopManager@@SA_NXZ
 */

bool __fastcall CAccent::_IsAnimationNeeded(CAccent *this)
{
  int v4; // r8d

  return CDesktopManager::IsWindowAnimationEnabled()
      && !(unsigned __int8)CDesktopManager::CheckAnyPreference(0x10u)
      && *((_DWORD *)this + 67)
      && !CAccent::_AnyTransparentBackground(this)
      && (unsigned int)(v4 - 2) > 3;
}
