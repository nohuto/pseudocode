/*
 * XREFs of ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800F5A30
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800FE234 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

int __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::Invoke(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        HWND a2)
{
  int result; // eax
  struct EXTENDED_INPUTMETHODDATATYPE *v3; // rdx
  char v4; // r8

  result = 0;
  v3 = (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 256);
  v4 = *((_BYTE *)this + 1665);
  if ( *((_BYTE *)this + 248) )
  {
    if ( !v4 )
      return CInputMethodsData::AddInputMethod(this, v3);
  }
  else if ( v4 )
  {
    return CInputMethodsData::RemoveInputMehtod(this, v3);
  }
  return result;
}
