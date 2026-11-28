/*
 * XREFs of ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x1802AB4DC
 * Callers:
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1802AB8B4 (-CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@Dire.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIApplicationHost@@@?$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802AB394 (--$As@UIApplicationHost@@@-$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ??$As@UIPickerInternal@@@?$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802AB3E4 (--$As@UIPickerInternal@@@-$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?GetClassNameForPickerType@AppCrashUI@@AEAAJW4PICKER_TYPE@@PEAPEBG@Z @ 0x1802ABBB0 (-GetClassNameForPickerType@AppCrashUI@@AEAAJW4PICKER_TYPE@@PEAPEBG@Z.c)
 *     ?SetClassAndForegroundColor@AppCrashUI@@AEAAJPEAVElement@DirectUI@@PEBGK@Z @ 0x1802ABD88 (-SetClassAndForegroundColor@AppCrashUI@@AEAAJPEAVElement@DirectUI@@PEBGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  struct DirectUI::Element *v11; // rax
  AppCrashUI *v12; // rcx
  struct DirectUI::Element *v13; // rdi
  __int64 v14; // rdx
  unsigned int v15; // esi
  AppCrashUI *v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int16 *v19; // [rsp+30h] [rbp-28h] BYREF
  IUnknown **v20; // [rsp+38h] [rbp-20h]
  unsigned int v21[6]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  unsigned int v23; // [rsp+80h] [rbp+28h] BYREF
  unsigned int v24; // [rsp+88h] [rbp+30h] BYREF
  unsigned int v25; // [rsp+90h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+98h] [rbp+40h] BYREF

  v20 = this;
  v21[0] = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, v21);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(this[32], &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut);
  ClassNameForPickerType = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)v2);
LABEL_3:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( v21[0] )
      DirectUI::Element::EndDefer((DirectUI::Element *)v20, v21[0]);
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
      (void *)v5,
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
      (void *)v6,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)ClassNameForPickerType);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    goto LABEL_9;
  }
  v23 = 0;
  ClassNameForPickerType = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 32LL))(v18, &v23);
  if ( ClassNameForPickerType < 0 )
  {
    v6 = 98LL;
    goto LABEL_16;
  }
  v19 = 0LL;
  ClassNameForPickerType = AppCrashUI::GetClassNameForPickerType(v7, v23, &v19);
  if ( ClassNameForPickerType < 0 )
  {
    v6 = 100LL;
    goto LABEL_16;
  }
  ClassNameForPickerType = DirectUI::Element::SetBackgroundColor((DirectUI::Element *)this, v24);
  if ( ClassNameForPickerType < 0 )
  {
    v6 = 103LL;
    goto LABEL_16;
  }
  v8 = StrToID(L"CrashTextPrimary");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v8);
  v10 = StrToID(L"CrashTextSecondary");
  v11 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v10);
  v13 = v11;
  if ( !Descendent )
  {
    v14 = 108LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)0x8000FFFFLL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( v21[0] )
      DirectUI::Element::EndDefer((DirectUI::Element *)v20, v21[0]);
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
    DirectUI::Element::EndDefer((DirectUI::Element *)v20, v21[0]);
  return 0LL;
}
