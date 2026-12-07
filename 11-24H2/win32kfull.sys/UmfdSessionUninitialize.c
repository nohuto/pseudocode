/*
 * XREFs of UmfdSessionUninitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?SessionUninitialize@UmfdHostLifeTimeManager@@CAXXZ
 *     ?UmfdCallSessionUninitialize@@YAXXZ
 *     ?Uninitialize@UmfdAllocation@@SAXXZ
 *     ?Uninitialize@UmfdReliabilityManager@@YAXXZ
 */

void __fastcall UmfdSessionUninitialize(int a1, int a2)
{
  int v2; // edx
  int v3; // ecx
  int v4; // edx
  int v5; // ecx
  int v6; // edx
  UmfdReliabilityManager *v7; // rcx
  int v8; // edx
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  int v12; // edx
  int v13; // ecx
  __int64 v14; // rdi
  PVOID *v15; // rbx
  __int64 SessionState; // rbx
  void *v17; // rcx

  if ( *(_QWORD *)(W32GetSessionState(a1, a2) + 104) )
  {
    UmfdCallSessionUninitialize(v3, v2);
    UmfdAllocation::Uninitialize(v5, v4);
    UmfdReliabilityManager::Uninitialize(v7, v6);
    UmfdHostLifeTimeManager::SessionUninitialize(v9, v8);
    v14 = *(_QWORD *)(W32GetSessionState(v11, v10) + 96);
    v15 = *(PVOID **)(v14 + 24176);
    if ( v15 )
    {
      ExFreePoolWithTag(v15[6], 0);
      ExFreePoolWithTag(v15, 0);
      *(_QWORD *)(v14 + 24176) = 0LL;
    }
    SessionState = W32GetSessionState(v13, v12);
    v17 = *(void **)(SessionState + 104);
    if ( v17 )
    {
      EngFreeMem(v17);
      *(_QWORD *)(SessionState + 104) = 0LL;
    }
  }
}
