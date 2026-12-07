/*
 * XREFs of ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPropertySetForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellExperienceDispatcher::ShellExperienceChanged(CShellExperienceDispatcher *this, int a2)
{
  RTL_SRWLOCK *v3; // rsi
  int ViewWrapper; // eax
  unsigned int v5; // ebx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rbx
  CShellExperienceDispatcher *v8; // rcx
  int PropertySetForView; // edi
  int v10; // eax
  struct Windows::Foundation::Collections::IPropertySet *v11; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v16; // [rsp+50h] [rbp+20h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v17; // [rsp+60h] [rbp+30h] BYREF

  v16 = 0LL;
  v3 = (RTL_SRWLOCK *)((char *)this - 176);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  ViewWrapper = CShellExperienceDispatcher::_GetViewWrapper(v3, a2, &v16);
  v5 = ViewWrapper;
  if ( ViewWrapper < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      832LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)ViewWrapper);
    v13 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return v5;
  }
  else
  {
    v6 = v16;
    if ( !v16 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      return 0LL;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    PropertySetForView = CShellExperienceDispatcher::_GetPropertySetForView(v8, v6, &v17);
    if ( PropertySetForView >= 0 )
    {
      v10 = CShellExperienceDispatcher::_NotifyListener(
              (__int64)v3,
              (__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v6,
              1,
              0LL,
              (__int64)v17);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1191LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v10);
      }
      v11 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      v12 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      return 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v14 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return (unsigned int)PropertySetForView;
  }
}
