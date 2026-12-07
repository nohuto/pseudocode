/*
 * XREFs of ??0CChildId@@QEAA@XZ
 * Callers:
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z
 * Callees:
 *     <none>
 */

CChildId *__fastcall CChildId::CChildId(CChildId *this)
{
  CChildId *result; // rax

  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CChildId::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  return result;
}
