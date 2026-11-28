/*
 * XREFs of ?Invoke@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180100280
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023C6C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall __noreturn SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::Invoke(
        SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription *this,
        HWND a2)
{
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::FailFast_Hr(
    retaddr,
    159LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\IMEOptionHandlers.h",
    (const char *)0x8000FFFFLL,
    v2);
}
