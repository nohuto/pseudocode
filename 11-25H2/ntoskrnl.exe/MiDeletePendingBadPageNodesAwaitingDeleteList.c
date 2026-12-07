/*
 * XREFs of MiDeletePendingBadPageNodesAwaitingDeleteList
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     MiReleaseSpinLockExclusive
 */

__int64 MiDeletePendingBadPageNodesAwaitingDeleteList()
{
  KIRQL i; // al
  _QWORD *v1; // rcx
  PVOID *v2; // rax
  PVOID v3; // rbx
  unsigned __int8 v4; // dl

  for ( i = ExAcquireSpinLockExclusive(&dword_140E30150); ; i = ExAcquireSpinLockExclusive(&dword_140E30150) )
  {
    v3 = qword_140E30160;
    v4 = i;
    if ( qword_140E30160 == &qword_140E30160 )
    {
      break;
    }
    v1 = *(_QWORD **)qword_140E30160;
    if ( *(PVOID *)(*(_QWORD *)qword_140E30160 + 8LL) != qword_140E30160
      || (v2 = (PVOID *)*((_QWORD *)qword_140E30160 + 1), *v2 != qword_140E30160) )
    {
      __fastfail(3u);
    }
    *v2 = v1;
    v1[1] = v2;
    --qword_140E30170;
    MiReleaseSpinLockExclusive(&dword_140E30150, v4);
    ExFreePoolWithTag(v3, 0);
  }
  byte_140E30178 = 0;
  return MiReleaseSpinLockExclusive(&dword_140E30150, i);
}
