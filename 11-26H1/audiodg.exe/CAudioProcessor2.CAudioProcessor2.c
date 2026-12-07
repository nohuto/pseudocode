/*
 * XREFs of ??0CAudioProcessor2@@QEAA@XZ
 * Callers:
 *     ??0?$CComObject@VCAudioProcessor2@@@ATL@@QEAA@PEAX@Z
 * Callees:
 *     ??0?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAA@XZ
 *     ??0?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAA@XZ
 *     ??0CCriticalSection@ATL@@QEAA@XZ
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 */

// Hidden C++ exception states: #wind=9
CAudioProcessor2 *__fastcall CAudioProcessor2::CAudioProcessor2(CAudioProcessor2 *this)
{
  *((_DWORD *)this + 8) = 0;
  *(_OWORD *)((char *)this + 40) = 0LL;
  *(_OWORD *)((char *)this + 56) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_BYTE *)this + 80) = 0;
  *(_QWORD *)this = &CAudioProcessor2::`vftable'{for `IAudioProcessor'};
  *((_QWORD *)this + 1) = &CAudioProcessor2::`vftable'{for `IAudioProcessRT'};
  *((_QWORD *)this + 2) = &CAudioProcessor2::`vftable'{for `IAudioLogging'};
  *((_QWORD *)this + 3) = &CAudioProcessor2::`vftable'{for `IAudioPumpDspObject'};
  *((_DWORD *)this + 22) = 0;
  ATL::CCriticalSection::CCriticalSection((_RTL_CRITICAL_SECTION *)((char *)this + 96));
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_DWORD *)this + 44) = 10;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 56) = 10;
  CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>((__int64)this + 232);
  CRealTimeSafeStruct<CProcessingData,1>::CRealTimeSafeStruct<CProcessingData,1>((__int64)this + 392);
  *((_QWORD *)this + 97) = 0LL;
  *((_DWORD *)this + 196) = 0;
  *((_QWORD *)this + 99) = 0LL;
  *((_QWORD *)this + 100) = 0LL;
  *((_BYTE *)this + 808) = 0;
  *((_QWORD *)this + 102) = 0LL;
  `eh vector constructor iterator'(
    (char *)this + 832,
    64LL,
    2LL,
    (void (__fastcall *)(char *))CAudioProcessorRTCoreData::CAudioProcessorRTCoreData);
  ATL::CCriticalSection::CCriticalSection((_RTL_CRITICAL_SECTION *)((char *)this + 1008));
  *((_WORD *)this + 500) = 0;
  *((_QWORD *)this + 120) = (char *)this + 832;
  *((_QWORD *)this + 122) = 0LL;
  *((_QWORD *)this + 121) = 0LL;
  *((_QWORD *)this + 123) = 0LL;
  *((_QWORD *)this + 124) = 0LL;
  *((_BYTE *)this + 1048) = 0;
  *((_QWORD *)this + 132) = 0LL;
  *((_QWORD *)this + 133) = 0LL;
  *((_QWORD *)this + 134) = 0LL;
  *((_QWORD *)this + 135) = 0LL;
  return this;
}
