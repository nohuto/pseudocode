/*
 * XREFs of ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18009E6F4
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180014CA0 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002FD50 (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180050BF0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z @ 0x180054378 (--RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z.c)
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z @ 0x1800866EC (--8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008CA18 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ??4?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A12F4 (--4-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___ @ 0x18011ECCC (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_ShellExperienceView______.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180120134 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellExperienceDispatcher::_OnNavigateToView(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rsi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rbx
  RTL_SRWLOCK *v5; // r12
  char *Ptr; // r14
  char *v7; // rdi
  char v8; // r13
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v10)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *); // rdi
  int v11; // eax
  unsigned int v12; // edi
  char *v14; // rdi
  char *v15; // rsi
  HSTRING *v16; // rdi
  HRESULT v17; // eax
  unsigned __int32 v18; // ebx
  int v19; // edi
  __int64 v20; // rdx
  PVOID v21; // [rsp+30h] [rbp-18h] BYREF
  RTL_SRWLOCK *v22; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  HSTRING string; // [rsp+90h] [rbp+48h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v25; // [rsp+98h] [rbp+50h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v26; // [rsp+A0h] [rbp+58h] BYREF
  HSTRING *v27; // [rsp+A8h] [rbp+60h] BYREF

  v25 = a2;
  v2 = a2;
  v4 = 0LL;
  v26 = 0LL;
  v5 = this + 38;
  AcquireSRWLockShared(this + 38);
  v22 = v5;
  Ptr = (char *)this[30].Ptr;
  string = (HSTRING)v2;
  v7 = (char *)this[31].Ptr;
  while ( Ptr != v7
       && !ShellExperienceViewFindByView::operator()(
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&string,
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Ptr) )
    Ptr += 24;
  if ( Ptr == this[31].Ptr )
  {
    v8 = 0;
  }
  else
  {
    v8 = 1;
    if ( !*((_QWORD *)Ptr + 1) )
    {
      string = 0LL;
      v9 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Ptr;
      v10 = *(__int64 (__fastcall **)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))(**(_QWORD **)Ptr + 56LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v11 = v10(v9, &string);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x300,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v11);
        WindowsDeleteString(string);
        string = 0LL;
        if ( v5 )
          ReleaseSRWLockShared(v5);
        return v12;
      }
      v14 = (char *)this[27].Ptr;
      v15 = (char *)this[28].Ptr;
      while ( v14 != v15
           && (!v14[32] || !Microsoft::WRL::Wrappers::operator==((HSTRING *)(*((_QWORD *)v14 + 1) + 8LL), &string)) )
        v14 += 40;
      v27 = (HSTRING *)v14;
      if ( v14 != this[28].Ptr )
      {
        std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___(
          &v21,
          this[30].Ptr,
          this[31].Ptr,
          &v27);
        if ( v21 == this[31].Ptr )
        {
          v16 = v27;
          WindowsDeleteString(*((HSTRING *)Ptr + 1));
          *((_QWORD *)Ptr + 1) = 0LL;
          v17 = WindowsDuplicateString(*v16, (HSTRING *)Ptr + 1);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x315,
              (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shell"
                       "experiencedispatcher.cpp",
              (const char *)(unsigned int)v17);
            WindowsDeleteString(string);
            string = 0LL;
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v22);
LABEL_37:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
            return v18;
          }
          Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=(&v26, Ptr);
          Ptr[16] = 1;
          v4 = v26;
        }
      }
      WindowsDeleteString(string);
      v2 = v25;
    }
  }
  if ( v5 )
    ReleaseSRWLockShared(v5);
  if ( !v8 )
  {
    v19 = CShellExperienceDispatcher::_OnViewCreated((CShellExperienceDispatcher *)this, v2);
    if ( v19 < 0 )
    {
      v20 = 803LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v19);
      v18 = v19;
      goto LABEL_37;
    }
  }
  if ( v4 )
  {
    v19 = CShellExperienceDispatcher::_NotifyListener((__int64)this, (__int64)v4, 0, 0LL, 0LL);
    if ( v19 < 0 )
    {
      v20 = 808LL;
      goto LABEL_36;
    }
    CShellExperienceDispatcher::_FlushQueuedEvents((CShellExperienceDispatcher *)this, v4);
  }
  if ( v4 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v4 + 16LL))(v4);
  return 0LL;
}
