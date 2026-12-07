/*
 * XREFs of MiReadPagefilePage
 * Callers:
 *     MiMakeOutswappedPageResident
 * Callees:
 *     __security_check_cookie
 *     IoPageReadEx
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     MiFlushAllFilesystemPages
 *     MiGetPagingFileOffset
 *     MiInitializeInPageSupport
 *     MiIsPteInStore
 *     MiIsRetryIoStatus
 *     MiLockPageInline
 *     MiReadFromMemoryPagefile
 *     MiSetPageTablePfnBuddy
 *     MiStoreFaultComplete
 *     MiUnlockPage
 *     MiValidatePagefilePageHash
 *     MmUnmapLockedPages
 *     SmPageRead
 */

__int64 __fastcall MiReadPagefilePage(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r15
  CSHORT v6; // r12
  ULONG v7; // r15d
  __int64 v8; // rdi
  BOOL IsPteInStore; // ebx
  __int64 v10; // rsi
  int v11; // r9d
  unsigned __int64 PagingFileOffset; // rax
  ULONG_PTR v13; // rsi
  __int64 v14; // rdi
  NTSTATUS v15; // eax
  unsigned __int8 v16; // al
  NTSTATUS Status; // ebx
  __int64 result; // rax
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  void *v20; // [rsp+50h] [rbp-B8h]
  ULONG_PTR BugCheckParameter2[4]; // [rsp+58h] [rbp-B0h] BYREF
  _KEVENT Event; // [rsp+78h] [rbp-90h] BYREF
  struct _IO_STATUS_BLOCK v23; // [rsp+A8h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter4[11]; // [rsp+B8h] [rbp-50h] BYREF
  int v25; // [rsp+110h] [rbp+8h]
  unsigned int v26; // [rsp+118h] [rbp+10h]
  struct _MDL MemoryDescriptorList; // [rsp+168h] [rbp+60h] BYREF
  __int64 v28; // [rsp+198h] [rbp+90h]

  memset_0(BugCheckParameter2, 0, 0x1C0uLL);
  v4 = 48 * a1 - 0x220000000000LL;
  v5 = a2 << 25 >> 16;
  v20 = (void *)(v5 & 0xFFFFFFFFFFFFF000uLL);
  v6 = 8 * (((unsigned __int16)((v5 & 0xFFF) + 0x1FFF) >> 12) + 6);
  v7 = v5 & 0xFFF;
  while ( 1 )
  {
    v8 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FFLL));
    MiInitializeInPageSupport((__int64)BugCheckParameter2, 0, 0LL);
    IsPteInStore = MiIsPteInStore(v8, *(_QWORD *)(v4 + 16));
    v10 = *(_QWORD *)(v4 + 16) >> 12;
    v26 = v11 & 0xFFFFFBFF | ((IsPteInStore | 0x1000) << 10);
    PagingFileOffset = (unsigned int)MiGetPagingFileOffset(*(_QWORD *)(v4 + 16));
    if ( !IsPteInStore )
    {
      PagingFileOffset = (unsigned __int64)(unsigned int)PagingFileOffset << 12;
    }
    BugCheckParameter4[0] = PagingFileOffset;
    MiSetPageTablePfnBuddy(48 * a1 - 0x220000000000LL, 0x10000000000uLL, 0);
    v13 = v10 & 0xF;
    MemoryDescriptorList.StartVa = v20;
    MemoryDescriptorList.Next = 0LL;
    MemoryDescriptorList.MdlFlags = 16386;
    MemoryDescriptorList.Size = v6;
    MemoryDescriptorList.ByteOffset = v7;
    MemoryDescriptorList.ByteCount = 4096;
    v25 = 4096;
    v28 = a1;
    v14 = *(_QWORD *)(v8 + 8 * v13 + 18528);
    if ( _bittest16((const signed __int16 *)(v14 + 172), 0xBu) )
    {
      MiReadFromMemoryPagefile(v14, (__int64)BugCheckParameter2);
    }
    else
    {
      if ( IsPteInStore )
      {
        v23.Status = 0;
        v23.Information = 0LL;
        v15 = SmPageRead(
                *(_QWORD *)(*(_QWORD *)(v14 + 216) + 184LL),
                (unsigned int *)BugCheckParameter4,
                (unsigned __int64)&MemoryDescriptorList,
                (__int64)&Event,
                (struct _KTHREAD *)&v23);
      }
      else
      {
        v15 = IoPageReadEx(
                *(PFILE_OBJECT *)(v14 + 24),
                &MemoryDescriptorList,
                (LARGE_INTEGER *)BugCheckParameter4,
                &Event,
                &v23,
                0,
                0LL);
      }
      if ( v15 < 0 )
      {
        v23.Information = 0LL;
        v23.Status = v15;
        KeSetEvent(&Event, 0, 0);
      }
    }
    KeWaitForSingleObject(&Event, WrPageIn, 0, 0, 0LL);
    LODWORD(v19) = 0;
    if ( (v26 & 0x400) != 0 )
    {
      MiStoreFaultComplete((ULONG_PTR)BugCheckParameter2, (int *)&v19);
      v16 = MiLockPageInline(48 * a1 - 0x220000000000LL);
      MiUnlockPage(48 * a1 - 0x220000000000LL, v16);
    }
    Status = v23.Status;
    if ( v23.Status >= 0 && *(_QWORD *)(v14 + 184) )
    {
      v26 |= 0x800000u;
      Status = MiValidatePagefilePageHash(BugCheckParameter2);
    }
    if ( (MemoryDescriptorList.MdlFlags & 1) != 0 )
    {
      MmUnmapLockedPages(MemoryDescriptorList.MappedSystemVa, &MemoryDescriptorList);
    }
    result = MiSetPageTablePfnBuddy(48 * a1 - 0x220000000000LL, 0LL, 0);
    if ( Status >= 0 )
    {
      break;
    }
    if ( !MiIsRetryIoStatus(Status, 0x1000uLL) )
    {
      MiFlushAllFilesystemPages(1);
      KeBugCheckEx(0x77u, Status, Status, v13, LODWORD(BugCheckParameter4[0]));
    }
    if ( (v19 & 1) == 0 || (v19 & 2) != 0 )
    {
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiHalfSecond);
    }
  }
  if ( v23.Information != 4096 )
  {
    MiFlushAllFilesystemPages(1);
    KeBugCheckEx(0x77u, 2uLL, Status, v13, LODWORD(BugCheckParameter4[0]));
  }
  return result;
}
