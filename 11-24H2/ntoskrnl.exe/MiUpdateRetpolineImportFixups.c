/*
 * XREFs of MiUpdateRetpolineImportFixups
 * Callers:
 *     MiUpdateImagePfnImportRelocations
 * Callees:
 *     RtlApplyImportRelocationToPage
 */

char __fastcall MiUpdateRetpolineImportFixups(unsigned __int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rax
  char v5; // r15
  BOOL v7; // ebp
  unsigned int *v8; // rsi
  int v9; // ebx
  unsigned int *v10; // rdi
  unsigned __int64 v11; // rsi

  LOBYTE(v3) = KiSpeculationFeatures;
  v5 = 0;
  v7 = 1;
  v8 = *(unsigned int **)(a2 + 8LL * a3 + 64);
  if ( (KiSpeculationFeatures & 0x20000000000LL) == 0 )
  {
    v5 = 1;
    v3 = -*(_QWORD *)(a2 + 16);
    v7 = *(_QWORD *)(a2 + 16) != 0LL;
  }
  if ( v8 )
  {
    v9 = a3 << 12;
    if ( *((_WORD *)v8 + 3) == 3 )
    {
      LOBYTE(v3) = RtlApplyImportRelocationToPage(a1, v9, a2, (__int64)Base + 4, v8 + 2, v7, 1, v5);
    }
    v10 = v8 + 3;
    v11 = (unsigned __int64)v8 + *(unsigned __int16 *)v8 + 12;
    while ( (unsigned __int64)v10 < v11 )
    {
      LOBYTE(v3) = RtlApplyImportRelocationToPage(a1, v9, a2, (__int64)Base + 4, v10++, v7, 0, v5);
    }
  }
  return v3;
}
