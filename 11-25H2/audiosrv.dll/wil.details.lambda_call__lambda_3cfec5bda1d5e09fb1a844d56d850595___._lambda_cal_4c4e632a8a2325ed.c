/*
 * XREFs of wil::details::lambda_call__lambda_3cfec5bda1d5e09fb1a844d56d850595___::_lambda_call__lambda_3cfec5bda1d5e09fb1a844d56d850595___
 * Callers:
 *     _CAudioSessionManager::CreateAudioSession_::_1_::dtor$10
 * Callees:
 *     ?UnregisterInternalAudioSessionNotificationClients@CAudioSessionManager@@AEAAXPEAVCAudioSession@@@Z
 */

void __fastcall wil::details::lambda_call__lambda_3cfec5bda1d5e09fb1a844d56d850595___::_lambda_call__lambda_3cfec5bda1d5e09fb1a844d56d850595___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    CAudioSessionManager::UnregisterInternalAudioSessionNotificationClients(
      *(CAudioSessionManager **)a1,
      **(struct CAudioSession ***)(a1 + 8));
  }
}
