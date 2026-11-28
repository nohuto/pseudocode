/*
 * XREFs of ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z @ 0x1801B414C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18006C0A0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2540 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_HandleKeyDown(CListViewHost *this, const struct tagLVKEYDOWN *a2)
{
  CDefView *v3; // r9
  void *v4; // rcx
  HRESULT (__fastcall *v5)(CDefView *, const struct _GUID *, void **); // rax
  int v6; // eax
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = (CDefView *)*((_QWORD *)this + 19);
  v4 = 0LL;
  v7 = 0LL;
  if ( v3 )
  {
    v5 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v3;
    v6 = v5 == CDefView::QueryInterface
       ? CDefView::QueryInterface(v3, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v7)
       : v5(v3, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v7);
    v4 = v7;
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v7 + 160LL))(v7, a2->wVKey);
      v4 = v7;
    }
  }
  if ( v4 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
}
