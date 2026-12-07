/*
 * XREFs of ??1?$CComPtr@UIAudioMixer@@@ATL@@QEAA@XZ
 * Callers:
 *     _CPipeInstance::InitializeAPOInterfaces_::_1_::dtor$13
 * Callees:
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

// attributes: thunk
__int64 __fastcall ATL::CComPtr<IAudioMixer>::~CComPtr<IAudioMixer>(__int64 *a1)
{
  return wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(a1);
}
