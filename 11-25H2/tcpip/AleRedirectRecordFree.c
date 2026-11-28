/*
 * XREFs of AleRedirectRecordFree @ 0x140119B80
 * Callers:
 *     AlepCreateRedirectRecord @ 0x140105660 (AlepCreateRedirectRecord.c)
 *     AleRedirectRecordDereference @ 0x140119B50 (AleRedirectRecordDereference.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x140041030 (WfpAleDecrementWaitRef.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     AleRedirectRecordDereference @ 0x140119B50 (AleRedirectRecordDereference.c)
 */

unsigned __int64 __fastcall AleRedirectRecordFree(void **a1)
{
  void *v1; // rbx
  void *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v1 = *a1;
  v3 = (void *)*((_QWORD *)*a1 + 60);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  v4 = *((_QWORD *)v1 + 8);
  if ( v4 )
  {
    *((_QWORD *)v1 + 7) = 0LL;
    WfpAleDecrementWaitRef(v4 + 72);
  }
  if ( *((_QWORD *)v1 + 7) )
    WfpPoolFree((void **)v1 + 7);
  v5 = *((_QWORD *)v1 + 64);
  if ( v5 )
  {
    KfdAleReleaseFlowHandleForFlow(v5);
    *((_QWORD *)v1 + 64) = 0LL;
  }
  *((_QWORD *)v1 + 63) = 0LL;
  v6 = *((_QWORD *)v1 + 66);
  if ( v6 )
  {
    KfdAleReleaseFlowHandleForFlow(v6);
    *((_QWORD *)v1 + 66) = 0LL;
  }
  *((_QWORD *)v1 + 65) = 0LL;
  v7 = *((_QWORD *)v1 + 6);
  if ( v7 )
    AleRedirectRecordDereference(v7);
  return WfpPoolFree(a1);
}
