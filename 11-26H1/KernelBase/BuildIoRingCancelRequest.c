/*
 * XREFs of BuildIoRingCancelRequest @ 0x180075310
 * Callers:
 *     <none>
 * Callees:
 *     ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ @ 0x180074EE0 (-AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ.c)
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180075644 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x1800756A8 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     ?ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z @ 0x180114DAC (-ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z.c)
 */

__int64 __fastcall BuildIoRingCancelRequest(ioring_impl::um_io_ring *this, int *a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  struct _NT_IORING_SQE *v9; // rbx
  int v10; // ecx
  __int64 v11; // rdx
  struct _NT_IORING_SQE *v12[2]; // [rsp+20h] [rbp-38h] BYREF

  result = anonymous_namespace_::VerifyValidIoRingHandle();
  if ( (int)result >= 0 )
  {
    if ( (*((_BYTE *)this + 16) & 1) != 0 )
      goto LABEL_3;
    if ( *((_DWORD *)this + 2) != 1
      && *((_DWORD *)this + 2) != 2
      && *((_DWORD *)this + 2) != 300
      && *((_DWORD *)this + 2) != 400 )
    {
      return 2147500065LL;
    }
    *(_OWORD *)v12 = *(_OWORD *)a2;
    result = ioring_impl::um_io_ring::ValidateFileRef(this, v12);
    if ( (int)result >= 0 )
    {
LABEL_3:
      v12[0] = 0LL;
      result = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, v12);
      if ( (int)result >= 0 )
      {
        v9 = v12[0];
        v10 = *a2;
        v11 = *((_QWORD *)a2 + 1);
        *(_QWORD *)v12[0] = 4LL;
        *((_QWORD *)v9 + 1) = a4;
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            *((_DWORD *)v9 + 6) = v11;
            *((_DWORD *)v9 + 4) |= 1u;
          }
          else
          {
            di::TelemetryAssert::AssertTriggeredNoArgs();
          }
        }
        else
        {
          *((_QWORD *)v9 + 3) = v11;
          *((_DWORD *)v9 + 4) &= ~1u;
        }
        *((_QWORD *)v9 + 4) = a3;
        return 0LL;
      }
    }
  }
  return result;
}
