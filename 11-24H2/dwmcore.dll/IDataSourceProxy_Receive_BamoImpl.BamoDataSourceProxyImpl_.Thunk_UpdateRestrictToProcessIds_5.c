/*
 * XREFs of ?Thunk_UpdateRestrictToProcessIds_5@?$IDataSourceProxy_Receive@VBamoDataSourceProxyImpl@BamoImpl@@@@SAJPEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRestrictToProcessIds@BamoDataSourceProxyImpl@BamoImpl@@QEAAJ_NI@Z
 */

__int64 __fastcall IDataSourceProxy_Receive<BamoImpl::BamoDataSourceProxyImpl>::Thunk_UpdateRestrictToProcessIds_5(
        BamoImpl::BamoDataSourceProxyImpl *a1,
        unsigned int **a2,
        __int64 a3,
        const char *a4)
{
  unsigned int *v4; // rax

  v4 = *a2;
  LOBYTE(a2) = 1;
  return BamoImpl::BamoDataSourceProxyImpl::UpdateRestrictToProcessIds(a1, (__int64)a2, *v4, a4);
}
