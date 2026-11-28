/*
 * XREFs of ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x180168808
 * Callers:
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x18016BBA0 (-OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VTheme.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801F07F0 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180042130 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18005A348 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006C7F0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800AD298 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::create_task__lambda_278a715087b875913590c5b1d5fa259b___ @ 0x1801677F8 (Concurrency--create_task__lambda_278a715087b875913590c5b1d5fa259b___.c)
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x1802C2FBC (-IsAppxTheme@ThemeAppModelWrapper@@SAJV-$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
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
  __int64 (__fastcall *v12)(__int64, __int64, OLECHAR **); // rdi
  __int128 v14; // [rsp+20h] [rbp-49h] BYREF
  __int64 v15; // [rsp+30h] [rbp-39h] BYREF
  std::_Ref_count_base *v16; // [rsp+38h] [rbp-31h]
  _BYTE v17[128]; // [rsp+40h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  char v19; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v20; // [rsp+E0h] [rbp+77h] BYREF
  OLECHAR *v21; // [rsp+E8h] [rbp+7Fh] BYREF

  *((_BYTE *)this + 837) = 0;
  v20 = 0LL;
  v21 = 0LL;
  v4 = *((_QWORD *)this + 34);
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  IsAppxTheme = v5(v4, a2, &v20);
  v7 = IsAppxTheme;
  if ( IsAppxTheme >= 0 )
  {
    v19 = 0;
    *(_QWORD *)&v14 = v20;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
    IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme(&v14, &v19);
    v7 = IsAppxTheme;
    if ( IsAppxTheme >= 0 )
    {
      if ( v19 )
      {
        v10 = Concurrency::task_options::task_options((Concurrency::task_options *)v17, v9);
        *(_QWORD *)&v14 = this;
        *((_QWORD *)&v14 + 1) = &v20;
        Concurrency::create_task__lambda_278a715087b875913590c5b1d5fa259b___(&v15, &v14, (__int64)v10);
        if ( v16 )
          std::_Ref_count_base::_Decref(v16);
      }
      v11 = v20;
      v12 = *(__int64 (__fastcall **)(__int64, __int64, OLECHAR **))(*(_QWORD *)v20 + 288LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &v21,
        0LL);
      IsAppxTheme = v12(v11, 0xFFFFFFFFLL, &v21);
      v7 = IsAppxTheme;
      if ( IsAppxTheme >= 0 )
      {
        *((_BYTE *)this + 836) = 1;
        IsAppxTheme = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *))(**((_QWORD **)this + 34) + 144LL))(
                        *((_QWORD *)this + 34),
                        v21);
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
            goto LABEL_16;
          }
          v8 = 1081LL;
        }
        else
        {
          v8 = 1080LL;
        }
      }
      else
      {
        v8 = 1078LL;
      }
    }
    else
    {
      v8 = 1068LL;
    }
  }
  else
  {
    v8 = 1065LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)IsAppxTheme);
LABEL_16:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return v7;
}
