/*
 * XREFs of ?get_IsEnabled@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801F17A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::get_IsEnabled(
        SystemSettings::ContinuumSetting::ConsentMode *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rax
  int v3; // ecx

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 0;
  v3 = v2[62];
  if ( v3 == 3 || v3 == 2 )
    *a2 = 1;
  return 0LL;
}
