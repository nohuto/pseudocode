/*
 * XREFs of _GetFactoryFromAudioPumpDspResourceToken_IDspAudioProcessorFactory__::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall GetFactoryFromAudioPumpDspResourceToken_IDspAudioProcessorFactory__::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)(a2 + 80));
}
