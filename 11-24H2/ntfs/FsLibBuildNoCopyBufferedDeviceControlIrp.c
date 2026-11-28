/*
 * XREFs of FsLibBuildNoCopyBufferedDeviceControlIrp @ 0x14012EA18
 * Callers:
 *     FsLibIssueDeviceIoControl @ 0x1400B9F4C (FsLibIssueDeviceIoControl.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

__int64 __fastcall FsLibBuildNoCopyBufferedDeviceControlIrp(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        PIRP *a6,
        __int64 a7)
{
  PIRP Irp; // rbx
  __int64 v10; // rdi
  PETHREAD *v11; // r14
  int v12; // eax
  __int64 v13; // rax
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+38h] [rbp-40h] BYREF

  Irp = *a6;
  if ( *a6 )
  {
    if ( !a7 )
      return 3221225485LL;
  }
  else
  {
    Irp = IoAllocateIrp(*(_BYTE *)(a2 + 76), 0);
    if ( !Irp )
      return 3221225626LL;
  }
  v10 = *((_QWORD *)Irp + 23);
  v11 = (PETHREAD *)((char *)Irp + 152);
  v12 = a5;
  *(_BYTE *)(v10 - 72) = 14;
  *(_DWORD *)(v10 - 64) = a5;
  *(_DWORD *)(v10 - 56) = a4;
  *(_DWORD *)(v10 - 48) = 2987012;
  if ( *a6 )
  {
    *(_DWORD *)a7 = *((_DWORD *)Irp + 4);
    *(_QWORD *)(a7 + 8) = *((_QWORD *)Irp + 3);
    *(_QWORD *)(a7 + 16) = *((_QWORD *)Irp + 14);
    *(_QWORD *)(a7 + 24) = *((_QWORD *)Irp + 1);
    *(_QWORD *)(a7 + 32) = *v11;
    *(_DWORD *)(a7 + 40) = IoGetIoPriorityHint(Irp);
    v12 = a5;
  }
  *((_DWORD *)Irp + 4) = 0;
  *((_QWORD *)Irp + 14) = 0LL;
  *((_QWORD *)Irp + 1) = 0LL;
  if ( a4 || v12 )
    v13 = a3;
  else
    v13 = 0LL;
  *((_QWORD *)Irp + 3) = v13;
  *v11 = KeGetCurrentThread();
  PriorityInfo.PagePriority = 0;
  PriorityInfo.Size = 16;
  PriorityInfo.ThreadPriority = 0xFFFF;
  PriorityInfo.IoPriority = IoPriorityNormal;
  if ( IoRetrievePriorityInfo(Irp, 0LL, *v11, &PriorityInfo) >= 0 )
    IoSetIoPriorityHint(Irp, PriorityInfo.IoPriority);
  *(_QWORD *)(v10 - 32) = a2;
  if ( !*a6 )
    *a6 = Irp;
  return 0LL;
}
