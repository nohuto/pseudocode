/*
 * XREFs of ??1?$CComAggObject@VCAudioPumpDspManager@@@ATL@@UEAA@XZ
 * Callers:
 *     ??_E?$CComAggObject@VCAudioPumpDspManager@@@ATL@@UEAAPEAXI@Z
 * Callees:
 *     ??1CAudioPumpDspManager@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::CComAggObject<CAudioPumpDspManager>::~CComAggObject<CAudioPumpDspManager>(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = -1073741823;
  *(_QWORD *)a1 = &ATL::CComAggObject<CAudioPumpDspManager>::`vftable';
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CAudioPumpDspManager::~CAudioPumpDspManager((CAudioPumpDspManager *)(a1 + 24));
}
