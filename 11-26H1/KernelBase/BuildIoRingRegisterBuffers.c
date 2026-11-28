/*
 * XREFs of BuildIoRingRegisterBuffers @ 0x18013C640
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x1800756A8 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV?$span@$$CBUIORING_BUFFER_INFO@@$0?0@utl@@PEAPEAU_NT_IORING_SQE@@@Z @ 0x18013BF94 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJV-$span@$$CBUIORING_BUFFER_INFO@@$0-0@.c)
 */

__int64 __fastcall BuildIoRingRegisterBuffers(ioring_impl::um_io_ring *this, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  __int64 result; // rax
  struct _NT_IORING_SQE *v9; // rax
  struct _NT_IORING_SQE *v10; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v11[7]; // [rsp+30h] [rbp-38h] BYREF

  v5 = a2;
  result = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( (int)result >= 0 )
  {
    if ( (*((_BYTE *)this + 16) & 1) != 0
      || *((_DWORD *)this + 2) == 1
      || *((_DWORD *)this + 2) == 2
      || *((_DWORD *)this + 2) == 300
      || *((_DWORD *)this + 2) == 400 )
    {
      v10 = 0LL;
      v11[0] = a3;
      v11[1] = v5;
      result = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, (__int64)v11, &v10);
      if ( (int)result >= 0 )
      {
        v9 = v10;
        *(_QWORD *)v10 = 3LL;
        *((_QWORD *)v9 + 1) = a4;
        *((_QWORD *)v9 + 4) = a3;
        *((_DWORD *)v9 + 7) = v5;
        return 0LL;
      }
    }
    else
    {
      return 2147500065LL;
    }
  }
  return result;
}
