/*
 * XREFs of ?SetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     SystemSettings::DataModel::__SetValue
 */

__int64 __fastcall SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting::SetValue(
        SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting *this,
        unsigned __int8 a2)
{
  int v4; // eax
  unsigned int v5; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 208) != a2 )
  {
    v4 = SystemSettings::DataModel::__SetValue(
           a2,
           *(const WCHAR **)(*((_QWORD *)this + 11) + 32LL),
           L"Software\\Microsoft\\Input\\Settings");
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        534LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
    *((_BYTE *)this + 208) = a2;
  }
  return 0LL;
}
