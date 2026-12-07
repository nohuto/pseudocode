/*
 * XREFs of ?Uninitialize@UmfdReliabilityManager@@YAXXZ
 * Callers:
 *     UmfdSessionUninitialize
 * Callees:
 *     <none>
 */

void __fastcall UmfdReliabilityManager::Uninitialize(UmfdReliabilityManager *this, int a2)
{
  __int64 v2; // rdi
  PVOID *v3; // rbx

  v2 = *(_QWORD *)(W32GetSessionState((_DWORD)this, a2) + 96);
  v3 = *(PVOID **)(v2 + 24296);
  if ( v3 )
  {
    ExFreePoolWithTag(v3[6], 0);
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(v2 + 24296) = 0LL;
  }
}
