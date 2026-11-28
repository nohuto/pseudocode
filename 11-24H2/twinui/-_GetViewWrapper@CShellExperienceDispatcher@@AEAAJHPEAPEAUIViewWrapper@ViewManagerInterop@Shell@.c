/*
 * XREFs of ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180030448
 * Callers:
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x1800302E0 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002FE78 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180030840 (-WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@S.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CShellExperienceDispatcher::_GetViewWrapper(
        RTL_SRWLOCK *this,
        int a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a3)
{
  HWND v5; // r12
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rbx
  RTL_SRWLOCK *v7; // rsi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rdx
  ShellExperienceUtils **Ptr; // rdi
  ShellExperienceUtils **v10; // r14
  ShellExperienceUtils *v11; // r14
  ShellExperienceUtils *v12; // rdi
  int v14; // eax
  unsigned int v15; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ShellExperienceUtils *v17; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v18; // [rsp+60h] [rbp+18h]

  *a3 = 0LL;
  v5 = (HWND)~a2;
  v6 = 0LL;
  v17 = 0LL;
  v7 = this + 38;
  AcquireSRWLockShared(this + 38);
  v18 = v7;
  Ptr = (ShellExperienceUtils **)this[30].Ptr;
  v10 = (ShellExperienceUtils **)this[31].Ptr;
  while ( Ptr != v10 && ShellExperienceUtils::WindowFromViewWrapper(*Ptr, v8) != v5 )
    Ptr += 3;
  if ( Ptr == this[31].Ptr )
  {
    if ( v7 )
      ReleaseSRWLockShared(v7);
    return 0LL;
  }
  v11 = Ptr[1];
  v12 = *Ptr;
  if ( v12 )
  {
    (*(void (__fastcall **)(ShellExperienceUtils *))(*(_QWORD *)v12 + 8LL))(v12);
    v6 = v12;
    v17 = v12;
  }
  if ( v7 )
    ReleaseSRWLockShared(v7);
  if ( v11 || (v14 = CShellExperienceDispatcher::_InitializeExperienceId(this, v6), v15 = v14, v14 >= 0) )
  {
    if ( v6 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v6 + 8LL))(v6);
    *a3 = v6;
    if ( v6 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v6 + 16LL))(v6);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4C4,
    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)(unsigned int)v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return v15;
}
