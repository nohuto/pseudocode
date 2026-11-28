/*
 * XREFs of ?GetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800CA6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CAF9C (-_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::GetValue(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this)
{
  if ( !*((_BYTE *)this + 210) )
    SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::_InitializeValue(this);
  *((_BYTE *)this + 209) |= *((_BYTE *)this + 208);
  return *((_BYTE *)this + 209);
}
