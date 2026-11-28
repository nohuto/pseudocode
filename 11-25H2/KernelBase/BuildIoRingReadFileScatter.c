/*
 * XREFs of BuildIoRingReadFileScatter @ 0x180132E70
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x18010311C (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180103180 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     _anonymous_namespace_::SetEntryFile @ 0x180110748 (_anonymous_namespace_--SetEntryFile.c)
 *     ?ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z @ 0x1801116AC (-ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z.c)
 *     ?IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z @ 0x180125168 (-IsOpcodeSupported@um_io_ring@ioring_impl@@QEAA_NW4IORING_OP_CODE@@@Z.c)
 *     ?ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z @ 0x180126108 (-ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z.c)
 *     ?ValidateSegmentArray@um_io_ring@ioring_impl@@QEAAJIQEAT_FILE_SEGMENT_ELEMENT@@I@Z @ 0x1801329CC (-ValidateSegmentArray@um_io_ring@ioring_impl@@QEAAJIQEAT_FILE_SEGMENT_ELEMENT@@I@Z.c)
 */

__int64 __fastcall BuildIoRingReadFileScatter(
        ioring_impl::um_io_ring *this,
        _OWORD *a2,
        unsigned int a3,
        union _FILE_SEGMENT_ELEMENT *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  __int64 result; // rax
  __int64 v13; // rcx
  ioring_impl::um_io_ring *v14; // rcx
  struct _NT_IORING_SQE *v15; // rcx
  __int128 v16; // xmm0
  char *v17; // rbx
  struct _NT_IORING_SQE *v18[2]; // [rsp+20h] [rbp-28h] BYREF

  result = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( (int)result >= 0 )
  {
    if ( (*((_BYTE *)this + 16) & 1) != 0 )
      goto LABEL_8;
    if ( !ioring_impl::um_io_ring::IsOpcodeSupported((__int64)this, 7u) )
      return 2147500065LL;
    result = ioring_impl::um_io_ring::ValidateSqeFlags(v13, a8);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)v18 = *a2;
      result = ioring_impl::um_io_ring::ValidateFileRef((__int64)this, v18);
      if ( (int)result >= 0 )
      {
        result = ioring_impl::um_io_ring::ValidateSegmentArray(v14, a3, a4, a5);
        if ( (int)result >= 0 )
        {
LABEL_8:
          v18[0] = 0LL;
          result = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, v18);
          if ( (int)result >= 0 )
          {
            v15 = v18[0];
            v16 = *a2;
            *(_DWORD *)v18[0] = 7;
            v17 = (char *)v15 + 16;
            *((_QWORD *)v15 + 1) = a7;
            *((_DWORD *)v15 + 1) = a8;
            *(_OWORD *)v18 = v16;
            anonymous_namespace_::SetEntryFile(v18, (_DWORD *)v15 + 6, (_DWORD *)v15 + 4);
            *((_QWORD *)v17 + 4) = a6;
            result = 0LL;
            *((_DWORD *)v17 + 4) = a3;
            *((_QWORD *)v17 + 3) = a4;
            *((_DWORD *)v17 + 10) = a5;
          }
        }
      }
    }
  }
  return result;
}
