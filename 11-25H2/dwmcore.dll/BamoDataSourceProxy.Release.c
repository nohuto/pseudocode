/*
 * XREFs of ?Release@BamoDataSourceProxy@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@BamoDataProviderRegistrarPrincipal@@UEAAKXZ
 */

__int64 __fastcall BamoDataSourceProxy::Release(__int64 a1)
{
  return BamoDataProviderRegistrarPrincipal::Release((BamoDataProviderRegistrarPrincipal *)(a1 - 8));
}
