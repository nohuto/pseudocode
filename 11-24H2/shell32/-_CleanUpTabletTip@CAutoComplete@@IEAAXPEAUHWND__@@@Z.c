/*
 * XREFs of ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x180068F64
 * Callers:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x180069034 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?_DefQueryInterface@CDelegateAccessibleImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006841C (-_DefQueryInterface@CDelegateAccessibleImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800684EC (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAutoComplete::_CleanUpTabletTip(CAutoComplete *this, HWND a2)
{
  _QWORD *v4; // rbx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  v4 = (_QWORD *)((char *)this + 1432);
  if ( *((_QWORD *)this + 179) )
  {
    v5 = 0LL;
    if ( QISearch(this, &stru_1805FC860, &GUID_7c6cf46d_8404_46b9_ad33_f5b6036d4007, &v5) >= 0
      || (int)CDelegateAccessibleImpl::_DefQueryInterface(
                (CAutoComplete *)((char *)this + 40),
                &GUID_7c6cf46d_8404_46b9_ad33_f5b6036d4007,
                &v5) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, HWND, void *))(*(_QWORD *)*v4 + 32LL))(*v4, a2, v5);
    }
    ATL::CComPtr<ITipAutoCompleteClient>::Release(v4);
    if ( v5 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
