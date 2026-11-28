/*
 * XREFs of ?get_IsEnabled@CEyeControlStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180051420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEyeControlStateSetting::get_IsEnabled(
        SystemSettings::DataModel::CEyeControlStateSetting *this,
        bool *a2)
{
  bool v2; // bl

  v2 = 0;
  if ( qword_1803A2CF8 || (*(int (__fastcall **)(__int64 *))(qword_1803A2C10[0] + 8))(qword_1803A2C10) >= 0 )
    v2 = dword_1803A2D00 != 0;
  *a2 = v2;
  return 0LL;
}
