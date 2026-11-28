/*
 * XREFs of LwInitializeQueueEx @ 0x14015D63C
 * Callers:
 *     WfpPacketQueueInit @ 0x14015C8BC (WfpPacketQueueInit.c)
 *     IPSecInitializePacketBatchQueue @ 0x1401897BC (IPSecInitializePacketBatchQueue.c)
 *     IPSecInitializePacketQueue @ 0x140189A3C (IPSecInitializePacketQueue.c)
 * Callees:
 *     memset @ 0x1401B7600 (memset.c)
 */

NTSTATUS __fastcall LwInitializeQueueEx(
        PVOID IoObject,
        char *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        ULONG ProcIndex,
        char a7,
        int a8,
        _PROCESSOR_NUMBER ProcNumber)
{
  bool v13; // zf
  ULONG v14; // eax
  struct _IO_WORKITEM *Pool2; // rax
  struct _KDPC *v16; // rax
  NTSTATUS result; // eax

  memset(a2, 0, 0x88uLL);
  *((_QWORD *)a2 + 10) = IoObject;
  *(_QWORD *)a2 = a2 + 16;
  *((_QWORD *)a2 + 1) = a2 + 16;
  *((_DWORD *)a2 + 14) = a5;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 3);
  *((_DWORD *)a2 + 28) = 0;
  v13 = *((_DWORD *)a2 + 14) == 2;
  *((_DWORD *)a2 + 29) = a8;
  a2[128] = ProcNumber.Group;
  *((_QWORD *)a2 + 5) = a3;
  *((_QWORD *)a2 + 6) = a4;
  if ( !v13 )
  {
    v14 = IoSizeofWorkItem();
    Pool2 = (struct _IO_WORKITEM *)ExAllocatePool2(64LL, v14, 1767338316LL);
    *((_QWORD *)a2 + 8) = Pool2;
    if ( Pool2 )
    {
      IoInitializeWorkItem(IoObject, Pool2);
LABEL_8:
      a2[33] = 1;
      return 0;
    }
    return -1073741670;
  }
  ProcNumber = 0;
  v16 = (struct _KDPC *)ExAllocatePool2(64LL, 64LL, 1767338316LL);
  *((_QWORD *)a2 + 8) = v16;
  if ( !v16 )
    return -1073741670;
  KeInitializeDpc(v16, (PKDEFERRED_ROUTINE)LwDpcWorker, a2);
  a2[76] = a7;
  *((_DWORD *)a2 + 18) = ProcIndex;
  result = KeGetProcessorNumberFromIndex(ProcIndex, &ProcNumber);
  if ( result >= 0 )
  {
    result = KeSetTargetProcessorDpcEx(*((PKDPC *)a2 + 8), &ProcNumber);
    if ( result >= 0 )
      goto LABEL_8;
  }
  return result;
}
