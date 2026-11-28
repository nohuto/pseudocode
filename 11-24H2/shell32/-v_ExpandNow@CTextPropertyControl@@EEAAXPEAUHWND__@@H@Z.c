/*
 * XREFs of ?v_ExpandNow@CTextPropertyControl@@EEAAXPEAUHWND__@@H@Z @ 0x18040FE60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CTextPropertyControl::v_ExpandNow(CTextPropertyControl *this, HWND a2, int a3)
{
  __int64 v3; // rcx

  if ( !*((_DWORD *)this + 88) && *((_DWORD *)this + 89) && *((_DWORD *)this + 90) != a3 )
  {
    *((_DWORD *)this + 90) = a3;
    v3 = *((_QWORD *)this + 10);
    if ( v3 )
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v3 + 56LL))(v3, a2);
  }
}
