/*
 * XREFs of ??1?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ
 * Callers:
 *     ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ
 */

void __fastcall ATL::CComAggObject<CTaskbandPin>::~CComAggObject<CTaskbandPin>(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &ATL::CComAggObject<CTaskbandPin>::`vftable';
  _InterlockedDecrement(&dword_180744DC8);
  CPinnedList::~CPinnedList((CPinnedList *)(a1 + 16));
}
