/*
 * XREFs of ViDeadlockKeWaitForMultipleObjects_Exit
 * Callers:
 *     <none>
 * Callees:
 *     ViDeadlockObjectAcquired
 */

void __fastcall ViDeadlockKeWaitForMultipleObjects_Exit(__int64 a1)
{
  signed int v1; // eax
  void *v2; // r9
  __int64 v3; // r8
  LONG **v4; // rdx
  unsigned int v5; // ecx

  v1 = *(_DWORD *)(a1 + 52) & 0xFFFFFF7F;
  if ( !*(_BYTE *)(a1 + 25) )
  {
    if ( v1 )
    {
      return;
    }
    v2 = *(void **)a1;
    v3 = *(_QWORD *)(a1 + 16);
    v4 = *(LONG ***)(a1 + 40);
    v5 = *(_DWORD *)(a1 + 48);
    goto LABEL_7;
  }
  if ( *(int *)(a1 + 52) >= 0 && v1 < *(_DWORD *)(a1 + 48) )
  {
    v2 = *(void **)a1;
    v3 = *(_QWORD *)(a1 + 16);
    v4 = (LONG **)(*(_QWORD *)(a1 + 40) + 8LL * v1);
    v5 = 1;
LABEL_7:
    ViDeadlockObjectAcquired(v5, v4, v3, v2);
  }
}
