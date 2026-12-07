/*
 * XREFs of ??1?$CComObject@VCAudioProcessor2@@@ATL@@UEAA@XZ
 * Callers:
 *     ??_E?$CComObject@VCAudioProcessor2@@@ATL@@UEAAPEAXI@Z
 * Callees:
 *     ??1CAudioProcessor2@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::CComObject<CAudioProcessor2>::~CComObject<CAudioProcessor2>(CAudioProcessor2 *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9

  *((_DWORD *)this + 8) = -1073741823;
  *(_QWORD *)this = &ATL::CComObject<CAudioProcessor2>::`vftable'{for `IAudioProcessor'};
  *((_QWORD *)this + 1) = &ATL::CComObject<CAudioProcessor2>::`vftable'{for `IAudioProcessRT'};
  *((_QWORD *)this + 2) = &ATL::CComObject<CAudioProcessor2>::`vftable'{for `IAudioLogging'};
  *((_QWORD *)this + 3) = &ATL::CComObject<CAudioProcessor2>::`vftable'{for `IAudioPumpDspObject'};
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CAudioProcessor2::~CAudioProcessor2(this, v2, v3, v4);
}
