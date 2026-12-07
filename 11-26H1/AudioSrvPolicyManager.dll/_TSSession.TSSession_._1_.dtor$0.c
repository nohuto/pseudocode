/*
 * XREFs of _TSSession::TSSession_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$forward_list@V?$unique_ptr@UAUDIOPROTOCOLNOTIFY@@U?$default_delete@UAUDIOPROTOCOLNOTIFY@@@std@@@std@@V?$allocator@V?$unique_ptr@UAUDIOPROTOCOLNOTIFY@@U?$default_delete@UAUDIOPROTOCOLNOTIFY@@@std@@@std@@@2@@std@@QEAA@XZ
 */

void __fastcall TSSession::TSSession_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::forward_list<std::unique_ptr<AUDIOPROTOCOLNOTIFY>>::~forward_list<std::unique_ptr<AUDIOPROTOCOLNOTIFY>>((void **)(*(_QWORD *)(a2 + 48) + 16LL));
}
