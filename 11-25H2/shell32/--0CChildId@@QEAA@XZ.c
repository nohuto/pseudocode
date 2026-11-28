/*
 * XREFs of ??0CChildId@@QEAA@XZ @ 0x18014A5DC
 * Callers:
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z @ 0x18014A4E0 (-CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z.c)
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
