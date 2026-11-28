/*
 * XREFs of BuildIoRingCancelRequest @ 0x180132C70
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x18010311C (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180103180 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     _anonymous_namespace_::SetEntryFile @ 0x180110748 (_anonymous_namespace_--SetEntryFile.c)
 *     ?ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z @ 0x1801116AC (-ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z.c)
 *     ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180125168 (-IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z.c)
 */

__int64 __fastcall BuildIoRingCancelRequest(ioring_impl::um_io_ring *this, _OWORD *a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v9; // rcx
  struct _NT_IORING_SQE *v10; // rax
  __int128 v11; // xmm0
  char *v12; // rbx
  struct _NT_IORING_SQE *v13[2]; // [rsp+20h] [rbp-18h] BYREF

  result = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( (int)result >= 0 )
  {
    if ( (*((_BYTE *)this + 16) & 1) != 0 )
      goto LABEL_6;
    if ( !ioring_impl::um_io_ring::IsOpcodeSupported((__int64)this, 4u) )
      return 2147500065LL;
    *(_OWORD *)v13 = *a2;
    result = ioring_impl::um_io_ring::ValidateFileRef(v9, v13);
    if ( (int)result >= 0 )
    {
LABEL_6:
      v13[0] = 0LL;
      result = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, v13);
      if ( (int)result >= 0 )
      {
        v10 = v13[0];
        v11 = *a2;
        *((_DWORD *)v13[0] + 1) = 0;
        v12 = (char *)v10 + 16;
        *(_DWORD *)v10 = 4;
        *((_QWORD *)v10 + 1) = a4;
        *(_OWORD *)v13 = v11;
        anonymous_namespace_::SetEntryFile(v13, (_DWORD *)v10 + 6, (_DWORD *)v10 + 4);
        result = 0LL;
        *((_QWORD *)v12 + 2) = a3;
      }
    }
  }
  return result;
}
