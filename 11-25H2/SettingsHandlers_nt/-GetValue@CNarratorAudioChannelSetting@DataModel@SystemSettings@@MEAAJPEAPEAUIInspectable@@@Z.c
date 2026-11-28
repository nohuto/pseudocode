/*
 * XREFs of ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800E3BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x1800427A4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180057278 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E24FC (-DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x1800E2A08 (-GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-$b.c)
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800E3088 (-GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$bas.c)
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E32DC (-GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetValue(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        struct IInspectable **a2,
        __int64 a3,
        const char *a4)
{
  int v6; // eax
  __int64 *v7; // r10
  __int64 *v8; // r11
  void **v9; // r8
  __int64 v10; // rcx
  _QWORD *v11; // rax
  int v12; // ebx
  unsigned int v13; // r8d
  unsigned __int16 **v14; // rcx
  int String; // eax
  int v17; // [rsp+20h] [rbp-B8h]
  _QWORD v18[3]; // [rsp+28h] [rbp-B0h] BYREF
  void *v19[4]; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int16 *v20[4]; // [rsp+60h] [rbp-78h] BYREF
  void *v21[4]; // [rsp+80h] [rbp-58h] BYREF
  void *v22[4]; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  *a2 = 0LL;
  v6 = SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(this, (__int64)a2, a3, a4);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      915LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v6,
      0);
  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId((__int64)retaddr, v19);
  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds((__int64)this, v18);
  v7 = (__int64 *)v18[0];
  v8 = (__int64 *)v18[1];
  while ( v7 != v8 )
  {
    v9 = v19;
    if ( v19[3] > (void *)7 )
      v9 = (void **)v19[0];
    v10 = (__int64)v7;
    if ( (unsigned __int64)v7[3] > 7 )
      v10 = *v7;
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v10, v7[2], v9, (__int64)v19[2]) )
      break;
    v7 += 4;
  }
  if ( v7 == v8 )
  {
    v11 = std::wstring::wstring(v21, &LocaleName);
    v12 = 2;
  }
  else
  {
    v11 = (_QWORD *)std::wstring::wstring((__int64)v22, (__int64)v19);
    v12 = 1;
  }
  v17 = v12;
  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId((__int64)this, v20, v11);
  if ( (v12 & 2) != 0 )
  {
    LOBYTE(v12) = v12 & 0xFD;
    std::wstring::_Tidy_deallocate(v21);
  }
  if ( (v12 & 1) != 0 )
    std::wstring::_Tidy_deallocate(v22);
  v14 = v20;
  if ( v20[3] > (unsigned __int16 *)7 )
    v14 = (unsigned __int16 **)v20[0];
  String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v14, a2, v13);
  if ( String < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      935LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)String,
      v17);
  std::wstring::_Tidy_deallocate((void **)v20);
  std::vector<std::wstring>::_Tidy((__int64)v18);
  std::wstring::_Tidy_deallocate(v19);
  return 0LL;
}
