/*
 * XREFs of _guard_check_icall_no_overrides
 * Callers:
 *     bsearch
 *     bsearch_s
 *     HaliSaveProcessorContextAndSleep
 *     KeGuardCheckICall
 *     qsort
 *     qsort_s
 *     sub_140509B80
 *     sub_14050B400
 *     sub_14050B4E0
 *     sub_14051A2A0
 * Callees:
 *     _guard_icall_bugcheck
 */

void __fastcall guard_check_icall_no_overrides(ULONG_PTR a1)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // r10
  unsigned __int64 v3; // r10

  if ( (a1 & 0x8000000000000000uLL) == 0LL )
  {
    goto LABEL_8;
  }
  if ( !guard_icall_bitmap )
  {
    return;
  }
  v1 = *(_QWORD *)(guard_icall_bitmap + 8 * (a1 >> 9));
  v2 = a1 >> 3;
  if ( (a1 & 0xF) == 0 )
  {
    if ( _bittest64(&v1, v2) )
    {
      return;
    }
LABEL_8:
    guard_icall_bugcheck(a1);
  }
  v3 = v2 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( !_bittest64(&v1, v3) || !_bittest64(&v1, v3 | 1) )
  {
    goto LABEL_8;
  }
}
