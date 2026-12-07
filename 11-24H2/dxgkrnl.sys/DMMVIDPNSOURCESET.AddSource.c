/*
 * XREFs of ?AddSource@DMMVIDPNSOURCESET@@QEAAJV?$auto_ptr@VDMMVIDPNSOURCE@@@@@Z
 * Callers:
 *     ??0DMMVIDPN@@QEAA@QEAVVIDPN_MGR@@@Z
 * Callees:
 *     ??$Add@VDMMVIDPNSOURCE@@@?$IndexedSet@VDMMVIDPNSOURCE@@@@QEAA?AW4SETSTATUS@0@PEAVDMMVIDPNSOURCE@@@Z
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 */

__int64 __fastcall DMMVIDPNSOURCESET::AddSource(__int64 a1, __int64 *a2)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( !*a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 745;
  }
  v5 = IndexedSet<DMMVIDPNSOURCE>::Add<DMMVIDPNSOURCE>(a1, *a2);
  switch ( v5 )
  {
    case 1:
      WdLogSingleEntry2(2LL, *a2, a1);
      WdLogGlobalForLineNumber = 767;
      v2 = -1071774953;
      break;
    case 2:
      WdLogSingleEntry3(2LL, *(unsigned int *)(*a2 + 24), *a2, a1);
      WdLogGlobalForLineNumber = 776;
      v2 = -1071774927;
      break;
    case 3:
      *a2 = 0LL;
      break;
    default:
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 782;
      v2 = -1073741823;
      break;
  }
  auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))a2);
  return v2;
}
