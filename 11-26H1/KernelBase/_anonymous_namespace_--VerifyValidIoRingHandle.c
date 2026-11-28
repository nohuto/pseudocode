/*
 * XREFs of _anonymous_namespace_::VerifyValidIoRingHandle @ 0x1800756A8
 * Callers:
 *     BuildIoRingCancelRequest @ 0x180075310 (BuildIoRingCancelRequest.c)
 *     SubmitIoRing @ 0x1800753E0 (SubmitIoRing.c)
 *     BuildIoRingReadFile @ 0x180075450 (BuildIoRingReadFile.c)
 *     BuildIoRingFlushFile @ 0x18012CA00 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFileScatter @ 0x18013C510 (BuildIoRingReadFileScatter.c)
 *     BuildIoRingRegisterBuffers @ 0x18013C640 (BuildIoRingRegisterBuffers.c)
 *     BuildIoRingRegisterFileHandles @ 0x18013C6E0 (BuildIoRingRegisterFileHandles.c)
 *     BuildIoRingWriteFile @ 0x18013C7B0 (BuildIoRingWriteFile.c)
 *     BuildIoRingWriteFileGather @ 0x18013C910 (BuildIoRingWriteFileGather.c)
 *     CloseIoRing @ 0x18013CA60 (CloseIoRing.c)
 *     GetIoRingInfo @ 0x18013CBB0 (GetIoRingInfo.c)
 *     IsIoRingOpSupported @ 0x18013CC00 (IsIoRingOpSupported.c)
 *     SetIoRingCompletionEvent @ 0x18013CCE0 (SetIoRingCompletionEvent.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::VerifyValidIoRingHandle(__int64 a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( ((a1 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x38,
    (int)"mincore\\ioringlib\\src\\ioring.cpp",
    (const char *)0x80070006LL);
  return 2147942406LL;
}
