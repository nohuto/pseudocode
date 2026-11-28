/*
 * XREFs of ?GetApps@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAU?$IVectorView@PEAUIAppInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@Z @ 0x180249B10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetApps(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32));
  if ( (int)result >= 0 )
  {
    if ( *a2 )
      return result;
    result = 2147549183LL;
  }
  *a2 = 0LL;
  return result;
}
