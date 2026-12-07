/*
 * XREFs of ACPIBuildProcessThermalZoneHrv
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIGet
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 */

__int64 __fastcall ACPIBuildProcessThermalZoneHrv(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // ebx
  __int64 *v4; // rbp

  v1 = *(_QWORD *)(a1 + 40);
  v3 = 0;
  v4 = AMLIGetNamedChild(*(__int64 **)(v1 + 760), 1448233055);
  *(_DWORD *)(a1 + 32) = 0;
  if ( !v4 )
  {
    goto LABEL_6;
  }
  if ( (*(_BYTE *)(v1 + 1008) & 8) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v1 + 1008), 8uLL);
    v3 = ACPIGet((__int64 *)v1, 1448233055, 537149442, 0LL, 0, (__int64)ACPIBuildCompleteMustSucceed, a1, v1 + 632, 0LL);
  }
  AMLIDereferenceHandleEx((volatile signed __int32 *)v4);
  if ( v3 == 259 )
  {
    return 0;
  }
  else
  {
LABEL_6:
    ACPIBuildCompleteMustSucceed(0LL, v3, 0LL, a1);
  }
  return v3;
}
