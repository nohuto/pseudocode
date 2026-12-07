/*
 * XREFs of ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z
 *     ?Notify@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSInputMethodNotification@@@Z
 */

__int64 __fastcall CInputMethodsData::AddInputMethod(CInputMethodsData *this, struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = CInputMethodsData::_EnsureInstalledInputMethodsData(this);
  if ( v3 >= 0 )
  {
    v3 = CSelectedInputMethodsData::AddInput(xmmword_1803A7610, (const unsigned __int16 *)a2 + 444);
    if ( v3 >= 0 )
    {
      *((_BYTE *)a2 + 1409) = 1;
      v7[1] = qword_1803A7620;
      v7[0] = 3LL;
      v7[2] = a2;
      SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Notify(
        v4,
        (__int64)L"SystemSettings_Language_InstalledInputMethods",
        (__int64)v7);
      SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Notify(
        v5,
        (__int64)L"SystemSettings_Language_InputMethodsOther",
        (__int64)v7);
    }
  }
  return (unsigned int)v3;
}
