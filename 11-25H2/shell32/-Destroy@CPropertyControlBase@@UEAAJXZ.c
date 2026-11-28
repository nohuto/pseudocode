/*
 * XREFs of ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x1800F07A0
 * Callers:
 *     ?OnDestroy@CDisplayElement@@UEAAXXZ @ 0x1800F0960 (-OnDestroy@CDisplayElement@@UEAAXXZ.c)
 *     ?Destroy@CHyperlinkPropertyControl@@UEAAJXZ @ 0x180414F00 (-Destroy@CHyperlinkPropertyControl@@UEAAJXZ.c)
 *     ?Destroy@CPropertyControlBase@@W7EAAJXZ @ 0x180414F70 (-Destroy@CPropertyControlBase@@W7EAAJXZ.c)
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x18012F5B8 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804BE09C (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
