/*
 * XREFs of IppNotifyRouteChangeAtPassive @ 0x14003CE00
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceNsiClientContext @ 0x14003D59C (IppDereferenceNsiClientContext.c)
 *     IppLogRouteNotificationEvent @ 0x14003D7E4 (IppLogRouteNotificationEvent.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x140197368 (Ipv6pUpdatePrefixBasedAddress.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppNotifyRouteChangeAtPassive(_QWORD *P)
{
  volatile signed __int64 **v1; // rbx
  __int64 v3; // r13
  _DWORD *v4; // r12
  char v5; // r14
  __int64 v6; // r15
  _QWORD *v7; // rdi
  int v8; // edx
  int v9; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v11[14]; // [rsp+50h] [rbp-19h] BYREF
  int v12; // [rsp+D0h] [rbp+67h] BYREF
  _QWORD *v13; // [rsp+D8h] [rbp+6Fh]

  v1 = (volatile signed __int64 **)P[2];
  v3 = *((_QWORD *)*v1 + 7);
  v4 = *(_DWORD **)v3;
  v5 = byte_1402339CB & 0x40;
  v6 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v7 = *(_QWORD **)(v6 + 19528);
  v12 = 0;
  v13 = v7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v11, 0, 0x40uLL);
  v11[0] = *v7;
  LOWORD(v11[1]) = 16;
  v11[2] = v1 + 1;
  LODWORD(v11[3]) = 48;
  if ( (int *)v6 != &Ipv4Global )
    LODWORD(v11[3]) = 72;
  v8 = *((_DWORD *)P + 6);
  LODWORD(v11[4]) = 0;
  HIDWORD(v11[1]) = v8;
  if ( v8 == 2 )
  {
    v9 = *((_DWORD *)*v1 + 32);
    v11[5] = &v12;
    v12 = v9;
    v11[6] = 0x1000000004LL;
  }
  LODWORD(v11[7]) = *v4;
  if ( v5 )
    IppLogRouteNotificationEvent((unsigned int)*v1, (_DWORD)v1 + 8, *((_DWORD *)P + 14), 1, v8);
  (*(void (__fastcall **)(_QWORD *))(v13[1] + 8LL))(v11);
  if ( v5 )
    IppLogRouteNotificationEvent((unsigned int)*v1, (_DWORD)v1 + 8, *((_DWORD *)P + 14), 2, *((_DWORD *)P + 6));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 376), &LockHandle);
  while ( *(_DWORD *)(v3 + 384) )
    ;
  if ( (int *)v6 != &Ipv4Global && (*(_BYTE *)(*((_QWORD *)*v1 + 7) + 392LL) & 2) != 0 )
    Ipv6pUpdatePrefixBasedAddress(*v1, v1 + 1, 20LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceNsiClientContext(v6);
  IppDereferenceRoute(*v1);
  ExFreePoolWithTag(P, 0x676E7049u);
}
