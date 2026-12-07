/*
 * XREFs of ??0CWordMatch@@QEAA@W4tagCONDITION_OPERATION@@@Z
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z
 * Callees:
 *     <none>
 */

CWordMatch *__fastcall CWordMatch::CWordMatch(CWordMatch *this, enum tagCONDITION_OPERATION a2)
{
  CWordMatch *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CWordMatch::`vftable';
  result = this;
  *((_QWORD *)this + 67) = 0LL;
  *((_DWORD *)this + 137) = a2;
  return result;
}
