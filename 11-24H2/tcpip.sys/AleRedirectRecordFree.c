/*
 * XREFs of AleRedirectRecordFree
 * Callers:
 *     AlepCreateRedirectRecord
 *     AleRedirectRecordDereference
 * Callees:
 *     AleRedirectRecordDereference
 *     WfpAleDecrementWaitRef
 *     WfpPoolFree
 */

unsigned __int64 __fastcall AleRedirectRecordFree(void **a1, __int64 a2, __int64 a3)
{
  void *v3; // rbx
  void *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx

  v3 = *a1;
  v5 = (void *)*((_QWORD *)*a1 + 60);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  v6 = *((_QWORD *)v3 + 8);
  if ( v6 )
  {
    *((_QWORD *)v3 + 7) = 0LL;
    WfpAleDecrementWaitRef(v6 + 72);
  }
  if ( *((_QWORD *)v3 + 7) )
  {
    WfpPoolFree((void **)v3 + 7);
  }
  v7 = *((_QWORD *)v3 + 64);
  if ( v7 )
  {
    KfdAleReleaseFlowHandleForFlow(v7);
    *((_QWORD *)v3 + 64) = 0LL;
  }
  *((_QWORD *)v3 + 63) = 0LL;
  v8 = *((_QWORD *)v3 + 66);
  if ( v8 )
  {
    KfdAleReleaseFlowHandleForFlow(v8);
    *((_QWORD *)v3 + 66) = 0LL;
  }
  *((_QWORD *)v3 + 65) = 0LL;
  v9 = *((_QWORD *)v3 + 6);
  if ( v9 )
  {
    AleRedirectRecordDereference(v9, a2, a3);
  }
  return WfpPoolFree(a1);
}
