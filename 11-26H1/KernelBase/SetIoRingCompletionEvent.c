/*
 * XREFs of SetIoRingCompletionEvent @ 0x18013CCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x1800756A8 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     ?HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV?$span@$$CBJ$0?0@utl@@@Z @ 0x180075950 (-HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV-$span@$$CBJ$0-0@utl@@@Z.c)
 */

__int64 __fastcall SetIoRingCompletionEvent(void **a1, __int64 a2)
{
  __int64 result; // rax
  void *v5; // rcx
  NTSTATUS v6; // eax
  signed int v7; // eax
  unsigned int v8; // ebx
  int v9[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 IoRingInformation; // [rsp+50h] [rbp+18h] BYREF

  result = anonymous_namespace_::VerifyValidIoRingHandle((__int64)a1);
  if ( (int)result >= 0 )
  {
    if ( a2 == -1 )
    {
      return 2147942487LL;
    }
    else
    {
      v5 = *a1;
      IoRingInformation = a2;
      *(_QWORD *)v9 = &dword_1802DFA10;
      v10 = 4LL;
      v6 = NtSetInformationIoRing(v5, 1u, 8u, &IoRingInformation);
      v7 = ioring_impl::HRESULT_FROM_NTSTATUS(v6, (__int64)v9);
      v8 = v7;
      if ( v7 >= 0 )
        return 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17A,
          (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
          (const char *)(unsigned int)v7);
      return v8;
    }
  }
  return result;
}
