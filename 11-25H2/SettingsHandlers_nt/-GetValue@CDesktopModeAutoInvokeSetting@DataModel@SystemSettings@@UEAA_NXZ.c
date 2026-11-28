/*
 * XREFs of ?GetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180123950
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180124220 (-_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::GetValue(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this)
{
  bool result; // al

  if ( !*((_BYTE *)this + 210) )
    SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::_InitializeValue(this);
  result = *((_BYTE *)this + 209) | *((_BYTE *)this + 208);
  *((_BYTE *)this + 209) = result;
  return result;
}
