/*
 * XREFs of ?TryGetSnapId@CDesktopPositioner@@AEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callers:
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?InitializePositionWithShowCommand@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 *     ?SetPositionOfExistingView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAKPEAUtagRECT@@@Z
 *     ?TryGetSnapRectForAppView@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@PEAURect@Foundation@Windows@@@Z
 * Callees:
 *     ??$?0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z
 *     ??$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopPositioner::TryGetSnapId(
        CDesktopPositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        struct IUnknown *a3)
{
  struct IApplicationView *v5; // rdx
  IUnknownVtbl *lpVtbl; // rax
  const unsigned __int16 (*v7)[14]; // rdx
  HSTRING *v8; // rax
  __int64 v9; // r8
  unsigned int v10; // ebx
  HWND WindowForView; // rax
  HWND v13; // rbx
  unsigned int PropW; // edi
  _BYTE v15[4]; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v16; // [rsp+24h] [rbp-3Ch] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v17; // [rsp+28h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF

  v15[0] = 0;
  if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 44) + 64LL))(*((_QWORD *)this + 44), v15) < 0
    || !v15[0] )
  {
    return 0xFFFFFFFFLL;
  }
  if ( a3 )
  {
    lpVtbl = a3->lpVtbl;
    v17 = 0LL;
    if ( ((int (__fastcall *)(struct IUnknown *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))lpVtbl->QueryInterface)(
           a3,
           &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
           &v17) >= 0 )
    {
      v16 = 0;
      Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
        (Windows::Internal::ShellHelpers::PropertySetHelper *)&v18,
        v17);
      v8 = Windows::Internal::StringReference::StringReference(&string, v7);
      if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v18,
                  *v8,
                  v9,
                  &v16) >= 0 )
      {
        v10 = v16;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
        return v10;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  }
  WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v5);
  v13 = WindowForView;
  if ( !WindowForView )
  {
    return 0xFFFFFFFFLL;
  }
  PropW = (unsigned int)GetPropW(WindowForView, L"SnapWindow.Id");
  if ( !PropW )
  {
    return 0xFFFFFFFFLL;
  }
  RemovePropW(v13, L"SnapWindow.Id");
  return PropW;
}
