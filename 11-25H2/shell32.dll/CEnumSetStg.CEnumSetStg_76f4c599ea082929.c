/*
 * XREFs of ??0CEnumSetStg@@QEAA@XZ
 * Callers:
 *     ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z
 * Callees:
 *     <none>
 */

CEnumSetStg *__fastcall CEnumSetStg::CEnumSetStg(CEnumSetStg *this)
{
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &CEnumSetStg::`vftable';
  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 3) = 0LL;
  return this;
}
