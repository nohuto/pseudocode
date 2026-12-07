/*
 * XREFs of MiGetZeroExceptionInfo
 * Callers:
 *     MiTryZeroMemory
 * Callees:
 *     KeBugCheckEx
 *     MiZeroVaToActiveEntry
 */

__int64 __fastcall MiGetZeroExceptionInfo(int **a1, ULONG_PTR a2, int *a3, __int64 *a4)
{
  int *BugCheckParameter4; // rbx
  __int64 v7; // rdx

  BugCheckParameter4 = *a1;
  *a3 = **a1;
  if ( *BugCheckParameter4 != -1073741819
    || (unsigned int)BugCheckParameter4[6] <= 1
    || (v7 = *((_QWORD *)BugCheckParameter4 + 5), *a4 = v7, (*(_QWORD *)MiZeroVaToActiveEntry(a2, v7) & 1) == 0) )
  {
    KeBugCheckEx(0x1Au, 0x6101uLL, a2, *a3, (ULONG_PTR)BugCheckParameter4);
  }
  ++dword_140EF52B8;
  return 1LL;
}
