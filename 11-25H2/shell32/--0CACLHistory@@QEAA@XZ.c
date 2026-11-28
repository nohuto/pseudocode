/*
 * XREFs of ??0CACLHistory@@QEAA@XZ @ 0x1804481B8
 * Callers:
 *     ?Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z @ 0x1804481F0 (-Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z.c)
 *     CACLHistory_CreateInstance @ 0x180448860 (CACLHistory_CreateInstance.c)
 * Callees:
 *     <none>
 */

CACLHistory *__fastcall CACLHistory::CACLHistory(CACLHistory *this)
{
  CACLHistory *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CACLHistory::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  result = this;
  *((_DWORD *)this + 14) = 0x10000;
  return result;
}
