/*
 * XREFs of ??1?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ
 * Callers:
 *     ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ
 */

void __fastcall ATL::CComAggObject<CStartMenuPin>::~CComAggObject<CStartMenuPin>(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &ATL::CComAggObject<CStartMenuPin>::`vftable';
  _InterlockedDecrement(&dword_180744DC8);
  CPinnedList::~CPinnedList((CPinnedList *)(a1 + 16));
}
