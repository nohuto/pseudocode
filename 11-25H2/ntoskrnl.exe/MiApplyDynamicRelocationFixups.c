/*
 * XREFs of MiApplyDynamicRelocationFixups
 * Callers:
 *     MiPerformFixups
 *     MiReapplyImportOptimizationWorker
 * Callees:
 *     RtlApplyImportRelocationToPage
 *     RtlApplyIndirectRelocationToPage
 *     RtlApplySwitchJumpRelocationToPage
 */

char __fastcall MiApplyDynamicRelocationFixups(
        unsigned __int64 a1,
        int a2,
        _DWORD *a3,
        unsigned int *a4,
        unsigned int a5)
{
  char result; // al
  BOOL v10; // r14d
  int v11; // ebp
  unsigned int *v12; // rbx
  unsigned __int16 *v13; // rdi
  unsigned __int16 *v14; // rbx
  unsigned __int16 *v15; // rsi

  result = KiSpeculationFeatures;
  v10 = 0;
  v11 = (a5 & 0x10) != 0 ? 2 : 0;
  if ( (a5 & 0x10) == 0 )
  {
    v10 = ((a5 >> 3) & 1) == 0;
  }
  if ( (KiSpeculationFeatures & 0x20000000000LL) == 0 )
  {
    LOBYTE(v11) = v11 | 1;
  }
  switch ( *((_WORD *)a4 + 3) )
  {
    case 3:
      result = RtlApplyImportRelocationToPage(a1, a2, (__int64)a3, (__int64)Base + 4, a4 + 2, v10, 1, v11);
      break;
    case 4:
      result = RtlApplyIndirectRelocationToPage(a1, a2, a3, (__int64)Base + 4, (unsigned __int16 *)a4 + 4, v10, 1);
      break;
    case 5:
      result = RtlApplySwitchJumpRelocationToPage(a1, a2, (__int64)a3, (__int64)Base + 4, (_WORD *)a4 + 4, v10, 1);
      break;
  }
  v12 = a4 + 3;
  v13 = (unsigned __int16 *)((char *)a4 + *(unsigned __int16 *)a4 + 12);
  while ( v12 < (unsigned int *)v13 )
  {
    result = RtlApplyImportRelocationToPage(a1, a2, (__int64)a3, (__int64)Base + 4, v12++, v10, 0, v11);
  }
  v14 = (unsigned __int16 *)((char *)v13 + *((unsigned __int16 *)a4 + 1));
  v15 = (unsigned __int16 *)((char *)v14 + *((unsigned __int16 *)a4 + 2));
  while ( v13 < v14 )
  {
    result = RtlApplyIndirectRelocationToPage(a1, a2, a3, (__int64)Base + 4, v13++, v10, 0);
  }
  while ( v14 < v15 )
  {
    result = RtlApplySwitchJumpRelocationToPage(a1, a2, (__int64)a3, (__int64)Base + 4, v14++, v10, 0);
  }
  return result;
}
