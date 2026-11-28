/*
 * XREFs of ?IsCTAMeteredConnectionUsageAllowed@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAA_NXZ @ 0x180164D7C
 * Callers:
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x1801544B8 (--0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??$try_get_value@I@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@I@std@@PEBG0K@Z @ 0x180152724 (--$try_get_value@I@-$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA-AV-$o.c)
 */

bool __fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::IsCTAMeteredConnectionUsageAllowed(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this)
{
  wil::reg::reg_view_details *v2; // [rsp+20h] [rbp-18h]
  SystemSettings::Personalization::LockScreenWidgetsEnabled *v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v3 = this;
  v4 = -2147483647LL;
  LODWORD(v2) = 16;
  wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
    (__int64)&v4,
    (__int64)&v3,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Widgets",
    (__int64)L"meteredConnectionUsageAllowed",
    v2);
  return (BYTE4(v3) != 0 ? (unsigned int)v3 : 0) != 0;
}
