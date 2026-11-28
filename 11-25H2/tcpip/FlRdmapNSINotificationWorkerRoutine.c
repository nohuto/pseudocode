/*
 * XREFs of FlRdmapNSINotificationWorkerRoutine @ 0x1401A4FE0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     FlpDereferenceInterface @ 0x1400FF414 (FlpDereferenceInterface.c)
 *     FlRdmapLogInterfaceEvent @ 0x1401A4F7C (FlRdmapLogInterfaceEvent.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall FlRdmapNSINotificationWorkerRoutine(PDEVICE_OBJECT DeviceObject, _DWORD *Context)
{
  __int64 v3; // rdi
  char v4; // al
  struct _NDIS_RW_LOCK_EX *v5; // rcx
  struct _NDIS_RW_LOCK_EX *v6; // rcx
  __int64 v7; // r14
  int v8; // ecx
  char v9; // al
  char v10; // dl
  struct _NDIS_RW_LOCK_EX *v11; // rcx
  _QWORD v12[8]; // [rsp+20h] [rbp-40h] BYREF
  char v13; // [rsp+98h] [rbp+38h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+A0h] [rbp+40h] BYREF
  int v15; // [rsp+A8h] [rbp+48h] BYREF

  memset(v12, 0, sizeof(v12));
  v3 = *((_QWORD *)Context + 4);
  *(_WORD *)&LockState.OldIrql = 0;
  v15 = 0;
  v13 = 0;
  LockState.Flags = 0;
  v4 = RoReferenceEx((volatile signed __int32 *)(v3 + 232));
  v5 = (struct _NDIS_RW_LOCK_EX *)*((_QWORD *)Context + 5);
  if ( !v4 )
  {
    NdisAcquireRWLockWrite(v5, &LockState, 0);
    v6 = (struct _NDIS_RW_LOCK_EX *)*((_QWORD *)Context + 5);
    Context[50] &= ~4u;
    NdisReleaseRWLock(v6, &LockState);
    goto LABEL_16;
  }
  v7 = *(_QWORD *)(v3 + 224);
  v15 = Context[274];
  v12[0] = *(_QWORD *)v7;
  v12[2] = &v15;
  v12[5] = &v13;
  LODWORD(v12[7]) = Context[276];
  LOWORD(v12[1]) = 0;
  LODWORD(v12[3]) = 4;
  LODWORD(v12[4]) = 1;
  v12[6] = 1LL;
  NdisAcquireRWLockWrite(v5, &LockState, 0);
  while ( 1 )
  {
    v8 = Context[50];
    if ( (v8 & 2) == 0 || (v9 = 1, (Context[49] & 6) != 0) )
      v9 = 0;
    v13 = v9;
    if ( (v8 & 8) != 0 )
    {
      HIDWORD(v12[1]) = 1;
      Context[50] = v8 & 0xFFFFFFF7;
      v10 = 9;
      goto LABEL_13;
    }
    if ( (v8 & 0x10) != 0 )
    {
      HIDWORD(v12[1]) = 2;
      Context[50] = v8 & 0xFFFFFFEF;
      v10 = 10;
      goto LABEL_13;
    }
    if ( (v8 & 0x20) == 0 )
      break;
    HIDWORD(v12[1]) = 0;
    v10 = 11;
LABEL_13:
    FlRdmapLogInterfaceEvent(Context, v10, 0);
    v11 = (struct _NDIS_RW_LOCK_EX *)*((_QWORD *)Context + 5);
    Context[50] &= ~0x20u;
    NdisReleaseRWLock(v11, &LockState);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v7 + 8) + 8LL))(v12);
    NdisAcquireRWLockWrite(*((PNDIS_RW_LOCK_EX *)Context + 5), &LockState, 0);
    *((_QWORD *)Context + 131) = MEMORY[0xFFFFF78000000008];
    Context[264] = HIDWORD(v12[1]);
    *((_BYTE *)Context + 1060) = v13;
  }
  Context[50] = v8 & 0xFFFFFFFB;
  NdisReleaseRWLock(*((PNDIS_RW_LOCK_EX *)Context + 5), &LockState);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 232), 0xFFFFFFFE) == 3 )
  {
    *(_QWORD *)(v3 + 224) = 0LL;
    NmrClientDetachProviderComplete(*(HANDLE *)(v7 + 16));
  }
LABEL_16:
  FlpDereferenceInterface(Context);
}
