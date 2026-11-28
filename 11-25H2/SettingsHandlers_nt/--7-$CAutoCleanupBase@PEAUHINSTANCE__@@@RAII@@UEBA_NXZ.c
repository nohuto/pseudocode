/*
 * XREFs of ??7?$CAutoCleanupBase@PEAUHINSTANCE__@@@RAII@@UEBA_NXZ @ 0x1801620B0
 * Callers:
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged @ 0x180163730 (SystemSettings--DataModel--IsQuickMachineRecoverySettingManaged.c)
 *     SystemSettings::DataModel::ReadQMRSettings @ 0x18016388C (SystemSettings--DataModel--ReadQMRSettings.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall RAII::CAutoCleanupBase<HINSTANCE__ *>::operator!(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v3 = 0LL;
  return (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v1 + 56))(a1, &v3);
}
