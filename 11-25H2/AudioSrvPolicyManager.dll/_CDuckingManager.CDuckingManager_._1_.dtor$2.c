/*
 * XREFs of _CDuckingManager::CDuckingManager_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$forward_list@PEAUIAudioSessionInfo@@V?$allocator@PEAUIAudioSessionInfo@@@std@@@std@@QEAA@XZ
 */

_QWORD *__fastcall CDuckingManager::CDuckingManager_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::forward_list<IAudioSessionInfo *>::~forward_list<IAudioSessionInfo *>((_QWORD **)(*(_QWORD *)(a2 + 48)
                                                                                              + 64LL));
}
