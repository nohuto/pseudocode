/*
 * XREFs of ??0CWordMatch@@QEAA@W4tagCONDITION_OPERATION@@@Z @ 0x18058BC20
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801DF470 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     <none>
 */

CWordMatch *__fastcall CWordMatch::CWordMatch(CWordMatch *this, enum tagCONDITION_OPERATION a2)
{
  CWordMatch *result; // rax

  *((_QWORD *)this + 67) = 0LL;
  *(_QWORD *)this = &CWordMatch::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 137) = a2;
  return result;
}
