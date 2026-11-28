/*
 * XREFs of ?GetNamedValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006C0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18006BCC4 (-GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA-BV-$basic_stri.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::GetNamedValue(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // r8d
  unsigned __int16 **v6; // rcx
  int String; // eax
  int v9; // [rsp+20h] [rbp-38h]
  unsigned __int16 *v10[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364C88, (const unsigned __int16 *)a3) )
  {
    SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::GetAudioIcon((__int64)this, v10);
    v6 = v10;
    if ( v10[3] > (unsigned __int16 *)7 )
      v6 = (unsigned __int16 **)v10[0];
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v6, a3, v5);
    if ( String < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB6,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
        (const char *)(unsigned int)String,
        v9);
    std::wstring::_Tidy_deallocate((void **)v10);
  }
  return 0LL;
}
