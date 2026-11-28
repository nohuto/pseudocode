/*
 * XREFs of ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800FE234
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800F5A30 (-Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800FE128 (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?Notify@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSInputMethodNotification@@@Z @ 0x1800FE19C (-Notify@-$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEA.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800FE5BC (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x18024698C (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CInputMethodsData::RemoveInputMehtod(
        CInputMethodsData *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  CInputMethodsData *v3; // rcx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = CInputMethodsData::_EnsureInstalledInputMethodsData(this);
  if ( v4 >= 0 )
  {
    if ( CInputMethodsData::IsRemovable(v3, a2) )
    {
      v4 = CSelectedInputMethodsData::RemoveInput(xmmword_1803A7610, (const unsigned __int16 *)a2 + 444);
      if ( v4 >= 0 )
      {
        *((_BYTE *)a2 + 1409) = 0;
        v8[1] = qword_1803A7620;
        v8[0] = 4LL;
        v8[2] = a2;
        SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Notify(
          v5,
          (__int64)L"SystemSettings_Language_InstalledInputMethods",
          (__int64)v8);
        SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Notify(
          v6,
          (__int64)L"SystemSettings_Language_InputMethodsOther",
          (__int64)v8);
      }
    }
  }
  return (unsigned int)v4;
}
