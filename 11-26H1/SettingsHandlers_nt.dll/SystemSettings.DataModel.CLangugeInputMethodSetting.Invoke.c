/*
 * XREFs of ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::Invoke(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        HWND a2)
{
  __int64 result; // rax
  struct EXTENDED_INPUTMETHODDATATYPE *v3; // rdx
  char v4; // r8

  result = 0LL;
  v3 = (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 256);
  v4 = *((_BYTE *)this + 1665);
  if ( *((_BYTE *)this + 248) )
  {
    if ( !v4 )
    {
      return CInputMethodsData::AddInputMethod(this, v3);
    }
  }
  else if ( v4 )
  {
    return CInputMethodsData::RemoveInputMehtod(this, v3);
  }
  return result;
}
