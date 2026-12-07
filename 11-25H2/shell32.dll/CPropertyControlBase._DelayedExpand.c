/*
 * XREFs of ?_DelayedExpand@CPropertyControlBase@@AEAAXPEAUHWND__@@H@Z
 * Callers:
 *     ?_MouseProc@CPropertyControlBase@@AEAA_JH_KPEAUtagMOUSEHOOKSTRUCTEX@@@Z
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z
 * Callees:
 *     ?_GetDelayedExpandMsg@CPropertyControlBase@@AEAAIXZ
 */

void __fastcall CPropertyControlBase::_DelayedExpand(CPropertyControlBase *this, HWND a2, int a3)
{
  UINT DelayedExpandMsg; // eax

  *((_DWORD *)this + 75) = a3;
  DelayedExpandMsg = CPropertyControlBase::_GetDelayedExpandMsg(this);
  PostMessageW(a2, DelayedExpandMsg, 0LL, 0LL);
}
