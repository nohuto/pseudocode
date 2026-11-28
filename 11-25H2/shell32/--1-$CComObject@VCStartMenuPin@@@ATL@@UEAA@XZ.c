/*
 * XREFs of ??1?$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ @ 0x1801CD1A0
 * Callers:
 *     ??_E?$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z @ 0x18040DCF8 (--_E-$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComObject<CStartMenuPin>::~CComObject<CStartMenuPin>(__int64 a1)
{
  *(_DWORD *)(a1 + 64) = 1;
  *(_QWORD *)a1 = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IShellExtInit'};
  *(_QWORD *)(a1 + 8) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IContextMenu'};
  *(_QWORD *)(a1 + 16) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *(_QWORD *)(a1 + 24) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IPinnedList3'};
  *(_QWORD *)(a1 + 32) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IPinnedListTombstones'};
  *(_QWORD *)(a1 + 40) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)(a1 + 48) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(a1 + 104) = &ATL::CComObject<CStartMenuPin>::`vftable';
  _InterlockedDecrement(&dword_18075FF48);
  CPinnedList::~CPinnedList((CPinnedList *)a1);
}
