/*
 * XREFs of ??1?$CComObject@VCAudioProcessor@@@ATL@@UEAA@XZ
 * Callers:
 *     ??_G?$CComObject@VCAudioProcessor@@@ATL@@UEAAPEAXI@Z
 * Callees:
 *     ??1CAudioProcessor@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::CComObject<CAudioProcessor>::~CComObject<CAudioProcessor>(CAudioProcessor *this)
{
  *((_DWORD *)this + 6) = -1073741823;
  *(_QWORD *)this = &ATL::CComObject<CAudioProcessor>::`vftable'{for `IAudioProcessor'};
  *((_QWORD *)this + 1) = &ATL::CComObject<CAudioProcessor>::`vftable'{for `IAudioProcessRT'};
  *((_QWORD *)this + 2) = &ATL::CComObject<CAudioProcessor>::`vftable'{for `IAudioLogging'};
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CAudioProcessor::~CAudioProcessor(this);
}
