/*
 * XREFs of ?TryConvertModelTargetToSettingValue@Converter@?$CommandValueConverterSetting@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU5@PEAE@Z @ 0x18017F510
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CommandValueConverterSetting<SystemSettings::DataModel::CListSetting>::Converter::TryConvertModelTargetToSettingValue(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _BYTE *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    *a3 = 0LL;
    if ( a4 )
    {
      *a4 = 0;
      return 2147500034LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingCommandValueConverterSetting.h",
        (const char *)0x80004003LL);
      return 2147500035LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingCommandValueConverterSetting.h",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
