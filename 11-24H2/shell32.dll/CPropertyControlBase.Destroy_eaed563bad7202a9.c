/*
 * XREFs of ?Destroy@CPropertyControlBase@@UEAAJXZ
 * Callers:
 *     ?Destroy@CHyperlinkPropertyControl@@UEAAJXZ
 *     ?Destroy@CPropertyControlBase@@W7EAAJXZ
 *     ?OnDestroy@CDisplayElement@@UEAAXXZ
 * Callees:
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
