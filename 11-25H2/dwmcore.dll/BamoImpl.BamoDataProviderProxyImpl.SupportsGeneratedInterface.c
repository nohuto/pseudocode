/*
 * XREFs of ?SupportsGeneratedInterface@BamoDataProviderProxyImpl@BamoImpl@@UEBA_NAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall BamoImpl::BamoDataProviderProxyImpl::SupportsGeneratedInterface(
        BamoImpl::BamoDataProviderProxyImpl *this,
        const struct _GUID *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_00743519_95f8_851e_d0c4_819468336937.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_00743519_95f8_851e_d0c4_819468336937.Data1 )
  {
    v2 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_00743519_95f8_851e_d0c4_819468336937.Data4;
  }
  return v2 == 0;
}
