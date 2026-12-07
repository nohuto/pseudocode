/*
 * XREFs of ??1?$CComObject@VCAudioPumpDspManager@@@ATL@@UEAA@XZ
 * Callers:
 *     ??_G?$CComObject@VCAudioPumpDspManager@@@ATL@@UEAAPEAXI@Z
 * Callees:
 *     ??1CAudioPumpDspManager@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::CComObject<CAudioPumpDspManager>::~CComObject<CAudioPumpDspManager>(CAudioPumpDspManager *this)
{
  *((_DWORD *)this + 2) = -1073741823;
  *(_QWORD *)this = &ATL::CComObject<CAudioPumpDspManager>::`vftable';
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CAudioPumpDspManager::~CAudioPumpDspManager(this);
}
