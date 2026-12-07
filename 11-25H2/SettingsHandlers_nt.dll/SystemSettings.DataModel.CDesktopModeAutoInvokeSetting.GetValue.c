/*
 * XREFs of ?GetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ
 */

bool __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::GetValue(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  bool result; // al

  if ( !*((_BYTE *)this + 210) )
  {
    SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::_InitializeValue(this, a2, a3, a4);
  }
  result = *((_BYTE *)this + 209) | *((_BYTE *)this + 208);
  *((_BYTE *)this + 209) = result;
  return result;
}
