/*
 * XREFs of ?get_IsApplicable@InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::InstallConnectFOD::get_IsApplicable(
        SystemSettings::ContinuumSetting::InstallConnectFOD *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rcx
  int v3; // eax
  int v4; // eax

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 0;
  v3 = v2[62];
  if ( v3 == 3 || v3 == 2 )
  {
    *a2 = 1;
  }
  v4 = v2[63];
  if ( v4 != 2 && v4 != 4 )
  {
    *a2 = 0;
  }
  return 0LL;
}
