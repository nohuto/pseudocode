/*
 * XREFs of BuildIoRingFlushFile @ 0x18012CA00
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180075644 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x1800756A8 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     _anonymous_namespace_::SetEntryFile @ 0x180114180 (_anonymous_namespace_--SetEntryFile.c)
 *     ?ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z @ 0x180114DAC (-ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z.c)
 *     ?ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z @ 0x18012B818 (-ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z.c)
 */

__int64 __fastcall BuildIoRingFlushFile(ioring_impl::um_io_ring *this, __int128 *a2, int a3, __int64 a4, int a5)
{
  __int64 result; // rax
  int v10; // ebx
  int v11; // ebx
  int v12; // edi
  struct _NT_IORING_SQE *v13; // rax
  __int128 v14; // xmm0
  _DWORD *v15; // rbx
  struct _NT_IORING_SQE *v16[2]; // [rsp+20h] [rbp-48h] BYREF

  result = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      v10 = a3 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
            v12 = 2;
          else
            v12 = -1;
        }
        else
        {
          v12 = 4;
        }
      }
      else
      {
        v12 = 1;
      }
    }
    else
    {
      v12 = 0;
    }
    if ( (*((_BYTE *)this + 16) & 1) != 0 )
    {
LABEL_21:
      v16[0] = 0LL;
      result = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, v16);
      if ( (int)result >= 0 )
      {
        v13 = v16[0];
        v14 = *a2;
        v15 = (_DWORD *)((char *)v16[0] + 16);
        *(_DWORD *)v16[0] = 6;
        *((_QWORD *)v13 + 1) = a4;
        *((_DWORD *)v13 + 1) = a5;
        *(_OWORD *)v16 = v14;
        anonymous_namespace_::SetEntryFile(v16, v15 + 2, v15);
        result = 0LL;
        v15[1] = v12;
      }
      return result;
    }
    if ( *((_DWORD *)this + 2) == 1
      || *((_DWORD *)this + 2) == 2
      || *((_DWORD *)this + 2) != 300 && *((_DWORD *)this + 2) != 400 )
    {
      return 2147500065LL;
    }
    result = ioring_impl::um_io_ring::ValidateSqeFlags((__int64)this, a5);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)v16 = *a2;
      result = ioring_impl::um_io_ring::ValidateFileRef((__int64)this, v16);
      if ( (int)result >= 0 )
      {
        if ( v12 == -1 )
          return 2147942487LL;
        goto LABEL_21;
      }
    }
  }
  return result;
}
