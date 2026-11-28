/*
 * XREFs of ?ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z @ 0x180114DAC
 * Callers:
 *     BuildIoRingCancelRequest @ 0x180075310 (BuildIoRingCancelRequest.c)
 *     BuildIoRingFlushFile @ 0x18012CA00 (BuildIoRingFlushFile.c)
 *     BuildIoRingReadFileScatter @ 0x18013C510 (BuildIoRingReadFileScatter.c)
 *     BuildIoRingWriteFile @ 0x18013C7B0 (BuildIoRingWriteFile.c)
 *     BuildIoRingWriteFileGather @ 0x18013C910 (BuildIoRingWriteFileGather.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::ValidateFileRef(__int64 a1, _DWORD *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 56) )
    return 0LL;
  if ( *a2 )
  {
    if ( *a2 == 1 )
    {
      if ( a2[2] < *(_DWORD *)(a1 + 88) )
        return 0LL;
      return 2147942874LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36,
        (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  else
  {
    if ( *((_QWORD *)a2 + 1) != -1LL )
      return 0LL;
    return 2147942406LL;
  }
}
