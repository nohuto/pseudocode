/*
 * XREFs of BuildIoRingRegisterFileHandles @ 0x18013C6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180075644 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x1800756A8 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     ?ULongLongToUInt@@YAJ_KPEAI@Z @ 0x180106CB4 (-ULongLongToUInt@@YAJ_KPEAI@Z.c)
 */

__int64 __fastcall BuildIoRingRegisterFileHandles(
        ioring_impl::um_io_ring *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v5; // rsi
  __int64 result; // rax
  int v9; // ebx
  int v10; // eax
  struct _NT_IORING_SQE *v11; // rax
  unsigned int v12; // [rsp+20h] [rbp-38h] BYREF
  struct _NT_IORING_SQE *v13; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = a2;
  result = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( (int)result >= 0 )
  {
    if ( (*((_BYTE *)this + 16) & 1) == 0
      && *((_DWORD *)this + 2) != 1
      && *((_DWORD *)this + 2) != 2
      && *((_DWORD *)this + 2) != 300
      && *((_DWORD *)this + 2) != 400 )
    {
      return 2147500065LL;
    }
    v13 = 0LL;
    v12 = 0;
    v9 = ULongLongToUInt(v5, &v12);
    if ( v9 < 0 )
      return (unsigned int)v9;
    v10 = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, &v13);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE1,
        (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
        (const char *)(unsigned int)v10);
      return (unsigned int)v9;
    }
    *((_DWORD *)this + 22) = v12;
    v11 = v13;
    *(_QWORD *)v13 = 2LL;
    *((_QWORD *)v11 + 1) = a4;
    *((_DWORD *)v11 + 7) = v5;
    *((_QWORD *)v11 + 4) = a3;
    return 0LL;
  }
  return result;
}
