/*
 * XREFs of ?ReevaluateGameModeOperation@CBtAudioResourceManagerBase@@IEAAXXZ
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_1df132a844a0d979aea352c16f8519f0__void_::_Do_call
 *     std::_Func_impl_no_alloc__lambda_cf1ffbf4768438001d13675b422808c7__void_::_Do_call
 * Callees:
 *     ?RefreshStreamsOnDevice@CBtAudioResourceManagerBase@@IEAAXXZ
 *     ?UpdateCurrentGameOperatingMode@CBtAudioResourceManagerBase@@IEAAXPEA_N@Z
 */

void __fastcall CBtAudioResourceManagerBase::ReevaluateGameModeOperation(CBtAudioResourceManagerBase *this)
{
  bool v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  CBtAudioResourceManagerBase::UpdateCurrentGameOperatingMode(this, &v2);
  if ( v2 )
  {
    CBtAudioResourceManagerBase::RefreshStreamsOnDevice(this);
  }
}
