/*
 * XREFs of ?_OnOuterRequestResize@CMVPEditControl@@AEAAXPEAUHWND__@@PEBU_reqresize@@@Z @ 0x180416B7C
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x180416AE0 (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMVPEditControl::_OnOuterRequestResize(CMVPEditControl *this, HWND a2, const struct _reqresize *a3)
{
  __int64 v6; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  if ( (*((_BYTE *)this + 696) & 0x10) == 0 )
  {
    Rect = 0LL;
    GetClientRect(a2, &Rect);
    if ( Rect.right > Rect.left && Rect.bottom > Rect.top )
    {
      Rect = 0LL;
      GetClientRect(a2, &Rect);
      if ( !EqualRect(&Rect, &a3->rc) )
      {
        *((_BYTE *)this + 696) |= 0x10u;
        v6 = *((_QWORD *)this + 10);
        *((_OWORD *)this + 41) = a3->rc;
        if ( v6 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
        PostMessageW(
          *((HWND *)this + 43),
          0x401u,
          *((_DWORD *)this + 166) - *((_DWORD *)this + 164),
          *((_DWORD *)this + 167) - *((_DWORD *)this + 165));
        *((_BYTE *)this + 696) &= ~0x10u;
      }
    }
  }
}
