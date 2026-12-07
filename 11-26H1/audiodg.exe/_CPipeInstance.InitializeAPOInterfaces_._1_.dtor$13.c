/*
 * XREFs of _CPipeInstance::InitializeAPOInterfaces_::_1_::dtor$13
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIAudioMixer@@@ATL@@QEAA@XZ
 */

__int64 __fastcall CPipeInstance::InitializeAPOInterfaces_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IAudioMixer>::~CComPtr<IAudioMixer>((__int64 *)(a2 + 120));
}
