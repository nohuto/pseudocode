/*
 * XREFs of ??1?$CComObjectCached@VCAudioPumpDspManager@@@ATL@@QEAA@XZ
 * Callers:
 *     ??_G?$CComObjectCached@VCAudioPumpDspManager@@@ATL@@QEAAPEAXI@Z
 * Callees:
 *     ??1CAudioPumpDspManager@@QEAA@XZ
 */

void __fastcall ATL::CComObjectCached<CAudioPumpDspManager>::~CComObjectCached<CAudioPumpDspManager>(
        CAudioPumpDspManager *a1)
{
  *((_DWORD *)a1 + 2) = -1073741823;
  *(_QWORD *)a1 = &ATL::CComObjectCached<CAudioPumpDspManager>::`vftable';
  CAudioPumpDspManager::~CAudioPumpDspManager(a1);
}
