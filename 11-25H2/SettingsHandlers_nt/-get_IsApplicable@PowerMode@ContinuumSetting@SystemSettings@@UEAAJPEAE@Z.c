/*
 * XREFs of ?get_IsApplicable@PowerMode@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x180249920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PowerMode::get_IsApplicable(
        SystemSettings::ContinuumSetting::PowerMode *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rax

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 1;
  if ( v2[63] != 3 )
    *a2 = 0;
  return 0LL;
}
