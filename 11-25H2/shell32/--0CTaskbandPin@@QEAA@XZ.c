/*
 * XREFs of ??0CTaskbandPin@@QEAA@XZ @ 0x18013196C
 * Callers:
 *     ??0?$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z @ 0x180131724 (--0-$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z.c)
 *     ??0?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z @ 0x18040EB50 (--0-$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z.c)
 * Callees:
 *     ??0CPinnedList@@QEAA@XZ @ 0x1801319F0 (--0CPinnedList@@QEAA@XZ.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

CTaskbandPin *__fastcall CTaskbandPin::CTaskbandPin(CTaskbandPin *this)
{
  memset_0(this, 0, 0x68uLL);
  CPinnedList::CPinnedList(this);
  *((_QWORD *)this + 1) = &CTaskbandPin::`vftable'{for `IContextMenu'};
  *(_QWORD *)this = &CTaskbandPin::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CTaskbandPin::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_QWORD *)this + 3) = &CStartMenuPin::`vftable'{for `IPinnedList3'};
  *((_QWORD *)this + 4) = &CTaskbandPin::`vftable'{for `IPinnedListTombstones'};
  *((_QWORD *)this + 5) = &CTaskbandPin::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)this + 6) = &CTaskbandPin::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 13) = &CTaskbandPin::`vftable';
  return this;
}
