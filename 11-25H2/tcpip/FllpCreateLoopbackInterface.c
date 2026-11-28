/*
 * XREFs of FllpCreateLoopbackInterface @ 0x1401B659C
 * Callers:
 *     FlCompartmentChangeNotificationHandler @ 0x1401B5FA0 (FlCompartmentChangeNotificationHandler.c)
 *     FllpEnumerateAndCreateLoopbackInterfaces @ 0x1401B6984 (FllpEnumerateAndCreateLoopbackInterfaces.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     FlpDestroyInterface @ 0x1400FFF34 (FlpDestroyInterface.c)
 *     FlpCreateInterface @ 0x14013F934 (FlpCreateInterface.c)
 *     FllAddInterfaceComplete @ 0x1401B60D0 (FllAddInterfaceComplete.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FllpCreateLoopbackInterface(ULONG_PTR a1, __int64 a2, int a3)
{
  __int64 v3; // r15
  _QWORD *v4; // rdi
  _QWORD *v7; // rsi
  struct _EX_RUNDOWN_REF *Interface; // rax
  __int64 v9; // rbx
  struct _EX_RUNDOWN_REF *v11; // r12
  __int128 v12; // xmm1
  ULONG_PTR v13; // xmm0_8
  int Count; // eax
  unsigned int v15; // eax
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // edi
  __int64 v22[2]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v23; // [rsp+30h] [rbp-50h]
  int v24; // [rsp+34h] [rbp-4Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v26[6]; // [rsp+50h] [rbp-30h] BYREF

  v3 = a1 + 440;
  v4 = (_QWORD *)(a1 + 464);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0LL;
  Interface = FlpCreateInterface(a1);
  v9 = (__int64)Interface;
  if ( !Interface )
    return 3221225626LL;
  v11 = Interface + 136;
  v12 = *(_OWORD *)(a2 + 16);
  *(_OWORD *)&Interface[136].Count = *(_OWORD *)a2;
  v13 = *(_QWORD *)(a2 + 32);
  *(_OWORD *)&Interface[138].Count = v12;
  Interface[140].Count = v13;
  LODWORD(Interface[138].Count) = a3;
  *(_OWORD *)((char *)&Interface[138].Ptr + 4) = FlIfLoopbackTag;
  Count = Interface[156].Count;
  *(_DWORD *)(v9 + 1136) = -1;
  *(_DWORD *)(v9 + 1180) = 0;
  *(_DWORD *)(v9 + 1188) &= 0xFFFFFF03;
  *(_DWORD *)(v9 + 1128) = 1;
  *(_DWORD *)(v9 + 1168) = 1;
  *(_DWORD *)(v9 + 1172) = 24;
  *(_DWORD *)(v9 + 1240) = 14418599;
  *(_DWORD *)(v9 + 1248) = Count & 0xFFFFFF03 | 0x54;
  v15 = *(_DWORD *)(v9 + 1256) & 0xFFFFFF57;
  *(_DWORD *)(v9 + 48) = 2;
  *(_DWORD *)(v9 + 1256) = v15 | 0x54;
  *(_DWORD *)(v9 + 1264) = *(_DWORD *)(v9 + 1264) & 0xFFFFFF03 | 0x54;
  *(_DWORD *)(v9 + 1272) = *(_DWORD *)(v9 + 1272) & 0xFFFFFF03 | 0x54;
  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL)) )
  {
    FlpDestroyInterface((char *)v9);
    return 3221225473LL;
  }
  RtlAcquireWriteLock(v3, &LockHandle);
  v16 = (_QWORD *)*v4;
  v17 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 == v4 )
    goto LABEL_10;
  do
  {
    v7 = v17 - 2;
    if ( *((_DWORD *)v17 + 270) == *(_DWORD *)(a2 + 8) )
      break;
    v17 = (_QWORD *)*v17;
    v7 = 0LL;
  }
  while ( v17 != v4 );
  if ( !v7 )
  {
LABEL_10:
    v18 = (_QWORD *)(v9 + 16);
    if ( (_QWORD *)v16[1] != v4 )
      __fastfail(3u);
    *v18 = v16;
    *(_QWORD *)(v9 + 24) = v4;
    v16[1] = v18;
    *v4 = v18;
    ++*(_DWORD *)(v3 + 16);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
  {
    FlpDestroyInterface((char *)v9);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL), 0xFFFFFFFE) == 3 )
      NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 216) + 16LL));
    return 3221225473LL;
  }
  v19 = *(_QWORD **)(a1 + 216);
  v26[0] = FllAddInterfaceComplete;
  v26[1] = *v19;
  v26[4] = v9 + 1160;
  v26[5] = v9 + 296;
  v26[2] = v9;
  v26[3] = v11;
  v20 = (*(__int64 (__fastcall **)(_QWORD *))(v19[1] + 8LL))(v26);
  v21 = v20;
  if ( v20 != 259 )
  {
    v22[1] = 0LL;
    v23 = v20;
    v24 = 0;
    v22[0] = v9;
    FllAddInterfaceComplete(v22);
  }
  return v21;
}
