/*
 * XREFs of ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 *     _IsUnmaximizeAppEnabled
 */

char __fastcall CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(
        CKeyboardOcclusionMitigation::KeyboardState *this,
        const struct tagRECT *a2)
{
  char v4; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // r9d
  tagRECT rcDst; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( MonitorFromRect(a2, 0) == *(HMONITOR *)this )
  {
    rcDst = 0LL;
    if ( IntersectRect(&rcDst, a2, (const RECT *)((char *)this + 8)) )
    {
      if ( IsUnmaximizeAppEnabled(v6, v5, v7, v8)
        || a2->left > *((_DWORD *)this + 6)
        || a2->right < *((_DWORD *)this + 8)
        || a2->top > *((_DWORD *)this + 7)
        || a2->bottom < *((_DWORD *)this + 9) )
      {
        return 1;
      }
    }
  }
  return v4;
}
