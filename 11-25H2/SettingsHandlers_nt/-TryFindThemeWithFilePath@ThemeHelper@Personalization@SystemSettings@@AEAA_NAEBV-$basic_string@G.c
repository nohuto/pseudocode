/*
 * XREFs of ?TryFindThemeWithFilePath@ThemeHelper@Personalization@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAH@Z @ 0x18004263C
 * Callers:
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z @ 0x18002FA1C (-AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$C.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180042130 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18005A348 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18009135C (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall SystemSettings::Personalization::ThemeHelper::TryFindThemeWithFilePath(
        __int64 a1,
        __int64 a2,
        unsigned int *a3)
{
  unsigned int i; // esi
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, __int64, OLECHAR **); // rdi
  const WCHAR *v11; // rdx
  __int64 v13[2]; // [rsp+20h] [rbp-10h] BYREF
  int v14; // [rsp+70h] [rbp+40h] BYREF
  int v15; // [rsp+80h] [rbp+50h] BYREF
  OLECHAR *v16; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0;
  v14 = 0;
  v15 = 0;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 272) + 104LL))(*(_QWORD *)(a1 + 272), &v14) < 0 )
    v14 = -1;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 272) + 64LL))(*(_QWORD *)(a1 + 272), &v15) >= 0 )
  {
    for ( i = 0; (int)i < v15; ++i )
    {
      v13[0] = 0LL;
      v7 = *(__int64 **)(a1 + 272);
      v8 = *v7;
      v13[0] = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(v8 + 72))(v7, i, v13) >= 0 )
      {
        v16 = 0LL;
        v9 = v13[0];
        v10 = *(int (__fastcall **)(__int64, __int64, OLECHAR **))(*(_QWORD *)v13[0] + 288LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &v16,
          0LL);
        if ( v10(v9, 0xFFFFFFFFLL, &v16) >= 0 )
        {
          v11 = &LocaleName;
          if ( v16 )
            v11 = v16;
          if ( (unsigned __int8)std::wstring::_Equal(a2, v11) )
          {
            *a3 = i;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v16);
            wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v13);
            return 1;
          }
        }
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v16);
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v13);
    }
  }
  return 0;
}
