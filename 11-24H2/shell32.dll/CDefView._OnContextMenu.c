/*
 * XREFs of ?_OnContextMenu@CDefView@@AEAAX_J@Z
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_DoContextMenu@CDefView@@AEAAXK@Z
 *     ?Release@CDefView@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_OnContextMenu(CDefView *this, __int64 a2)
{
  __int64 v4; // r10
  POINT pt; // [rsp+38h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  if ( this )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 135);
  }
  pt.x = (__int16)a2;
  pt.y = SWORD1(a2);
  Rect = 0LL;
  if ( (*((_BYTE *)this + 888) & 0xC0) == 0
    && (a2 == -1 || GetWindowRect(*((HWND *)this + 91), &Rect) && PtInRect(&Rect, pt)) )
  {
    v4 = *((_QWORD *)this + 162);
    if ( v4 && a2 != -1 )
    {
      *((_DWORD *)this + 222) |= 0x100u;
      (*(void (__fastcall **)(__int64, _QWORD, POINT *, __int64, char *))(*(_QWORD *)v4 + 112LL))(
        v4,
        0LL,
        &pt,
        2LL,
        (char *)this + 776);
    }
    *((_DWORD *)this + 222) |= 0x80u;
    CDefView::_DoContextMenu(this, a2);
    *((_DWORD *)this + 222) &= 0xFFFFFE7F;
  }
  CDefView::Release(this);
}
