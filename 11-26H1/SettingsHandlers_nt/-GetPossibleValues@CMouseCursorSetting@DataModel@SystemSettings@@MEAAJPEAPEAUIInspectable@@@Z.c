/*
 * XREFs of ?GetPossibleValues@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18006DE20
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateCursorDataVector@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJQEAPEBG_KPEAPEAUIInspectable@@@Z @ 0x180072444 (-_CreateCursorDataVector@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJQEAPEBG_KPEAPEAUIInsp.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorSetting::GetPossibleValues(
        SystemSettings::DataModel::CMouseCursorSetting *this,
        struct IInspectable **a2,
        unsigned __int64 a3)
{
  const unsigned __int16 *v4[5]; // [rsp+20h] [rbp-28h] BYREF

  v4[0] = L"White";
  v4[1] = L"Black";
  v4[2] = L"Inverted";
  v4[3] = L"Custom";
  return SystemSettings::DataModel::CMouseCursorHelper::_CreateCursorDataVector(this, v4, a3, a2);
}
