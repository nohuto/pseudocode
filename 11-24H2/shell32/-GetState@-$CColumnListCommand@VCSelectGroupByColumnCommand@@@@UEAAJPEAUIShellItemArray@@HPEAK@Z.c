/*
 * XREFs of ?GetState@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18009F5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x18009FF50 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CColumnListCommand<CSelectGroupByColumnCommand>::GetState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  HRESULT v5; // ebx
  __int64 (__fastcall *v6)(CDefView *__hidden); // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 1;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(
         *(IUnknown **)(a1 - 8),
         &IID_IFolderView,
         &GUID_69829f76_b143_4d75_af35_9eace694d683,
         &ppvOut);
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(CDefView *__hidden))(*(_QWORD *)ppvOut + 64LL);
    if ( v6 == CDefView::CanGroupView ? CDefView::CanGroupView((CDefView *)ppvOut) : ((unsigned int (*)(void))v6)() )
      *a4 = 0;
  }
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return (unsigned int)v5;
}
