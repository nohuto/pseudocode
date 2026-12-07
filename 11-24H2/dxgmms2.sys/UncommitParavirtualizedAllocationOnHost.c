/*
 * XREFs of ?UncommitParavirtualizedAllocationOnHost@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ??1VIDMM_GLOBAL_ALLOC@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall UncommitParavirtualizedAllocationOnHost(struct VIDMM_GLOBAL_ALLOC *a1)
{
  _MDL *v2; // rcx

  v2 = (_MDL *)*((_QWORD *)a1 + 54);
  if ( v2 )
  {
    MmFreePagesFromMdl(v2);
    ExFreePoolWithTag(*((PVOID *)a1 + 54), 0);
    *((_QWORD *)a1 + 54) = 0LL;
  }
}
