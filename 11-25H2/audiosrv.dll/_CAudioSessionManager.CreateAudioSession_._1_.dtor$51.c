/*
 * XREFs of _CAudioSessionManager::CreateAudioSession_::_1_::dtor$51
 * Callers:
 *     <none>
 * Callees:
 *     ??1init_once_completer@details@wil@@QEAA@XZ
 */

void __fastcall CAudioSessionManager::CreateAudioSession_::_1_::dtor_51(__int64 a1, __int64 a2)
{
  wil::details::init_once_completer::~init_once_completer((wil::details::init_once_completer *)(a2 + 224));
}
