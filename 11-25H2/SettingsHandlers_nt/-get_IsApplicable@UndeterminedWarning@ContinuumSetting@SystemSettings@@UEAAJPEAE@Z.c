/*
 * XREFs of ?get_IsApplicable@UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x180249A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::UndeterminedWarning::get_IsApplicable(
        SystemSettings::ContinuumSetting::UndeterminedWarning *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rax

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 0;
  if ( !v2[62] )
    *a2 = 1;
  return 0LL;
}
