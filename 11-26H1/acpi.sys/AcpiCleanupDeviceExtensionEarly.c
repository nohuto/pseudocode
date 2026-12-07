/*
 * XREFs of AcpiCleanupDeviceExtensionEarly
 * Callers:
 *     ACPIBuildSurpriseRemovedExtension
 *     ACPICleanupRemovedExtension
 * Callees:
 *     <none>
 */

void __fastcall AcpiCleanupDeviceExtensionEarly(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v3; // rcx
  _QWORD *v4; // r8

  v1 = *(_QWORD **)(a1 + 448);
  if ( v1 )
  {
    do
    {
      v3 = v1[5];
      if ( *(_QWORD **)(v3 + 8) != v1 + 5 || (v4 = (_QWORD *)v1[6], (_QWORD *)*v4 != v1 + 5) )
      {
        __fastfail(3u);
      }
      *v4 = v3;
      *(_QWORD *)(v3 + 8) = v4;
      v1 = (_QWORD *)*v1;
    }
    while ( v1 );
    ExFreePoolWithTag(*(PVOID *)(a1 + 448), 'PpcA');
    *(_QWORD *)(a1 + 448) = 0LL;
  }
}
