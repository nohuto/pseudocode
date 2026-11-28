/*
 * XREFs of WfpPacketQueueInit @ 0x14015CADC
 * Callers:
 *     IppStartInspectionModule @ 0x14015DC28 (IppStartInspectionModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     LwInitializeQueueEx @ 0x14015D85C (LwInitializeQueueEx.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 WfpPacketQueueInit()
{
  NTSTATUS v0; // eax
  __int64 v1; // rcx
  const char *v2; // rdx
  __int64 v3; // rbx
  __int64 v5; // rdi
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-18h]

  memset(&gWfpPacketQueue, 0, 0x80uLL);
  qword_140230F70 = (__int64)&qword_140230F68;
  qword_140230F68 = (__int64)&qword_140230F68;
  dword_140230F80 = KeQueryHighestNodeNumber() + 1;
  v0 = FwpsInjectionHandleCreate0(2u, 4u, &injectionHandle);
  if ( v0
    || (dword_140230F30 = 1, (v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_140230F38)) != 0)
    || (dword_140230F40 = 1, (v0 = FwpsInjectionHandleCreate0(2u, 4u, &qword_140230F48)) != 0)
    || (dword_140230F50 = 1, (v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_140230F58)) != 0) )
  {
    v2 = "FwpsInjectionHandleCreate0";
LABEL_3:
    v3 = WfpReportSysErrorAsNtStatus(v1, (int)v2, v0);
    goto LABEL_4;
  }
  dword_140230F60 = 1;
  v3 = WfpPoolAllocNonPaged(8LL * (unsigned int)dword_140230F80, 0x71707746u, &qword_140230F88);
  if ( !v3 )
  {
    v5 = 0LL;
LABEL_12:
    if ( (unsigned int)v5 >= dword_140230F80 )
    {
      KeInitializeSpinLock(&qword_140230F78);
      return 0LL;
    }
    v3 = WfpPoolAllocNonPaged(17416LL, 0x71707746u, (__int64 *)(qword_140230F88 + 8 * v5));
    if ( v3 )
      goto LABEL_5;
    while ( 1 )
    {
      if ( (unsigned int)v3 >= 0x80 )
      {
        v5 = (unsigned int)(v5 + 1);
        goto LABEL_12;
      }
      LOBYTE(ProcNumber.Group) = 0;
      v0 = LwInitializeQueueEx(
             TcpipDeviceObject,
             (void *)(*(_QWORD *)(qword_140230F88 + 8 * v5) + 136LL * (unsigned int)v3),
             0,
             0,
             0,
             0,
             ProcNumber);
      if ( v0 )
        break;
      ++*(_DWORD *)(*(_QWORD *)(qword_140230F88 + 8 * v5) + 17408LL);
      LODWORD(v3) = v3 + 1;
    }
    v2 = "LwInitializeQueue";
    goto LABEL_3;
  }
LABEL_4:
  if ( v3 )
LABEL_5:
    WfpReportError(v3, (int)"WfpPacketQueueInit");
  return v3;
}
