/*
 * XREFs of ACPIInitRemoveDeviceExtension
 * Callers:
 *     ACPIBuildSurpriseRemovedExtension
 *     ACPICleanupRemovedExtension
 * Callees:
 *     ACPICleanDeviceDependenciesWithTreeLock
 *     ACPIInitDeleteDeviceExtension
 *     ACPIInternalMoveList
 */

void __fastcall ACPIInitRemoveDeviceExtension(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx
  __int64 v9; // r8
  char v10; // al
  __int64 v11; // rbx
  char v12; // al

  v1 = a1 + 102;
  v3 = a1[102];
  if ( *(_QWORD **)(v3 + 8) != v1 )
  {
    goto LABEL_11;
  }
  v4 = (_QWORD *)a1[103];
  if ( (_QWORD *)*v4 != v1 )
  {
    goto LABEL_11;
  }
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  a1[103] = v1;
  *v1 = v1;
  ACPICleanDeviceDependenciesWithTreeLock((__int64)a1);
  v5 = a1 + 106;
  v6 = a1[106];
  if ( *(_QWORD **)(v6 + 8) != a1 + 106 || (v7 = (_QWORD *)a1[107], (_QWORD *)*v7 != v5) )
  {
LABEL_11:
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  v8 = a1 + 104;
  a1[107] = v5;
  *v5 = v5;
  if ( (_QWORD *)*v8 != v8 )
  {
    ACPIInternalMoveList(v8, (__int64)&AcpiUnresolvedEjectList);
  }
  v9 = a1[99];
  a1[99] = 0LL;
  v10 = AcpiSurpriseRemovedIndex + 1;
  AcpiSurpriseRemovedDeviceExtensions[AcpiSurpriseRemovedIndex] = a1;
  AcpiSurpriseRemovedIndex = v10 & 0x1F;
  if ( v9 )
  {
    do
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 732), 0xFFFFFFFF) != 1 )
      {
        break;
      }
      v11 = *(_QWORD *)(v9 + 792);
      v12 = AcpiSurpriseRemovedIndex + 1;
      AcpiSurpriseRemovedDeviceExtensions[AcpiSurpriseRemovedIndex] = v9;
      AcpiSurpriseRemovedIndex = v12 & 0x1F;
      ACPIInitDeleteDeviceExtension((volatile signed __int32 *)v9);
      v9 = v11;
    }
    while ( v11 );
  }
}
