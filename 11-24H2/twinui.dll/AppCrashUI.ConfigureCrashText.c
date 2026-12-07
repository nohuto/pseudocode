/*
 * XREFs of ?ConfigureCrashText@AppCrashUI@@AEAAJXZ
 * Callers:
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$As@UIApplicationHost@@@?$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationHost@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIPickerInternal@@@?$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@@Details@12@@Z
 *     ?GetClassNameForPickerType@AppCrashUI@@AEAAJW4PICKER_TYPE@@PEAPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetClassAndForegroundColor@AppCrashUI@@AEAAJPEAVElement@DirectUI@@PEBGK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCrashUI::ConfigureCrashText(IUnknown **this)
{
  HRESULT v2; // eax
  int ClassNameForPickerType; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rbx
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  AppCrashUI *v12; // rcx
  struct DirectUI::Element *v13; // rdi
  __int64 v14; // rdx
  unsigned int v15; // esi
  AppCrashUI *v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int16 *v19; // [rsp+30h] [rbp-28h] BYREF
  AppCrashUI *v20; // [rsp+38h] [rbp-20h]
  _DWORD v21[6]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  int v23; // [rsp+80h] [rbp+28h] BYREF
  unsigned int v24; // [rsp+88h] [rbp+30h] BYREF
  unsigned int v25; // [rsp+90h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+98h] [rbp+40h] BYREF

  v20 = (AppCrashUI *)this;
  v21[0] = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)v21);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(this[32], &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut);
  ClassNameForPickerType = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      84LL,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)v2);
LABEL_3:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( v21[0] )
    {
      DirectUI::Element::EndDefer((__int64)v20);
    }
    return (unsigned int)ClassNameForPickerType;
  }
  v17 = 0LL;
  ClassNameForPickerType = Microsoft::WRL::ComPtr<IFilePickerInternal>::As<IApplicationHost>(
                             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppvOut,
                             &v17);
  if ( ClassNameForPickerType < 0 )
  {
    v5 = 88LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)ClassNameForPickerType);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    goto LABEL_3;
  }
  v25 = 0;
  ClassNameForPickerType = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v25);
  if ( ClassNameForPickerType < 0 )
  {
    v5 = 90LL;
    goto LABEL_8;
  }
  v24 = 0;
  ClassNameForPickerType = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 32LL))(v17, &v24);
  if ( ClassNameForPickerType < 0 )
  {
    v5 = 92LL;
    goto LABEL_8;
  }
  v18 = 0LL;
  ClassNameForPickerType = Microsoft::WRL::ComPtr<IFilePickerInternal>::As<IPickerInternal>(
                             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppvOut,
                             &v18);
  if ( ClassNameForPickerType < 0 )
  {
    v6 = 96LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)ClassNameForPickerType);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    goto LABEL_9;
  }
  v23 = 0;
  ClassNameForPickerType = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 32LL))(v18, &v23);
  if ( ClassNameForPickerType < 0 )
  {
    v6 = 98LL;
    goto LABEL_16;
  }
  v19 = 0LL;
  ClassNameForPickerType = AppCrashUI::GetClassNameForPickerType(v7, v23, (const wchar_t **)&v19);
  if ( ClassNameForPickerType < 0 )
  {
    v6 = 100LL;
    goto LABEL_16;
  }
  ClassNameForPickerType = DirectUI::Element::SetBackgroundColor((__int64)this, v24);
  if ( ClassNameForPickerType < 0 )
  {
    v6 = 103LL;
    goto LABEL_16;
  }
  v8 = StrToID((__int64)L"CrashTextPrimary");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v8);
  v10 = StrToID((__int64)L"CrashTextSecondary");
  v11 = DirectUI::Element::FindDescendent((__int64)this, v10);
  v13 = (struct DirectUI::Element *)v11;
  if ( !Descendent )
  {
    v14 = 108LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)0x8000FFFFLL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( v21[0] )
    {
      DirectUI::Element::EndDefer((__int64)v20);
    }
    return 2147549183LL;
  }
  if ( !v11 )
  {
    v14 = 109LL;
    goto LABEL_27;
  }
  v15 = ((int)((double)HIBYTE(v25) * 0.6) << 24) | v25 & 0xFFFFFF;
  ClassNameForPickerType = AppCrashUI::SetClassAndForegroundColor(v12, Descendent, v19, v25);
  if ( ClassNameForPickerType < 0 )
  {
    v6 = 116LL;
    goto LABEL_16;
  }
  ClassNameForPickerType = AppCrashUI::SetClassAndForegroundColor(v16, v13, v19, v15);
  if ( ClassNameForPickerType < 0 )
  {
    v6 = 117LL;
    goto LABEL_16;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( v21[0] )
  {
    DirectUI::Element::EndDefer((__int64)v20);
  }
  return 0LL;
}
