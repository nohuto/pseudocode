/*
 * XREFs of ?_GetDelayedExpandMsg@CPropertyControlBase@@AEAAIXZ
 * Callers:
 *     ?_DelayedExpand@CPropertyControlBase@@AEAAXPEAUHWND__@@H@Z
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z
 * Callees:
 *     <none>
 */

UINT __fastcall CPropertyControlBase::_GetDelayedExpandMsg(CPropertyControlBase *this)
{
  UINT result; // eax

  result = *((_DWORD *)this + 76);
  if ( !result )
  {
    result = RegisterWindowMessageW(L"DelayedExpand");
    *((_DWORD *)this + 76) = result;
  }
  return result;
}
