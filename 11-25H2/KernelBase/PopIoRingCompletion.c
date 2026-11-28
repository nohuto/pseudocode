/*
 * XREFs of PopIoRingCompletion @ 0x180103E90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopCompletion@um_io_ring@ioring_impl@@QEAA?AU?$pair@UIORING_CQE@@_N@utl@@XZ @ 0x180103F78 (-PopCompletion@um_io_ring@ioring_impl@@QEAA-AU-$pair@UIORING_CQE@@_N@utl@@XZ.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall PopIoRingCompletion(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // xmm1_8
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+30h] [rbp-28h]
  char v7; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a2 )
    return 2147500035LL;
  if ( ((a1 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    ioring_impl::um_io_ring::PopCompletion(a1, &v5);
    if ( v7 )
    {
      result = 0LL;
      v4 = v6;
      *(_OWORD *)a2 = v5;
      *(_QWORD *)(a2 + 16) = v4;
    }
    else
    {
      v6 = 0LL;
      result = 1LL;
      *(_OWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 16) = v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)0x80070006LL);
    v6 = 0LL;
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = v6;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB8,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
  return result;
}
