/*
 * XREFs of FllpCreateLoopbackInterface
 * Callers:
 *     FlCompartmentChangeNotificationHandler
 *     FllpEnumerateAndCreateLoopbackInterfaces
 * Callees:
 *     _guard_dispatch_icall
 *     FllAddInterfaceComplete
 *     FlpCreateInterface
 *     FlpDestroyInterface
 *     RoReferenceEx
 *     RtlAcquireWriteLock
 */

__int64 __fastcall FllpCreateLoopbackInterface(ULONG_PTR a1, __int64 a2, int a3)
{
  __int64 v3; // r15
  _EX_RUNDOWN_REF **v4; // rdi
  _EX_RUNDOWN_REF **v7; // rsi
  _EX_RUNDOWN_REF *Interface; // rax
  _EX_RUNDOWN_REF *v9; // rbx
  _EX_RUNDOWN_REF *v11; // r12
  __int128 v12; // xmm1
  ULONG_PTR v13; // xmm0_8
  int Count; // eax
  unsigned int v15; // eax
  _EX_RUNDOWN_REF *v16; // rcx
  _EX_RUNDOWN_REF **v17; // rax
  _EX_RUNDOWN_REF *v18; // rax
  _QWORD *v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // edi
  _QWORD v22[2]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v23; // [rsp+30h] [rbp-50h]
  int v24; // [rsp+34h] [rbp-4Ch]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v26[6]; // [rsp+50h] [rbp-30h] BYREF

  v3 = a1 + 440;
  v4 = (_EX_RUNDOWN_REF **)(a1 + 464);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0LL;
  Interface = FlpCreateInterface(a1);
  v9 = Interface;
  if ( !Interface )
  {
    return 3221225626LL;
  }
  v11 = Interface + 136;
  v12 = *(_OWORD *)(a2 + 16);
  *(_OWORD *)&Interface[136].Count = *(_OWORD *)a2;
  v13 = *(_QWORD *)(a2 + 32);
  *(_OWORD *)&Interface[138].Count = v12;
  Interface[140].Count = v13;
  LODWORD(Interface[138].Count) = a3;
  *(_OWORD *)((char *)&Interface[138].Ptr + 4) = FlIfLoopbackTag;
  Count = Interface[156].Count;
  LODWORD(v9[142].Count) = -1;
  HIDWORD(v9[147].Ptr) = 0;
  HIDWORD(v9[148].Ptr) &= 0xFFFFFF03;
  LODWORD(v9[141].Count) = 1;
  LODWORD(v9[146].Count) = 1;
  HIDWORD(v9[146].Ptr) = 24;
  LODWORD(v9[155].Count) = 14418599;
  LODWORD(v9[156].Count) = Count & 0xFFFFFF03 | 0x54;
  v15 = v9[157].Count & 0xFFFFFF57;
  LODWORD(v9[6].Count) = 2;
  LODWORD(v9[157].Count) = v15 | 0x54;
  LODWORD(v9[158].Count) = v9[158].Count & 0xFFFFFF03 | 0x54;
  LODWORD(v9[159].Count) = v9[159].Count & 0xFFFFFF03 | 0x54;
  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL)) )
  {
    FlpDestroyInterface((char *)v9);
    return 3221225473LL;
  }
  RtlAcquireWriteLock(v3, &LockHandle);
  v16 = *v4;
  v17 = (_EX_RUNDOWN_REF **)*v4;
  if ( *v4 == (_EX_RUNDOWN_REF *)v4 )
  {
    goto LABEL_10;
  }
  do
  {
    v7 = v17 - 2;
    if ( *((_DWORD *)v17 + 270) == *(_DWORD *)(a2 + 8) )
    {
      break;
    }
    v17 = (_EX_RUNDOWN_REF **)*v17;
    v7 = 0LL;
  }
  while ( v17 != v4 );
  if ( !v7 )
  {
LABEL_10:
    v18 = v9 + 2;
    if ( (_EX_RUNDOWN_REF **)v16[1].Count != v4 )
    {
      __fastfail(3u);
    }
    v18->Count = (ULONG_PTR)v16;
    v9[3].Count = (ULONG_PTR)v4;
    v16[1].Count = (ULONG_PTR)v18;
    *v4 = v18;
    ++*(_DWORD *)(v3 + 16);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
  {
    FlpDestroyInterface((char *)v9);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 216) + 32LL), 0xFFFFFFFE) == 3 )
    {
      NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 216) + 16LL));
    }
    return 3221225473LL;
  }
  v19 = *(_QWORD **)(a1 + 216);
  v26[0] = FllAddInterfaceComplete;
  v26[1] = *v19;
  v26[4] = v9 + 145;
  v26[5] = v9 + 37;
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
    FllAddInterfaceComplete((__int64)v22);
  }
  return v21;
}
