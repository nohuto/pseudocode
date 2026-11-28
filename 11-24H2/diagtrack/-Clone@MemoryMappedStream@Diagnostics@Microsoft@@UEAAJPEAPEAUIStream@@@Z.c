/*
 * XREFs of ?Clone@MemoryMappedStream@Diagnostics@Microsoft@@UEAAJPEAPEAUIStream@@@Z @ 0x180256A40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Clone(
        Microsoft::Diagnostics::MemoryMappedStream *this,
        struct IStream **a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1DF,
    (int)"onecore\\base\\telemetry\\utc\\include\\MemoryMappedStream.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
