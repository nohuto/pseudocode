/*
 * XREFs of ?SupportsGeneratedInterface@BamoDataProviderRegistrarPrincipalImpl@BamoImpl@@UEBA_NAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall BamoImpl::BamoDataProviderRegistrarPrincipalImpl::SupportsGeneratedInterface(
        BamoImpl::BamoDataProviderRegistrarPrincipalImpl *this,
        const struct _GUID *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_0ef893e5_aaa8_386b_5e2e_53afbd86cc26.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_0ef893e5_aaa8_386b_5e2e_53afbd86cc26.Data1 )
  {
    v2 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_0ef893e5_aaa8_386b_5e2e_53afbd86cc26.Data4;
  }
  return v2 == 0;
}
