/*
 * XREFs of ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800860B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002A164 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002C690 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004787C (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180084C8C (-DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180085194 (-GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-$b.c)
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800856B4 (-GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$bas.c)
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800858F4 (-GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetValue(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        struct IInspectable **a2,
        __int64 a3,
        const char *a4)
{
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rbx
  const wchar_t *v9; // rax
  const wchar_t *v10; // r10
  __int64 v11; // rax
  int v12; // ebx
  const WCHAR *v13; // rax
  int String; // eax
  int v16; // [rsp+20h] [rbp-C8h]
  __int64 v17; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+30h] [rbp-B8h]
  _BYTE v19[16]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-98h]
  _QWORD v21[4]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v22[32]; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v23[4]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  *a2 = 0LL;
  v6 = SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(this, (__int64)a2, a3, a4);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      915LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v6,
      0);
  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId((__int64)retaddr, (__int64)v19);
  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds((__int64)this, &v17);
  v7 = v18;
  v8 = v17;
  if ( v17 == v18 )
    goto LABEL_7;
  do
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8);
    v9 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v10, *(_QWORD *)(v8 + 16), v9, v20) )
      break;
    v8 += 32LL;
  }
  while ( v8 != v7 );
  if ( v8 == v18 )
  {
LABEL_7:
    v11 = std::wstring::wstring((__int64)v22, (__int64)&LocaleName);
    v12 = 2;
  }
  else
  {
    v11 = (__int64)std::wstring::wstring(v23, (__int64)v19);
    v12 = 1;
  }
  v16 = v12;
  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId((__int64)this, v21, v11);
  if ( (v12 & 2) != 0 )
  {
    LOBYTE(v12) = v12 & 0xFD;
    std::wstring::_Tidy_deallocate((__int64)v22);
  }
  if ( (v12 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v23);
  v13 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v21);
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v13, a2);
  if ( String < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      935LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)String,
      v16);
  std::wstring::_Tidy_deallocate((__int64)v21);
  std::vector<std::wstring>::_Tidy((__int64)&v17);
  std::wstring::_Tidy_deallocate((__int64)v19);
  return 0LL;
}
