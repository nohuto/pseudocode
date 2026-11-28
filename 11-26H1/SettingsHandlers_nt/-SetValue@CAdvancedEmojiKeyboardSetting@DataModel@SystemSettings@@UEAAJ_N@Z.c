/*
 * XREFs of ?SetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800CAA90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::__SetValue @ 0x1800CB2A0 (SystemSettings--DataModel--__SetValue.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting::SetValue(
        SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting *this,
        char a2)
{
  SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting *v3; // rdi
  __int64 v4; // rdx
  int v5; // eax
  unsigned int v6; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = this;
  if ( *((_BYTE *)this + 208) != a2 )
  {
    v4 = *((_QWORD *)this + 11);
    LOBYTE(this) = a2;
    v5 = SystemSettings::DataModel::__SetValue(this, *(_QWORD *)(v4 + 32), L"Software\\Microsoft\\Input\\Settings");
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x216,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
    *((_BYTE *)v3 + 208) = a2;
  }
  return 0LL;
}
