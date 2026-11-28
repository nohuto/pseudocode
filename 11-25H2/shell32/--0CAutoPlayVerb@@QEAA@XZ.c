/*
 * XREFs of ??0CAutoPlayVerb@@QEAA@XZ @ 0x1802FEDEC
 * Callers:
 *     CAutoPlayVerb_CreateInstance @ 0x180308A10 (CAutoPlayVerb_CreateInstance.c)
 * Callees:
 *     <none>
 */

CAutoPlayVerb *__fastcall CAutoPlayVerb::CAutoPlayVerb(CAutoPlayVerb *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAutoPlayVerb::`vftable';
  return this;
}
