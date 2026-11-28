/*
 * XREFs of ??0?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z @ 0x1804066D0
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18022B870 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAP.c)
 * Callees:
 *     ??0CTaskbandPin@@QEAA@XZ @ 0x18013A51C (--0CTaskbandPin@@QEAA@XZ.c)
 */

__int64 __fastcall ATL::CComAggObject<CTaskbandPin>::CComAggObject<CTaskbandPin>(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &ATL::CComAggObject<CTaskbandPin>::`vftable';
  CTaskbandPin::CTaskbandPin((CTaskbandPin *)(a1 + 16));
  *(_QWORD *)(a1 + 80) = a2;
  *(_QWORD *)(a1 + 16) = &ATL::CComContainedObject<CTaskbandPin>::`vftable'{for `IShellExtInit'};
  *(_QWORD *)(a1 + 24) = &ATL::CComContainedObject<CTaskbandPin>::`vftable'{for `IContextMenu'};
  *(_QWORD *)(a1 + 32) = &ATL::CComContainedObject<CTaskbandPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *(_QWORD *)(a1 + 40) = &ATL::CComContainedObject<CTaskbandPin>::`vftable'{for `IPinnedList3'};
  *(_QWORD *)(a1 + 48) = &ATL::CComContainedObject<CTaskbandPin>::`vftable'{for `IPinnedListTombstones'};
  *(_QWORD *)(a1 + 56) = &ATL::CComContainedObject<CTaskbandPin>::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)(a1 + 64) = &ATL::CComContainedObject<CTaskbandPin>::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(a1 + 120) = &ATL::CComContainedObject<CTaskbandPin>::`vftable';
  _InterlockedIncrement(&dword_180744DC8);
  return a1;
}
