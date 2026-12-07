/*
 * XREFs of ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 * Callers:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJPEAPEAV123@@Z
 *     ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z
 *     ?CreateInstance@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@SAJPEBGPEAPEAV123@@Z
 *     ?GetProperty@Background_Stickers@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetWeakWindowAppId@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z
 *     ?resize_buffer_bytes@reg_value_type_info@reg_view_details@reg@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@4@K@Z
 *     ?SetFriendlyNameFromPath@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJQEBG@Z
 *     ?SetFriendlyNameFromPath@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJQEBG@Z
 *     ?SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetProperty@ThemeSave@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetWin32AppId@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?SetWin32AppId@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     memcpy_s_0
 */

_QWORD *__fastcall wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        _QWORD *a1,
        char *a2,
        unsigned __int64 a3,
        const char *a4)
{
  unsigned __int64 v4; // rdi
  __int64 v7; // rbx
  __int64 v8; // rax
  char *v9; // rbx
  _WORD *v10; // rax
  _WORD *v11; // r14
  rsize_t v12; // rbx
  _QWORD *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a3;
  if ( !a2 && a3 == -1LL )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      3954LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      a4);
  }
  v7 = a3;
  if ( a2 )
  {
    v8 = a3;
    v9 = a2;
    if ( a3 >= 0x7FFFFFFF )
    {
      v8 = 0x7FFFFFFFLL;
    }
    for ( ; v8; --v8 )
    {
      if ( !*(_WORD *)v9 )
      {
        break;
      }
      v9 += 2;
    }
    v7 = (v9 - a2) >> 1;
  }
  if ( a3 == -1LL )
  {
    v4 = v7;
  }
  v10 = CoTaskMemAlloc(2 * v4 + 2);
  v11 = v10;
  if ( v10 )
  {
    if ( a2 )
    {
      v12 = v7;
      memcpy_s_0(v10, 2 * v4 + 2, a2, v12 * 2);
      v11[v12] = 0;
    }
    else
    {
      *v10 = 0;
    }
    v11[v4] = 0;
  }
  result = a1;
  *a1 = v11;
  return result;
}
