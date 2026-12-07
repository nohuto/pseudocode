/*
 * XREFs of ??0?$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CTaskbandPin@@QEAA@XZ
 */

CTaskbandPin *__fastcall ATL::CComObject<CTaskbandPin>::CComObject<CTaskbandPin>(CTaskbandPin *a1)
{
  CTaskbandPin::CTaskbandPin(a1);
  *(_QWORD *)a1 = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IShellExtInit'};
  *((_QWORD *)a1 + 1) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IContextMenu'};
  *((_QWORD *)a1 + 2) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_QWORD *)a1 + 3) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IPinnedList3'};
  *((_QWORD *)a1 + 4) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IPinnedListTombstones'};
  *((_QWORD *)a1 + 5) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)a1 + 6) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)a1 + 13) = &ATL::CComObject<CTaskbandPin>::`vftable';
  _InterlockedIncrement(&dword_18075FF48);
  return a1;
}
