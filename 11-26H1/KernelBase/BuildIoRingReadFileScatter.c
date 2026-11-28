/*
 * XREFs of BuildIoRingReadFileScatter @ 0x18013C510
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z @ 0x180075644 (-AcquireSubmissionQueueEntry@um_io_ring@ioring_impl@@QEAAJPEAPEAU_NT_IORING_SQE@@@Z.c)
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x1800756A8 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 *     _anonymous_namespace_::SetEntryFile @ 0x180114180 (_anonymous_namespace_--SetEntryFile.c)
 *     ?ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z @ 0x180114DAC (-ValidateFileRef@um_io_ring@ioring_impl@@QEAAJUIORING_HANDLE_REF@@@Z.c)
 *     ?ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z @ 0x18012B818 (-ValidateSqeFlags@um_io_ring@ioring_impl@@QEAAJW4IORING_SQE_FLAGS@@0@Z.c)
 *     ?ValidateSegmentArray@um_io_ring@ioring_impl@@QEAAJIQEAT_FILE_SEGMENT_ELEMENT@@I@Z @ 0x18013C25C (-ValidateSegmentArray@um_io_ring@ioring_impl@@QEAAJIQEAT_FILE_SEGMENT_ELEMENT@@I@Z.c)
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
  ioring_impl::um_io_ring *v13; // rcx
  struct _NT_IORING_SQE *v14; // rcx
  __int128 v15; // xmm0
  char *v16; // rbx
  struct _NT_IORING_SQE *v17[2]; // [rsp+20h] [rbp-48h] BYREF

  result = anonymous_namespace_::VerifyValidIoRingHandle((__int64)this);
  if ( (int)result >= 0 )
  {
    if ( (*((_BYTE *)this + 16) & 1) != 0 )
      goto LABEL_7;
    if ( *((_DWORD *)this + 2) != 400 )
      return 2147500065LL;
    result = ioring_impl::um_io_ring::ValidateSqeFlags((__int64)this, a8);
    if ( (int)result >= 0 )
    {
      *(_OWORD *)v17 = *a2;
      result = ioring_impl::um_io_ring::ValidateFileRef((__int64)this, v17);
      if ( (int)result >= 0 )
      {
        result = ioring_impl::um_io_ring::ValidateSegmentArray(v13, a3, a4, a5);
        if ( (int)result >= 0 )
        {
LABEL_7:
          v17[0] = 0LL;
          result = ioring_impl::um_io_ring::AcquireSubmissionQueueEntry(this, v17);
          if ( (int)result >= 0 )
          {
            v14 = v17[0];
            v15 = *a2;
            *(_DWORD *)v17[0] = 7;
            v16 = (char *)v14 + 16;
            *((_QWORD *)v14 + 1) = a7;
            *((_DWORD *)v14 + 1) = a8;
            *(_OWORD *)v17 = v15;
            anonymous_namespace_::SetEntryFile(v17, (_DWORD *)v14 + 6, (_DWORD *)v14 + 4);
            *((_QWORD *)v16 + 4) = a6;
            result = 0LL;
            *((_DWORD *)v16 + 4) = a3;
            *((_QWORD *)v16 + 3) = a4;
            *((_DWORD *)v16 + 10) = a5;
          }
        }
      }
    }
  }
  return result;
}
