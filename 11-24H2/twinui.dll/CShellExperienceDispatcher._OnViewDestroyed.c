/*
 * XREFs of ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z
 *     ??RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::_OnViewDestroyed(
        CShellExperienceDispatcher *this,
        __int64 (__fastcall ***a2)(__int64 a1, GUID *a2, __int64 *a3))
{
  int v4; // eax
  __int64 v5; // rdi
  __int64 (__fastcall ****v6)(__int64, GUID *, __int64 *); // rbx
  __int64 (__fastcall ****i)(__int64, GUID *, __int64 *); // rsi
  __int64 v9; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 (__fastcall ***v11)(__int64, GUID *, __int64 *); // [rsp+60h] [rbp+8h] BYREF
  __int64 (__fastcall ***v12)(__int64, GUID *, __int64 *); // [rsp+68h] [rbp+10h] BYREF
  char *v13; // [rsp+70h] [rbp+18h]

  v4 = CShellExperienceDispatcher::_NotifyListener((__int64)this, a2, 3, 0LL, 0LL);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      722LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v4);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 38);
  v13 = (char *)this + 304;
  v5 = *((_QWORD *)this + 31);
  v6 = (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))*((_QWORD *)this + 30);
  v12 = a2;
  v11 = a2;
  while ( v6 != (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))v5
       && !ShellExperienceViewFindByView::operator()(&v11, v6) )
  {
    v6 += 3;
  }
  if ( v6 != (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))v5 )
  {
    for ( i = v6 + 3; i != (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))v5; i += 3 )
    {
      if ( !ShellExperienceViewFindByView::operator()(&v12, i) )
      {
        ShellExperienceView::operator=((__int64)v6, (__int64)i);
        v6 += 3;
      }
    }
    if ( v6 != (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))v5 )
    {
      v9 = *((_QWORD *)this + 31);
      while ( v5 != v9 )
      {
        ShellExperienceView::operator=((__int64)v6, v5);
        v6 += 3;
        v5 += 24LL;
      }
      std::_Destroy_range<std::allocator<ShellExperienceView>>((HSTRING *)v6, *((ShellExperienceView **)this + 31));
      *((_QWORD *)this + 31) = v6;
    }
  }
  if ( this != (CShellExperienceDispatcher *)-304LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 38);
  }
  return 0LL;
}
