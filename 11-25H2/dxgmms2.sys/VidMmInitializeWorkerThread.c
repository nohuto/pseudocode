/*
 * XREFs of VidMmInitializeWorkerThread
 * Callers:
 *     ?CreateWorkerThread@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     VidMmRequestWorkerThreadStatus
 */

__int64 __fastcall VidMmInitializeWorkerThread(__int64 StartContext, _QWORD *a2)
{
  PVOID v4; // rax
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rax
  bool v9; // zf
  KSTART_ROUTINE *StartRoutine; // rax
  NTSTATUS v11; // edi
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF
  HANDLE ThreadHandle; // [rsp+80h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = operator new(0x48uLL, 0x37346956u, POOL_FLAG_NON_PAGED);
  *(_QWORD *)(StartContext + 24) = v4;
  if ( !v4 )
  {
    return 3221225495LL;
  }
  v6 = 0LL;
  v7 = 3LL;
  do
  {
    KeInitializeEvent((PRKEVENT)(v6 + *(_QWORD *)(StartContext + 24)), SynchronizationEvent, 0);
    v6 += 24LL;
    --v7;
  }
  while ( v7 );
  v8 = *(_QWORD *)StartContext;
  memset(&ObjectAttributes.Length + 1, 0, 20);
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ThreadHandle = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  v9 = (*(_BYTE *)(v8 + 40937) & 0x10) == 0;
  StartRoutine = (KSTART_ROUTINE *)VidMmWorkerThreadProc2;
  if ( v9 )
  {
    StartRoutine = VidMmWorkerThreadProc;
  }
  v11 = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, &ObjectAttributes, 0LL, 0LL, StartRoutine, (PVOID)StartContext);
  if ( v11 >= 0 )
  {
    VidMmRequestWorkerThreadStatus(StartContext, 1u, 0);
    ObfReferenceObject(*(PVOID *)(StartContext + 8));
    ZwClose(ThreadHandle);
    *a2 = *(_QWORD *)(StartContext + 24);
  }
  return (unsigned int)v11;
}
