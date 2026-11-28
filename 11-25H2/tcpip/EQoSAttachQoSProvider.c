/*
 * XREFs of EQoSAttachQoSProvider @ 0x140172770
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 */

__int64 __fastcall EQoSAttachQoSProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  const void **Pool2; // rax
  const void **v9; // rsi
  _QWORD *v10; // r15
  NTSTATUS v11; // eax
  __int64 v12; // rcx
  _QWORD *v13; // rdi
  unsigned int v14; // r12d
  int v15; // r8d
  _WORD *v16; // rdx
  void **ProviderDispatch; // [rsp+20h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( &EQoSPacerContext != (struct _NPI_CLIENT_CHARACTERISTICS *)a2 )
    return 3221225488LL;
  v6 = *(_QWORD *)(a3 + 16);
  if ( *(_DWORD *)(v6 + 4) != 1 )
    return 3221226169LL;
  v7 = *(_QWORD *)(v6 + 8) - 0x11D49B1AEB004A19LL;
  if ( *(_QWORD *)(v6 + 8) == 0x11D49B1AEB004A19LL )
    v7 = *(_QWORD *)(v6 + 16) + 0x43A688FBAFFFDC6FLL;
  if ( v7 )
    return 3221226169LL;
  Pool2 = (const void **)ExAllocatePool2(64LL, 48LL, 1666404677LL);
  v9 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *Pool2 = 0LL;
  Pool2[1] = 0LL;
  Pool2[2] = 0LL;
  Pool2[3] = 0LL;
  Pool2[4] = NmrBindingHandle;
  Pool2[5] = (const void *)a2;
  RtlAcquireWriteLock(a2 + 104, &LockHandle);
  *(_QWORD *)(a2 + 88) = v9;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v10 = v9 + 1;
  v11 = NmrClientAttachProvider(NmrBindingHandle, v9, *(const void **)(a2 + 80), (PVOID *)v9, v9 + 1);
  v12 = a2 + 104;
  v13 = (_QWORD *)(a2 + 88);
  v14 = v11;
  if ( v11 >= 0 )
  {
    v15 = *(unsigned __int16 *)*v10;
    v16 = (_WORD *)(*v10 + 2LL);
    if ( (v15 & 0x8000u) != 0 && *v16 == 144 )
    {
      *(_DWORD *)(a2 + 96) = 2;
      return 0LL;
    }
    v12 = a2 + 104;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      LODWORD(ProviderDispatch) = (unsigned __int16)*v16;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_6d08118fdb473d0a0ea6db3a065f7487_Traceguids,
        v15,
        ProviderDispatch);
      v12 = a2 + 104;
      v13 = (_QWORD *)(a2 + 88);
    }
  }
  RtlAcquireWriteLock(v12, &LockHandle);
  *v13 = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExFreePoolWithTag(v9, 0x63535145u);
  return v14;
}
