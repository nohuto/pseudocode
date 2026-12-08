/*
 * XREFs of ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z
 * Callers:
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Concurrency::create_task__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::DeleteTheme(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64 *); // rbx
  int IsAppxTheme; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdx
  Concurrency::task_options *v10; // rax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, BSTR *); // rsi
  OLECHAR *v13; // rdi
  __int128 v15; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v16[8]; // [rsp+30h] [rbp-39h] BYREF
  std::_Ref_count_base *v17; // [rsp+38h] [rbp-31h]
  _BYTE v18[128]; // [rsp+40h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  char v20; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v21; // [rsp+E0h] [rbp+77h] BYREF
  BSTR bstrString; // [rsp+E8h] [rbp+7Fh] BYREF

  *((_BYTE *)this + 837) = 0;
  v21 = 0LL;
  bstrString = 0LL;
  v4 = *((_QWORD *)this + 34);
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  IsAppxTheme = v5(v4, a2, &v21);
  v7 = IsAppxTheme;
  if ( IsAppxTheme >= 0 )
  {
    v20 = 0;
    *(_QWORD *)&v15 = v21;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((RTL_SRWLOCK *)&v15);
    IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme((__int64 *)&v15, &v20);
    v7 = IsAppxTheme;
    if ( IsAppxTheme >= 0 )
    {
      if ( v20 )
      {
        v10 = Concurrency::task_options::task_options((Concurrency::task_options *)v18, v9);
        *(_QWORD *)&v15 = this;
        *((_QWORD *)&v15 + 1) = &v21;
        Concurrency::create_task__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c___((__int64)v16, &v15, (__int64)v10);
        if ( v17 )
        {
          std::_Ref_count_base::_Decref(v17);
        }
      }
      v11 = v21;
      v12 = *(__int64 (__fastcall **)(__int64, __int64, BSTR *))(*(_QWORD *)v21 + 288LL);
      v13 = bstrString;
      if ( bstrString )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&v20);
        SysFreeString(v13);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v20);
      }
      bstrString = 0LL;
      IsAppxTheme = v12(v11, 0xFFFFFFFFLL, &bstrString);
      v7 = IsAppxTheme;
      if ( IsAppxTheme >= 0 )
      {
        *((_BYTE *)this + 836) = 1;
        IsAppxTheme = (*(__int64 (__fastcall **)(_QWORD, BSTR))(**((_QWORD **)this + 34) + 144LL))(
                        *((_QWORD *)this + 34),
                        bstrString);
        v7 = IsAppxTheme;
        if ( IsAppxTheme >= 0 )
        {
          IsAppxTheme = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 34) + 48LL))(
                          *((_QWORD *)this + 34),
                          *((_QWORD *)this + 36),
                          1LL);
          v7 = IsAppxTheme;
          if ( IsAppxTheme >= 0 )
          {
            v7 = 0;
            goto LABEL_18;
          }
          v8 = 1074LL;
        }
        else
        {
          v8 = 1073LL;
        }
      }
      else
      {
        v8 = 1071LL;
      }
    }
    else
    {
      v8 = 1061LL;
    }
  }
  else
  {
    v8 = 1058LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)IsAppxTheme);
LABEL_18:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v7;
}
