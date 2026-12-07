/*
 * XREFs of ?SupportsGeneratedInterface@BamoDataSourceProxyImpl@BamoImpl@@UEBA_NAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall BamoImpl::BamoDataSourceProxyImpl::SupportsGeneratedInterface(
        BamoImpl::BamoDataSourceProxyImpl *this,
        const struct _GUID *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_fa9d8de5_310d_0e97_1065_3d5206a1c4cf.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_fa9d8de5_310d_0e97_1065_3d5206a1c4cf.Data1 )
  {
    v2 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_fa9d8de5_310d_0e97_1065_3d5206a1c4cf.Data4;
  }
  return v2 == 0;
}
