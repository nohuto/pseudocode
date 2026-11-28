/*
 * XREFs of ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800AF45C
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180014C90 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x18003DBDC (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180050BE0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z @ 0x180054368 (--RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z @ 0x18011E96C (--$_Destroy_range@V-$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::_OnViewDestroyed(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  int v4; // eax
  __int64 Ptr; // rdi
  __int64 (__fastcall ****v6)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall ****i)(_QWORD, GUID *, __int64 *); // rsi
  PVOID v9; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp+8h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+10h] BYREF
  RTL_SRWLOCK *v13; // [rsp+70h] [rbp+18h]

  v4 = CShellExperienceDispatcher::_NotifyListener((__int64)this, (__int64)a2, 3, 0LL, 0LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2D2,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v4);
  AcquireSRWLockExclusive(this + 38);
  v13 = this + 38;
  Ptr = (__int64)this[31].Ptr;
  v6 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this[30].Ptr;
  v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2;
  v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2;
  while ( v6 != (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Ptr
       && !ShellExperienceViewFindByView::operator()(&v11, v6) )
    v6 += 3;
  if ( v6 != (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Ptr )
  {
    for ( i = v6 + 3; i != (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Ptr; i += 3 )
    {
      if ( !ShellExperienceViewFindByView::operator()(&v12, i) )
      {
        ShellExperienceView::operator=((__int64)v6, (__int64)i);
        v6 += 3;
      }
    }
    if ( v6 != (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Ptr )
    {
      v9 = this[31].Ptr;
      while ( (PVOID)Ptr != v9 )
      {
        ShellExperienceView::operator=((__int64)v6, Ptr);
        v6 += 3;
        Ptr += 24LL;
      }
      std::_Destroy_range<std::allocator<ShellExperienceView>>((ShellExperienceView *)v6);
      this[31].Ptr = v6;
    }
  }
  if ( this != (RTL_SRWLOCK *)-304LL )
    ReleaseSRWLockExclusive(this + 38);
  return 0LL;
}
