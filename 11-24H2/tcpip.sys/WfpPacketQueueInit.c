/*
 * XREFs of WfpPacketQueueInit
 * Callers:
 *     IppStartInspectionModule
 * Callees:
 *     LwInitializeQueueEx
 *     memset
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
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
    v3 = WfpReportSysErrorAsNtStatus(v1, v2, v0);
    goto LABEL_4;
  }
  dword_140230F60 = 1;
  v3 = WfpPoolAllocNonPaged(8LL * (unsigned int)dword_140230F80, 'qpwF', &qword_140230F88);
  if ( !v3 )
  {
    v5 = 0LL;
LABEL_12:
    if ( (unsigned int)v5 >= dword_140230F80 )
    {
      KeInitializeSpinLock(&qword_140230F78);
      return 0LL;
    }
    v3 = WfpPoolAllocNonPaged(0x4408uLL, 'qpwF', (_QWORD *)(qword_140230F88 + 8 * v5));
    if ( v3 )
    {
      goto LABEL_5;
    }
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
             (char *)(*(_QWORD *)(qword_140230F88 + 8 * v5) + 136LL * (unsigned int)v3),
             (__int64)WfpPacketQueueIndicationWorker,
             0LL,
             0,
             0,
             0,
             0,
             ProcNumber);
      if ( v0 )
      {
        break;
      }
      ++*(_DWORD *)(*(_QWORD *)(qword_140230F88 + 8 * v5) + 17408LL);
      LODWORD(v3) = v3 + 1;
    }
    v2 = "LwInitializeQueue";
    goto LABEL_3;
  }
LABEL_4:
  if ( v3 )
  {
LABEL_5:
    WfpReportError(v3, "WfpPacketQueueInit");
  }
  return v3;
}
