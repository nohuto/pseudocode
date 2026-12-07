/*
 * XREFs of SmmIommuMapIdentityRange
 * Callers:
 *     SmmIommuMapStagingMdl
 *     SmmMapIommu
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall SmmIommuMapIdentityRange(__int64 a1)
{
  if ( SmmGlobal.Version >= 4 )
  {
    return 3221225473LL;
  }
  else
  {
    return ((__int64 (__fastcall *)(__int64, __int64))SmmGlobal.V1.MapIdentityRange)(a1, 3LL);
  }
}
