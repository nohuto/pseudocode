/*
 * XREFs of BuildIoRingRegisterFileHandles @ 0x180133040
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x18010311C (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180103180 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180125168 (-IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z.c)
 */

__int64 __fastcall BuildIoRingRegisterFileHandles(ioring_impl::um_io_ring *this, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // ebx
  struct _NT_IORING_SQE *v11; // rax
  struct _NT_IORING_SQE *v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  result = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( (int)result >= 0 )
  {
    if ( (*((_BYTE *)this + 16) & 1) != 0 || ioring_impl::um_io_ring::IsOpcodeSupported((__int64)this, 2u) )
    {
      v12 = 0LL;
      v9 = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, &v12);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v11 = v12;
        *((_DWORD *)this + 22) = a2;
        *((_DWORD *)v11 + 1) = 0;
        *(_DWORD *)v11 = 2;
        *((_QWORD *)v11 + 1) = a4;
        *((_DWORD *)v11 + 7) = a2;
        *((_QWORD *)v11 + 4) = a3;
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE1,
          (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
          (const char *)(unsigned int)v9);
        return v10;
      }
    }
    else
    {
      return 2147500065LL;
    }
  }
  return result;
}
