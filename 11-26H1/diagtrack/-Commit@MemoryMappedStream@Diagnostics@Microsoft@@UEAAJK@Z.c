/*
 * XREFs of ?Commit@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJK@Z @ 0x180299BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Commit(Microsoft::Diagnostics::MemoryMappedStream *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x192,
    (int)"onecore\\base\\telemetry\\utc\\include\\MemoryMappedStream.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
