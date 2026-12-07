/*
 * XREFs of ??0?$CComObject@VCAudioProcessor2@@@ATL@@QEAA@PEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCAudioProcessor2@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CAudioProcessor2@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CAudioProcessor2 *__fastcall ATL::CComObject<CAudioProcessor2>::CComObject<CAudioProcessor2>(CAudioProcessor2 *a1)
{
  CAudioProcessor2::CAudioProcessor2(a1);
  *(_QWORD *)a1 = &ATL::CComObject<CAudioProcessor2>::`vftable'{for `IAudioProcessor'};
  *((_QWORD *)a1 + 1) = &ATL::CComObject<CAudioProcessor2>::`vftable'{for `IAudioProcessRT'};
  *((_QWORD *)a1 + 2) = &ATL::CComObject<CAudioProcessor2>::`vftable'{for `IAudioLogging'};
  *((_QWORD *)a1 + 3) = &ATL::CComObject<CAudioProcessor2>::`vftable'{for `IAudioPumpDspObject'};
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
  return a1;
}
