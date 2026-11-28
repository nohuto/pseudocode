/*
 * XREFs of WfpFreeTriggerTimeEntries @ 0x140166600
 * Callers:
 *     WfpFreeAppSidEntry @ 0x1401664F8 (WfpFreeAppSidEntry.c)
 *     WfpFreeFilePathEntry @ 0x140166534 (WfpFreeFilePathEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 */

void __fastcall WfpFreeTriggerTimeEntries(_QWORD **a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rcx
  _QWORD *v4; // rdx
  _QWORD *v5; // rax
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  while ( v1 != a1 )
  {
    v3 = (_QWORD *)*v1;
    v4 = v1;
    v6 = v1;
    v1 = v3;
    if ( (_QWORD *)v3[1] != v4 || (v5 = (_QWORD *)v4[1], (_QWORD *)*v5 != v4) )
      __fastfail(3u);
    *v5 = v3;
    v3[1] = v5;
    WfpPoolFree(&v6);
  }
}
