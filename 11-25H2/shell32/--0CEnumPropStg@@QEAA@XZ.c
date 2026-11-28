/*
 * XREFs of ??0CEnumPropStg@@QEAA@XZ @ 0x1802201F8
 * Callers:
 *     ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x180220144 (-SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     <none>
 */

CEnumPropStg *__fastcall CEnumPropStg::CEnumPropStg(CEnumPropStg *this)
{
  CEnumPropStg *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CEnumPropStg::`vftable';
  *(_QWORD *)((char *)this + 28) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  result = this;
  *(GUID *)((char *)this + 12) = GUID_NULL;
  return result;
}
