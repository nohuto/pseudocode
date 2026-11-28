/*
 * XREFs of ?_GetDelayedExpandMsg@CPropertyControlBase@@AEAAIXZ @ 0x1804BD6DC
 * Callers:
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z @ 0x1804BCC10 (-HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?_DelayedExpand@CPropertyControlBase@@AEAAXPEAUHWND__@@H@Z @ 0x1804BD3E8 (-_DelayedExpand@CPropertyControlBase@@AEAAXPEAUHWND__@@H@Z.c)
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
