/*
 * XREFs of ?HampSystemCheckReportGameCoreHang@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_REASON@@PEAK@Z
 * Callers:
 *     ?HampHostCollectErrorReport@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     IsGetPackageTypeForPsmKeyPresent
 */

__int64 __fastcall HampSystemCheckReportGameCoreHang(__int64 a1, int a2, _DWORD *a3)
{
  __int64 result; // rax
  int v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0;
  if ( !IsGetPackageTypeForPsmKeyPresent() )
  {
    goto LABEL_2;
  }
  result = GetPackageTypeForPsmKey(a1 + 24, (__int64)&v7);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( v7 != 1 )
  {
LABEL_2:
    *a3 = 0;
    return 0LL;
  }
  if ( a2 != 256 && a2 != 3328 && a2 != 3584 && a2 != 5120 )
  {
    return 3221225714LL;
  }
  result = CollectErrorReportForGameCorePsmKey(a1 + 24);
  if ( (int)result >= 0 )
  {
    *a3 = 1;
    return 0LL;
  }
  return result;
}
