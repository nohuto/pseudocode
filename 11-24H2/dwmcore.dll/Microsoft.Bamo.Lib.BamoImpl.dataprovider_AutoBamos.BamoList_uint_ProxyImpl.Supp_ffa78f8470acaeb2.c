/*
 * XREFs of ?SupportsGeneratedInterface@BamoList_uint_ProxyImpl@dataprovider_AutoBamos@BamoImpl@Lib@Bamo@Microsoft@@UEBA_NAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Bamo::Lib::BamoImpl::dataprovider_AutoBamos::BamoList_uint_ProxyImpl::SupportsGeneratedInterface(
        Microsoft::Bamo::Lib::BamoImpl::dataprovider_AutoBamos::BamoList_uint_ProxyImpl *this,
        const struct _GUID *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_3f3c5667_949e_102f_9044_48a6a22b126b.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_3f3c5667_949e_102f_9044_48a6a22b126b.Data1 )
  {
    v2 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_3f3c5667_949e_102f_9044_48a6a22b126b.Data4;
  }
  return v2 == 0;
}
