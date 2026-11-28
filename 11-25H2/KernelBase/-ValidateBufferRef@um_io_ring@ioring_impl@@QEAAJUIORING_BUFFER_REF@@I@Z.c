/*
 * XREFs of ?ValidateBufferRef@um_io_ring@ioring_impl@@QEAAJUIORING_BUFFER_REF@@I@Z @ 0x18010DF04
 * Callers:
 *     BuildIoRingWriteFile @ 0x180133110 (BuildIoRingWriteFile.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::ValidateBufferRef(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 56) )
    return 0LL;
  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 1 )
    {
      v3 = *(_QWORD *)(a2 + 8);
      v4 = *(_QWORD *)(a1 + 64);
      if ( (unsigned int)v3 < (unsigned __int64)((*(_QWORD *)(a1 + 72) - v4) >> 2)
        && (unsigned int)(a3 + HIDWORD(v3)) <= *(_DWORD *)(v4 + 4LL * (unsigned int)v3) )
      {
        return 0LL;
      }
      return 2147942874LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  else
  {
    if ( *(_QWORD *)(a2 + 8) )
      return 0LL;
    return 2147500035LL;
  }
}
