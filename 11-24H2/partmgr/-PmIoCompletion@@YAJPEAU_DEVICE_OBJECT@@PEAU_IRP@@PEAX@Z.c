/*
 * XREFs of ?PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x140002340
 * Callers:
 *     <none>
 * Callees:
 *     ?PmUpdateIoPower@@YAXPEAU_DISK_POWER_CONTEXT@@PEAU_IRP@@_K2@Z @ 0x140002710 (-PmUpdateIoPower@@YAXPEAU_DISK_POWER_CONTEXT@@PEAU_IRP@@_K2@Z.c)
 *     ?PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x140009550 (-PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmUpdateOffline @ 0x14000A8D4 (PmUpdateOffline.c)
 *     _guard_dispatch_icall @ 0x1400126F0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PmIoCompletion(struct _DEVICE_OBJECT *a1, struct _IRP *a2, void *a3)
{
  __int64 v3; // r14
  volatile signed __int64 *v4; // r12
  char *v6; // rsi
  char v7; // r15
  __int64 v8; // rbx
  ULONG64 v9; // rdi
  unsigned int v10; // eax
  char v11; // r8
  __int64 v12; // rdx
  char v13; // cl
  char v14; // cl
  unsigned __int64 v15; // rbx
  struct _DISK_POWER_CONTEXT *v16; // r15
  char v17; // al
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdx
  void (__fastcall **v20)(__int64, _QWORD, struct _IRP *); // rax
  void (__fastcall *v21)(__int64, _QWORD, struct _IRP *); // rax
  __int64 v22; // rcx
  int v23; // eax
  __int64 result; // rax
  unsigned __int64 v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rdx
  KIRQL v28; // r10
  unsigned __int64 QpcTimeStamp; // [rsp+60h] [rbp+8h] BYREF
  __int64 v30; // [rsp+68h] [rbp+10h]
  void *v31; // [rsp+70h] [rbp+18h]

  v31 = a3;
  v3 = *((_QWORD *)a1 + 8);
  v4 = 0LL;
  v6 = (char *)*((_QWORD *)a2 + 23);
  v30 = *((_QWORD *)PmControlObject + 8);
  if ( *((_BYTE *)a2 + 65) )
    v6[3] |= 1u;
  v7 = v6[1];
  v8 = *(_QWORD *)(v3 + 720);
  QpcTimeStamp = 0LL;
  v9 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  *((_QWORD *)v6 + 1) = v9 - *((_QWORD *)v6 + 1);
  v10 = 1;
  if ( (v7 & 1) != 0 && v8 )
  {
    if ( (v7 & 2) != 0 )
    {
      v11 = 1;
    }
    else
    {
      v11 = 0;
      v10 = 0;
    }
    if ( *(_DWORD *)(v8 + 64) == 1 )
      *(_QWORD *)(v8 + 80) = v9;
    if ( v11 && *(_DWORD *)(v8 + 68) == 1 )
      *(_QWORD *)(v8 + 88) = v9;
    _InterlockedAdd64((volatile signed __int64 *)(v8 + 64), -(__int64)(((unsigned __int64)v10 << 32) | 1));
    v12 = *(_QWORD *)(*(_QWORD *)(v8 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
    if ( v12 )
    {
      v13 = **((_BYTE **)a2 + 23);
      switch ( v13 )
      {
        case 3:
          *(_QWORD *)v12 += *((_QWORD *)a2 + 7);
          ++*(_DWORD *)(v12 + 48);
          *(_QWORD *)(v12 + 16) += *((_QWORD *)v6 + 1);
          break;
        case 4:
          *(_QWORD *)(v12 + 8) += *((_QWORD *)a2 + 7);
          ++*(_DWORD *)(v12 + 52);
          *(_QWORD *)(v12 + 24) += *((_QWORD *)v6 + 1);
          break;
        case 9:
          ++*(_DWORD *)(v12 + 56);
          *(_QWORD *)(v12 + 32) += *((_QWORD *)v6 + 1);
          break;
      }
      if ( (*((_DWORD *)a2 + 4) & 8) != 0 )
        ++*(_DWORD *)(v12 + 60);
      if ( v11 )
      {
        v14 = **((_BYTE **)a2 + 23);
        switch ( v14 )
        {
          case 3:
            *(_QWORD *)(v12 + 64) += *((_QWORD *)a2 + 7);
            ++*(_DWORD *)(v12 + 112);
            *(_QWORD *)(v12 + 80) += *((_QWORD *)v6 + 1);
            break;
          case 4:
            *(_QWORD *)(v12 + 72) += *((_QWORD *)a2 + 7);
            ++*(_DWORD *)(v12 + 116);
            *(_QWORD *)(v12 + 88) += *((_QWORD *)v6 + 1);
            break;
          case 9:
            ++*(_DWORD *)(v12 + 120);
            *(_QWORD *)(v12 + 96) += *((_QWORD *)v6 + 1);
            break;
        }
        if ( (*((_DWORD *)a2 + 4) & 8) != 0 )
          ++*(_DWORD *)(v12 + 124);
      }
    }
  }
  v15 = *((_QWORD *)v6 + 1);
  v16 = *(struct _DISK_POWER_CONTEXT **)(v3 + 1144);
  if ( (unsigned __int8)PoEnergyEstimationEnabled() && v16 )
    PmUpdateIoPower(v16, a2, v9, v15);
  if ( IoGetIoPriorityHint(a2) > IoPriorityLow )
  {
    v17 = *v6;
    if ( *v6 == 3 )
    {
      v4 = (volatile signed __int64 *)(v3 + 792);
    }
    else if ( v17 == 4 )
    {
      v4 = (volatile signed __int64 *)(v3 + 800);
    }
    else if ( v17 == 9 )
    {
      v4 = (volatile signed __int64 *)(v3 + 808);
    }
    v18 = *v4;
    do
    {
      v19 = *((_QWORD *)v6 + 1);
      if ( v19 <= v18 )
        break;
      v25 = v18;
      v18 = _InterlockedCompareExchange64(v4, v19, v18);
    }
    while ( v18 != v25 );
  }
  v20 = *(void (__fastcall ***)(__int64, _QWORD, struct _IRP *))(v3 + 712);
  if ( v20 && *v20 )
  {
    v21 = *v20;
    v22 = (unsigned int)v31;
    *((_QWORD *)v6 + 1) = *((_QWORD *)v6 + 1) * *(_QWORD *)(v30 + 432) / 10000000LL;
    v21(v22, *(unsigned int *)(v3 + 168), a2);
  }
  v23 = *((_DWORD *)a2 + 12);
  switch ( v23 )
  {
    case -2147483626:
      PmPropagateVerify((struct _DEVICE_EXTENSION *)v3);
      return 0LL;
    case -1073740703:
      v26 = 5LL;
      break;
    case -1073740693:
      v26 = 6LL;
      break;
    case -1073740692:
      v26 = 7LL;
      break;
    case -1073740642:
      v26 = 8LL;
      break;
    default:
      return 0LL;
  }
  result = 0LL;
  if ( !*(_DWORD *)(v3 + 516) )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 884), 1, 0) )
    {
      KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 112));
      LOBYTE(v27) = 1;
      PmUpdateOffline(v3, v27);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 112), v28);
      _InterlockedExchange((volatile __int32 *)(v3 + 520), 0);
      IoQueueWorkItem(*(PIO_WORKITEM *)(v3 + 888), PmOfflineDiskWorkItem, CriticalWorkQueue, (PVOID)v26);
    }
    return 0LL;
  }
  return result;
}
