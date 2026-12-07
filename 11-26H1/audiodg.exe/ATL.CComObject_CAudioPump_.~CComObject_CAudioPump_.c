/*
 * XREFs of ??1?$CComObject@VCAudioPump@@@ATL@@UEAA@XZ
 * Callers:
 *     ??_G?$CComObject@VCAudioPump@@@ATL@@UEAAPEAXI@Z
 * Callees:
 *     ??1CAudioPump@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::CComObject<CAudioPump>::~CComObject<CAudioPump>(CAudioPump *this)
{
  void *v2; // rdx

  *((_DWORD *)this + 4) = -1073741823;
  *(_QWORD *)this = &ATL::CComObject<CAudioPump>::`vftable'{for `IAudioPump'};
  *((_QWORD *)this + 1) = &ATL::CComObject<CAudioPump>::`vftable'{for `IAudioPumpLogging'};
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CAudioPump::~CAudioPump(this, v2);
}
