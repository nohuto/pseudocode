/*
 * XREFs of HalpIommuCreateDevice
 * Callers:
 *     HalpIommuUnblockDevice
 *     IommuCreateAtsDevice
 *     IommuDeviceCreate
 *     IommuDomainAttachDevice
 *     IommuMapDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExWaitForRundownProtectionRelease
 *     HalpIommuCheckDpptException
 *     HalpIommuCloneDeviceId
 *     HalpIommuCreateDeviceInternal
 *     HalpIommuQueryAcpiDeviceMapping
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     IidAreIdsStrictlyEqual
 *     IommupDeviceDisablePasidTaggedDma
 *     IommupDeviceEnablePasidTaggedDma
 *     IommupDeviceGetPasidSettings
 *     IommupHvUnregisterDeviceId
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall HalpIommuCreateDevice(void *a1, void *a2, __int64 *a3, __int32 a4, __int64 *a5)
{
  __int64 v6; // rdi
  PVOID v7; // r13
  __int64 *v8; // rax
  int v9; // edx
  signed __int8 v10; // cf
  __int64 *v11; // rbx
  unsigned __int8 CurrentIrql; // r12
  __int64 v13; // rsi
  _DWORD *v14; // r14
  __int64 v15; // r8
  int v16; // ecx
  int v17; // edx
  int v18; // ecx
  int v19; // ecx
  bool v20; // al
  int PasidSettings; // ebx
  PVOID v22; // r14
  char v23; // r15
  char v24; // dl
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  char v28; // al
  char v29; // r14
  char v30; // r15
  void *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  void *v35; // rax
  bool v36; // zf
  unsigned __int64 v37; // r14
  _DWORD *v38; // r15
  __int64 v39; // r8
  ULONG_PTR *v40; // rcx
  PVOID v41; // rbx
  __int64 *v42; // rdx
  __int64 *v43; // rax
  unsigned __int8 v44; // di
  __int64 *v45; // rax
  __int64 v46; // rdx
  char v48; // [rsp+31h] [rbp-4Fh]
  char v49; // [rsp+32h] [rbp-4Eh]
  char v50; // [rsp+33h] [rbp-4Dh]
  char v51; // [rsp+35h] [rbp-4Bh] BYREF
  char v52; // [rsp+36h] [rbp-4Ah] BYREF
  char v53; // [rsp+37h] [rbp-49h] BYREF
  char v54; // [rsp+38h] [rbp-48h]
  void *v55; // [rsp+40h] [rbp-40h] BYREF
  __int64 v56; // [rsp+48h] [rbp-38h] BYREF
  ULONG_PTR *v57; // [rsp+50h] [rbp-30h] BYREF
  __int64 v58; // [rsp+58h] [rbp-28h] BYREF
  __int128 v59; // [rsp+68h] [rbp-18h] BYREF
  __int64 v60; // [rsp+78h] [rbp-8h]
  void *Src; // [rsp+C0h] [rbp+40h] BYREF
  PVOID Object; // [rsp+C8h] [rbp+48h]
  __int64 *v63; // [rsp+D0h] [rbp+50h]

  v63 = a3;
  Object = a2;
  Src = a1;
  v58 = 0LL;
  v55 = 0LL;
  v60 = 0LL;
  v57 = 0LL;
  v56 = 0LL;
  v51 = 0;
  v59 = 0LL;
  v6 = 0LL;
  v52 = 0;
  v50 = 0;
  v7 = 0LL;
  v48 = 0;
  v53 = 0;
  v49 = 0;
  v54 = 0;
  v8 = KeAbPreAcquire((__int64)&HalpIommuDeviceCreatedListPushLock, 0LL, 0LL);
  v10 = _interlockedbittestandset64((volatile signed __int32 *)&HalpIommuDeviceCreatedListPushLock, 0LL);
  v11 = v8;
  if ( v10 )
  {
    ExfAcquirePushLockExclusiveEx(
      &HalpIommuDeviceCreatedListPushLock,
      (char *)v8,
      (__int64)&HalpIommuDeviceCreatedListPushLock);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v9) = 15;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
  v13 = HalpIommuDeviceCreatedList;
  v14 = Src;
  while ( (__int64 *)v13 != &HalpIommuDeviceCreatedList )
  {
    if ( IidAreIdsStrictlyEqual(*(int **)(v13 + 16), (__int64)v14) )
    {
      v15 = *(_QWORD *)(v13 + 24);
      v16 = *(_DWORD *)(v15 + 392);
      v17 = *(_DWORD *)(v15 + 388);
      if ( v16 == a4 )
      {
        goto LABEL_24;
      }
      if ( v16 )
      {
        v18 = v16 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            if ( v19 == 1 )
            {
              goto LABEL_16;
            }
LABEL_19:
            PasidSettings = -1073741637;
LABEL_20:
            v22 = Object;
            v23 = 0;
            goto LABEL_37;
          }
LABEL_24:
          _InterlockedExchange((volatile __int32 *)(v15 + 392), a4);
          PasidSettings = IommupDeviceGetPasidSettings(v63, &v51, &v52, &v53);
          if ( PasidSettings < 0 )
          {
            goto LABEL_20;
          }
          v24 = v52 || v51;
          v25 = *(_QWORD *)(v13 + 24);
          if ( *(_BYTE *)(v25 + 274) != v24 || *(_BYTE *)(v25 + 273) != v51 || *(_BYTE *)(v25 + 272) != v53 )
          {
            goto LABEL_19;
          }
          ++*(_DWORD *)(v13 + 32);
          PasidSettings = 0;
          v22 = Object;
          v7 = *(PVOID *)(v25 + 8);
          v48 = 1;
          *a5 = v25;
          if ( !v22 || v22 == v7 )
          {
            v23 = 0;
          }
          else
          {
            *(_QWORD *)(v25 + 8) = v22;
            v23 = 1;
            if ( v7 )
            {
              v54 = 1;
            }
          }
LABEL_37:
          ExReleaseSpinLockExclusiveFromDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
          if ( v23 )
          {
            ObfReferenceObjectWithTag(v22, 'DlaH');
            if ( v54 )
            {
              ObfDereferenceObjectWithTag(v7, 'DlaH');
            }
          }
LABEL_42:
          v28 = v50;
          v29 = v48;
          v30 = v49;
          if ( PasidSettings >= 0 )
          {
            goto LABEL_94;
          }
          if ( v6 )
          {
LABEL_44:
            if ( *(_BYTE *)(v6 + 274) )
            {
              IommupDeviceDisablePasidTaggedDma(v6, v26);
            }
            v31 = *(void **)(v6 + 8);
            if ( v31 )
            {
              ObfDereferenceObjectWithTag(v31, 'DlaH');
            }
            if ( v30 )
            {
              v32 = *(_QWORD *)(v6 + 32);
              if ( HalpHvIommu )
              {
                IommupHvUnregisterDeviceId(v32);
              }
              else
              {
                guard_dispatch_icall_no_overrides(*(_QWORD *)(v32 + 16), *(_QWORD *)(v6 + 40), 0LL);
              }
            }
            HalpMmAllocCtxFree((__int64)v31, v6);
            v28 = v50;
          }
          if ( v29 )
          {
            --*(_DWORD *)(v13 + 32);
          }
          if ( v28 )
          {
LABEL_89:
            v46 = *(_QWORD *)(v13 + 16);
            if ( v46 )
            {
              HalpMmAllocCtxFree(v27, v46);
            }
            HalpMmAllocCtxFree(v27, v13);
          }
          if ( v55 )
          {
            HalpMmAllocCtxFree(v27, (__int64)v55);
          }
          goto LABEL_94;
        }
        if ( a4 != 2 )
        {
          goto LABEL_19;
        }
        if ( v17 == 2 )
        {
          goto LABEL_24;
        }
        v20 = 0;
      }
      else
      {
LABEL_16:
        v20 = a4 != 1;
        if ( a4 == 2 && v17 != 2 )
        {
          goto LABEL_19;
        }
      }
      if ( !v20 )
      {
        goto LABEL_19;
      }
      goto LABEL_24;
    }
    v13 = *(_QWORD *)v13;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  v34 = HalpMmAllocCtxAlloc(v33, 40LL);
  v13 = v34;
  if ( !v34 )
  {
    PasidSettings = -1073741670;
    goto LABEL_94;
  }
  *(_OWORD *)v34 = 0LL;
  *(_OWORD *)(v34 + 16) = 0LL;
  *(_QWORD *)(v34 + 32) = 0LL;
  v50 = 1;
  PasidSettings = HalpIommuCloneDeviceId(v14, (__int64 *)(v34 + 16));
  if ( PasidSettings < 0 )
  {
    goto LABEL_42;
  }
  v35 = (void *)HalpMmAllocCtxAlloc(v27, 424LL);
  v6 = (__int64)v35;
  if ( !v35 )
  {
    PasidSettings = -1073741670;
    goto LABEL_89;
  }
  memset_0(v35, 0, 0x1A8uLL);
  v36 = HalpHvIommu == 0;
  *(_QWORD *)(v13 + 24) = v6;
  *(_DWORD *)(v6 + 388) = a4;
  *(_DWORD *)(v6 + 392) = a4;
  *(_QWORD *)(v6 + 416) = 0LL;
  if ( v36 )
  {
    PasidSettings = HalpIommuCreateDeviceInternal((__int64)v14, v6, &v56, &v57);
    if ( PasidSettings < 0 )
    {
      goto LABEL_42;
    }
    v40 = v57;
    *(_QWORD *)(v6 + 40) = v56;
    *(_QWORD *)(v6 + 32) = v40;
    if ( v40[26] )
    {
      LOBYTE(v39) = 1;
      guard_dispatch_icall_no_overrides(v40[2], v14, v39, &v58);
      *(_QWORD *)(v6 + 48) = v58;
    }
    *(_QWORD *)(v6 + 64) = 0LL;
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v6 + 64));
    _InterlockedExchange64((volatile __int64 *)(v6 + 64), 1LL);
    *(_DWORD *)(v6 + 72) = -1;
    v38 = Src;
  }
  else
  {
    if ( *v14 == 2 )
    {
      PasidSettings = HalpIommuQueryAcpiDeviceMapping((__int64)v14, (__int64)&v59);
      if ( PasidSettings < 0 )
      {
        goto LABEL_42;
      }
      PasidSettings = HalpIommuCloneDeviceId(&v59, (__int64 *)&Src);
      if ( PasidSettings < 0 )
      {
        goto LABEL_42;
      }
      v55 = Src;
    }
    v37 = _InterlockedIncrement(&HalpHvLogicalId);
    if ( v37 > 0x1FFFFFFFFFFFFFFFLL )
    {
      PasidSettings = -1073741670;
LABEL_65:
      v30 = 0;
      v29 = 0;
      goto LABEL_44;
    }
    v38 = Src;
    PasidSettings = guard_dispatch_icall_no_overrides((__int64)Src, v37);
    if ( PasidSettings < 0 )
    {
      goto LABEL_65;
    }
    *(_QWORD *)(v6 + 32) = v37;
  }
  v49 = 1;
  if ( !v55 )
  {
    PasidSettings = HalpIommuCloneDeviceId(v38, (__int64 *)&v55);
    if ( PasidSettings < 0 )
    {
      goto LABEL_42;
    }
  }
  v41 = Object;
  *(_QWORD *)v6 = v55;
  if ( v41 )
  {
    ObfReferenceObjectWithTag(v41, 'DlaH');
  }
  v42 = v63;
  *(_QWORD *)(v6 + 8) = v41;
  *(_QWORD *)(v6 + 368) = v6 + 360;
  *(_QWORD *)(v6 + 360) = v6 + 360;
  *(_QWORD *)(v6 + 376) = 0LL;
  PasidSettings = IommupDeviceEnablePasidTaggedDma(v6, v42);
  if ( PasidSettings < 0 )
  {
    goto LABEL_42;
  }
  *(_BYTE *)(v6 + 88) = HalpIommuCheckDpptException(v38);
  v43 = a5;
  *(_DWORD *)(v13 + 32) = 1;
  *v43 = v6;
  v44 = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v44, 15);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
  v45 = (__int64 *)qword_140FC1C78;
  if ( *(__int64 **)qword_140FC1C78 != &HalpIommuDeviceCreatedList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v13 = &HalpIommuDeviceCreatedList;
  *(_QWORD *)(v13 + 8) = v45;
  *v45 = v13;
  qword_140FC1C78 = v13;
  ExReleaseSpinLockExclusiveFromDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v44);
  }
  __writecr8(v44);
LABEL_94:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpIommuDeviceCreatedListPushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&HalpIommuDeviceCreatedListPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&HalpIommuDeviceCreatedListPushLock);
  return (unsigned int)PasidSettings;
}
