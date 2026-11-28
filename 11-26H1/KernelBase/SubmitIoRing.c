/*
 * XREFs of SubmitIoRing @ 0x1800753E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x1800756A8 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     ?Submit@um_io_ring@ioring_impl@@QEAAJW4_NT_IORING_SUBMIT_FLAGS@@IIPEAI@Z @ 0x1800756EC (-Submit@um_io_ring@ioring_impl@@QEAAJW4_NT_IORING_SUBMIT_FLAGS@@IIPEAI@Z.c)
 */

__int64 __fastcall SubmitIoRing(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  result = anonymous_namespace_::VerifyValidIoRingHandle();
  if ( (int)result >= 0 )
  {
    v10 = ioring_impl::um_io_ring::Submit(a1, v9, a2, a3, a4);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA4,
        (int)"mincore\\ioringlib\\src\\ioring.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
