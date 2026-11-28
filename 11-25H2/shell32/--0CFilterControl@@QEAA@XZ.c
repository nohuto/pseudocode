/*
 * XREFs of ??0CFilterControl@@QEAA@XZ @ 0x180440F00
 * Callers:
 *     CFilterControl_CreateInstance @ 0x180445250 (CFilterControl_CreateInstance.c)
 * Callees:
 *     <none>
 */

CFilterControl *__fastcall CFilterControl::CFilterControl(CFilterControl *this)
{
  CFilterControl *result; // rax

  *((_DWORD *)this + 8) = 1;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CFilterControl::`vftable'{for `IFilterControl'};
  *((_QWORD *)this + 1) = &CFilterControl::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 2) = &CFilterControl::`vftable'{for `CObjectWithSite'};
  result = this;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_BYTE *)this + 200) = 0;
  *((_BYTE *)this + 272) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 42) = 0;
  return result;
}
