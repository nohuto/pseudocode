/*
 * XREFs of ??0?$CComAggObject@VCAudioPumpDspManager@@@ATL@@QEAA@PEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCAudioPumpDspManager@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CAudioPumpDspManager@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComAggObject<CAudioPumpDspManager>::CComAggObject<CAudioPumpDspManager>(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &ATL::CComAggObject<CAudioPumpDspManager>::`vftable';
  CAudioPumpDspManager::CAudioPumpDspManager((CAudioPumpDspManager *)(a1 + 24));
  *(_QWORD *)(a1 + 32) = a2;
  *(_QWORD *)(a1 + 24) = &ATL::CComContainedObject<CAudioPumpDspManager>::`vftable';
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
  return a1;
}
