/*
 * XREFs of _DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1_::_1_::dtor$14 @ 0x1805F2187
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UAsyncTranscodeResult@CTranscodedImage@@@std@@QEAA@XZ @ 0x1800AC6B4 (--1-$shared_ptr@UAsyncTranscodeResult@CTranscodedImage@@@std@@QEAA@XZ.c)
 */

void __fastcall DragTrayShellHostHandler::InvokeDragTrayViaConversation__ResumeCoro_1_::_1_::dtor_14(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 256) = *(_QWORD *)(a2 + 80) + 488LL;
  std::shared_ptr<CTranscodedImage::AsyncTranscodeResult>::~shared_ptr<CTranscodedImage::AsyncTranscodeResult>(*(_QWORD *)(a2 + 256));
}
