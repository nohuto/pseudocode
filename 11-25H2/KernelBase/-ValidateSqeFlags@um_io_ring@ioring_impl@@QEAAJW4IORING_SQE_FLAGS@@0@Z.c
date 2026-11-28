/*
 * XREFs of ?ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z @ 0x180126108
 * Callers:
 *     BuildIoRingReadFile @ 0x180102F10 (BuildIoRingReadFile.c)
 *     BuildIoRingFlushFile @ 0x180132D40 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFileScatter @ 0x180132E70 (BuildIoRingReadFileScatter.c)
 *     BuildIoRingWriteFile @ 0x180133110 (BuildIoRingWriteFile.c)
 *     BuildIoRingWriteFileGather @ 0x180133270 (BuildIoRingWriteFileGather.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::ValidateSqeFlags(__int64 a1, int a2)
{
  int v2; // r9d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( *(_DWORD *)(a1 + 8) != 1 && *(_DWORD *)(a1 + 8) != 2 )
  {
    if ( *(_DWORD *)(a1 + 8) != 300 && *(_DWORD *)(a1 + 8) != 400 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B,
        (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
        (const char *)0x80070006LL);
      return 2147942406LL;
    }
    v2 = 1;
  }
  if ( (~v2 & a2) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6E,
    (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
