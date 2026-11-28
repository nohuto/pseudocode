/*
 * XREFs of BuildIoRingWriteFile @ 0x18013C7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180075644 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x1800756A8 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     _anonymous_namespace_::SetEntryBuffer @ 0x1800759B0 (_anonymous_namespace_--SetEntryBuffer.c)
 *     ?ValidateBufferRef@um_io_ring@ioring_impl@@QEAAJUIORING_BUFFER_REF@@I@Z @ 0x180110D74 (-ValidateBufferRef@um_io_ring@ioring_impl@@QEAAJUIORING_BUFFER_REF@@I@Z.c)
 *     _anonymous_namespace_::SetEntryFile @ 0x180114180 (_anonymous_namespace_--SetEntryFile.c)
 *     ?ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z @ 0x180114DAC (-ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z.c)
 *     ?ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z @ 0x18012B818 (-ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z.c)
 */

__int64 __fastcall BuildIoRingWriteFile(
        ioring_impl::um_io_ring *this,
        __int128 *a2,
        _OWORD *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8)
{
  __int64 result; // rax
  struct _NT_IORING_SQE *v13; // rcx
  __int128 v14; // xmm0
  char *v15; // rbx
  struct _NT_IORING_SQE *v16[2]; // [rsp+20h] [rbp-48h] BYREF

  result = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( (int)result >= 0 )
  {
    if ( (*((_BYTE *)this + 16) & 1) != 0 )
    {
LABEL_13:
      v16[0] = 0LL;
      result = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, v16);
      if ( (int)result >= 0 )
      {
        v13 = v16[0];
        v14 = *a2;
        *(_DWORD *)v16[0] = 5;
        v15 = (char *)v13 + 16;
        *((_QWORD *)v13 + 1) = a7;
        *((_DWORD *)v13 + 1) = a8;
        *(_OWORD *)v16 = v14;
        anonymous_namespace_::SetEntryFile(v16, (_DWORD *)v13 + 6, (_DWORD *)v13 + 4);
        *(_OWORD *)v16 = *a3;
        anonymous_namespace_::SetEntryBuffer((__int64)v16, (_QWORD *)v15 + 2, v15);
        *((_QWORD *)v15 + 3) = a5;
        result = 0LL;
        *((_DWORD *)v15 + 8) = a4;
        *((_DWORD *)v15 + 1) = a6;
      }
      return result;
    }
    if ( *((_DWORD *)this + 2) == 1
      || *((_DWORD *)this + 2) == 2
      || *((_DWORD *)this + 2) != 300 && *((_DWORD *)this + 2) != 400 )
    {
      return 2147500065LL;
    }
    result = ioring_impl::um_io_ring::ValidateSqeFlags((__int64)this, a8);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)v16 = *a2;
      result = ioring_impl::um_io_ring::ValidateFileRef((__int64)this, v16);
      if ( (int)result >= 0 )
      {
        *(_OWORD *)v16 = *a3;
        result = ioring_impl::um_io_ring::ValidateBufferRef((__int64)this, (__int64)v16, a4);
        if ( (int)result >= 0 )
        {
          if ( (a6 & 0xFFFFFFFE) != 0 )
            return 2147942487LL;
          goto LABEL_13;
        }
      }
    }
  }
  return result;
}
