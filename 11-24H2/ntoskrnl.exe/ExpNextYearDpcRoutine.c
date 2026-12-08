/*
 * XREFs of ExpNextYearDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     ObfReferenceObjectWithTag
 *     PsGetServerSiloGlobals
 */

void __fastcall ExpNextYearDpcRoutine(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  void *v3; // rcx
  __int64 v4; // rbx

  v4 = *((_QWORD *)PsGetServerSiloGlobals((_EJOB *)a2) + 153);
  if ( _InterlockedIncrement((volatile signed __int32 *)(v4 + 928)) == 1 )
  {
    if ( v2 )
    {
      ObfReferenceObjectWithTag(v3, 'SpxE');
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v4 + 896), DelayedWorkQueue);
  }
}
