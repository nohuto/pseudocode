/*
 * XREFs of PspGetNextChildJob
 * Callers:
 *     PspEnumJobsAndProcessesInJobHierarchy
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

_QWORD *__fastcall PspGetNextChildJob(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  _QWORD *v3; // rbp
  _ERESOURCE *v6; // r12
  _QWORD **v7; // r14
  _QWORD *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  $782CF2A81CAEA01CE164638178FA3227 *v13; // rcx

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  if ( CurrentThread )
  {
    --CurrentThread->SpecialApcDisable;
  }
  v6 = (_ERESOURCE *)(a1 + 56);
  ExAcquireResourceSharedLite((PERESOURCE)(a1 + 56), 1u);
  v7 = (_QWORD **)(a1 + 1288);
  if ( a2 )
  {
    v8 = (_QWORD *)a2[159];
  }
  else
  {
    v8 = *v7;
  }
  while ( v8 != v7 )
  {
    if ( ObReferenceObjectSafeWithTag(v8 - 159, 'nEsP') )
    {
      v3 = v8 - 159;
      break;
    }
    v8 = (_QWORD *)*v8;
  }
  ExReleaseResourceLite(v6);
  if ( CurrentThread )
  {
    if ( CurrentThread->SpecialApcDisable++ == -1 )
    {
      v13 = &CurrentThread->152;
      if ( ($782CF2A81CAEA01CE164638178FA3227 *)v13->ApcState.ApcListHead[0].Flink != v13 )
      {
        KiCheckForKernelApcDelivery(v13, v9, v10, v11);
      }
    }
  }
  if ( a2 )
  {
    ObfDereferenceObjectWithTag(a2, 'nEsP');
  }
  return v3;
}
