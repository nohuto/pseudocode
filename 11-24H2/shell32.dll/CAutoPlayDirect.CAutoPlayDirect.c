/*
 * XREFs of ??0CAutoPlayDirect@@QEAA@XZ
 * Callers:
 *     CAutoPlayDirect_CreateInstance
 * Callees:
 *     <none>
 */

CAutoPlayDirect *__fastcall CAutoPlayDirect::CAutoPlayDirect(CAutoPlayDirect *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAutoPlayDirect::`vftable';
  return this;
}
