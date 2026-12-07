/*
 * XREFs of ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z
 * Callers:
 *     ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z
 *     ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?ResetFields@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@AEAAJXZ
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  __int64 v4; // r10
  __int64 i; // rbx
  __int64 v6; // r11
  _WORD *v7; // r8
  __int64 v8; // rcx
  __int64 result; // rax
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  v6 = *((_QWORD *)&xmmword_18042DF50 + 1);
  for ( i = xmmword_18042DF50; i != v6; i += 128LL )
  {
    v7 = (_WORD *)v4;
    if ( *(_QWORD *)(v4 + 24) > 7uLL )
    {
      v7 = *(_WORD **)v4;
    }
    v8 = i;
    if ( *(_QWORD *)(i + 24) > 7uLL )
    {
      v8 = *(_QWORD *)i;
    }
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v8, *(_QWORD *)(i + 16), v7, *(_QWORD *)(v4 + 16)) )
    {
      break;
    }
  }
  if ( i == v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2070LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  else
  {
    try
    {
      std::wstring::operator=(a3, (char *)i);
      std::wstring::operator=(a3 + 32, (char *)(i + 32));
      std::wstring::operator=(a3 + 64, (char *)(i + 64));
      std::wstring::operator=(a3 + 96, (char *)(i + 96));
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x81B,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                             v11);
    }
  }
  return result;
}
