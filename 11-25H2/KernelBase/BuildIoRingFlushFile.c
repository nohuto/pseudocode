/*
 * XREFs of BuildIoRingFlushFile @ 0x180132D40
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x18010311C (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180103180 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     _anonymous_namespace_::SetEntryFile @ 0x180110748 (_anonymous_namespace_--SetEntryFile.c)
 *     ?ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z @ 0x1801116AC (-ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z.c)
 *     ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180125168 (-IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z.c)
 *     ?ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z @ 0x180126108 (-ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z.c)
 */

__int64 __fastcall BuildIoRingFlushFile(ioring_impl::um_io_ring *this, __int128 *a2, int a3, __int64 a4, int a5)
{
  __int64 result; // rax
  int v10; // ebx
  int v11; // ebx
  int v12; // edi
  __int64 v13; // rcx
  struct _NT_IORING_SQE *v14; // rax
  __int128 v15; // xmm0
  _DWORD *v16; // rbx
  struct _NT_IORING_SQE *v17[2]; // [rsp+20h] [rbp-28h] BYREF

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
LABEL_18:
      v17[0] = 0LL;
      result = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, v17);
      if ( (int)result >= 0 )
      {
        v14 = v17[0];
        v15 = *a2;
        v16 = (_DWORD *)((char *)v17[0] + 16);
        *(_DWORD *)v17[0] = 6;
        *((_QWORD *)v14 + 1) = a4;
        *((_DWORD *)v14 + 1) = a5;
        *(_OWORD *)v17 = v15;
        anonymous_namespace_::SetEntryFile(v17, v16 + 2, v16);
        result = 0LL;
        v16[1] = v12;
      }
      return result;
    }
    if ( !ioring_impl::um_io_ring::IsOpcodeSupported((__int64)this, 6u) )
      return 2147500065LL;
    result = ioring_impl::um_io_ring::ValidateSqeFlags(v13, a5);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)v17 = *a2;
      result = ioring_impl::um_io_ring::ValidateFileRef((__int64)this, v17);
      if ( (int)result >= 0 )
      {
        if ( v12 == -1 )
          return 2147942487LL;
        goto LABEL_18;
      }
    }
  }
  return result;
}
