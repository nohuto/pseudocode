/*
 * XREFs of HaliSaveProcessorContextAndSleep
 * Callers:
 *     HaliAcpiSleep
 * Callees:
 *     _guard_check_icall_no_overrides
 *     HaliCompleteAcpiAPSleep
 *     HalpSaveProcessorState
 */

__int64 __fastcall HaliSaveProcessorContextAndSleep(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64 a1),
        __int64 a3,
        int a4,
        char *a5)
{
  int v8; // r12d
  unsigned int v9; // eax
  unsigned int v10; // esi

  v8 = 0;
  v9 = HalpSaveProcessorState(a1);
  while ( !v8 )
  {
    *a5 = v9;
    if ( (_BYTE)v9 || (v8 = 1, _InterlockedIncrement(&HalpSaveStateSync), !a2) )
    {
      v9 = 0;
      goto LABEL_12;
    }
    while ( HalpSaveStateSync != a4 )
    {
      _mm_pause();
    }
    guard_check_icall_no_overrides((ULONG_PTR)a2);
    v9 = a2(a3);
  }
  if ( v9 == 1073742484 )
  {
    *a5 = 1;
  }
LABEL_12:
  v10 = v9;
  HaliCompleteAcpiAPSleep(*a5);
  return v10;
}
