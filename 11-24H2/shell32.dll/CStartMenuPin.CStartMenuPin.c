/*
 * XREFs of ??0CStartMenuPin@@QEAA@XZ
 * Callers:
 *     ??0?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z
 *     ??0?$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z
 * Callees:
 *     ??0CPinnedList@@QEAA@XZ
 *     memset_0
 */

CStartMenuPin *__fastcall CStartMenuPin::CStartMenuPin(CStartMenuPin *this)
{
  memset_0(this, 0, 0x68uLL);
  CPinnedList::CPinnedList(this);
  *((_QWORD *)this + 1) = &CTaskbandPin::`vftable'{for `IContextMenu'};
  *(_QWORD *)this = &CStartMenuPin::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CTaskbandPin::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_QWORD *)this + 3) = &CStartMenuPin::`vftable'{for `IPinnedList3'};
  *((_QWORD *)this + 4) = &CTaskbandPin::`vftable'{for `IPinnedListTombstones'};
  *((_QWORD *)this + 5) = &CTaskbandPin::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)this + 6) = &CStartMenuPin::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 13) = &CStartMenuPin::`vftable';
  return this;
}
