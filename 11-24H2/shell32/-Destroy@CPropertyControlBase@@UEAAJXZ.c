/*
 * XREFs of ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x180014070
 * Callers:
 *     ?OnDestroy@CDisplayElement@@UEAAXXZ @ 0x180014230 (-OnDestroy@CDisplayElement@@UEAAXXZ.c)
 *     ?Destroy@CHyperlinkPropertyControl@@UEAAJXZ @ 0x18040CA80 (-Destroy@CHyperlinkPropertyControl@@UEAAJXZ.c)
 *     ?Destroy@CPropertyControlBase@@W7EAAJXZ @ 0x18040CAF0 (-Destroy@CPropertyControlBase@@W7EAAJXZ.c)
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x180136288 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804B2CDC (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::Destroy(CPropertyControlBase *this)
{
  CPropertyControlBase *v3; // rbx

  if ( *((_QWORD *)this + 6) )
  {
    v3 = (CPropertyControlBase *)((char *)this - 64);
    *((_DWORD *)this + 9) = 1;
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 8) + 64LL))((char *)this - 64);
    CPropertyControlBase::_SetDesiredState(v3, 0, 31);
    (*(void (__fastcall **)(CPropertyControlBase *, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
    *((_QWORD *)this + 7) = 0LL;
    SafeDestroyWindow((HWND *)this + 6);
  }
  return 0LL;
}
