/*
 * XREFs of ??0CAutoPlayDirect@@QEAA@XZ @ 0x1802FEDD0
 * Callers:
 *     CAutoPlayDirect_CreateInstance @ 0x180308980 (CAutoPlayDirect_CreateInstance.c)
 * Callees:
 *     <none>
 */

CAutoPlayDirect *__fastcall CAutoPlayDirect::CAutoPlayDirect(CAutoPlayDirect *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAutoPlayDirect::`vftable';
  return this;
}
