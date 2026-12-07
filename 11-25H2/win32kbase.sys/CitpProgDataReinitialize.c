/*
 * XREFs of ?CitpProgDataReinitialize@@YAXPEAU_CIT_PROG_DATA@@@Z
 * Callers:
 *     ?CitpContextReinitialize@@YAXPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpProgDataEnsure@@YAPEAU_CIT_PROG_DATA@@PEAU_CIT_IMPACT_CONTEXT@@PEBU_CIT_PROGRAM_ID@@@Z
 * Callees:
 *     ?CitpProgDataCleanup@@YAXPEAU_CIT_PROG_DATA@@@Z
 */

void __fastcall CitpProgDataReinitialize(struct _CIT_PROG_DATA *a1, __int64 a2, __int64 a3)
{
  CitpProgDataCleanup(a1, a2, a3);
  if ( (*((_WORD *)a1 + 16))++ == 0xFFFF )
  {
    *((_WORD *)a1 + 16) = 1;
  }
  *((_QWORD *)a1 + 3) = (char *)a1 + 16;
  *((_QWORD *)a1 + 2) = (char *)a1 + 16;
  *((_WORD *)a1 + 17) = 0;
  *(_QWORD *)a1 = 0LL;
  *(_OWORD *)((char *)a1 + 40) = 0LL;
  *(_OWORD *)((char *)a1 + 56) = 0LL;
  *((_QWORD *)a1 + 9) = 0LL;
  *((_QWORD *)a1 + 10) = 0LL;
}
