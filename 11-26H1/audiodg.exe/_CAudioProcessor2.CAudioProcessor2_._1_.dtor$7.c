/*
 * XREFs of _CAudioProcessor2::CAudioProcessor2_::_1_::dtor$7
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIAudioEndpoint@@@ATL@@QEAA@XZ
 */

__int64 __fastcall CAudioProcessor2::CAudioProcessor2_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IAudioEndpoint>::~CComPtr<IAudioEndpoint>((__int64 *)(*(_QWORD *)(a2 + 64) + 800LL));
}
