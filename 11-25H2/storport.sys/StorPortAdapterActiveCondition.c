/*
 * XREFs of StorPortAdapterActiveCondition
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqq_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaCallMiniportUnitControl
 *     RaidAdapterRestartGateway
 *     RaidIsUnitControlSupported
 *     RaMiniportIsFeatureSupported
 *     RiNormalizeDeviceQueue
 *     StorAcquireLockForAllGateways
 *     StorNextIoGatewayItem
 *     StorSubmitIoGatewayItem
 */

void __fastcall StorPortAdapterActiveCondition(__int64 a1, int a2, __int64 a3)
{
  int v3; // r13d
  __int64 v4; // rbx
  char v5; // r9
  __int64 v6; // r8
  char v7; // al
  __int64 v8; // rax
  void (__fastcall *v9)(__int64, __int64, _QWORD *); // rax
  char v10; // dl
  bool v11; // si
  KSPIN_LOCK *v12; // rcx
  signed __int32 v13; // edi
  KSPIN_LOCK v14; // r9
  unsigned int v15; // esi
  char *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 *v19; // r14
  KIRQL v20; // r13
  KIRQL v21; // al
  signed __int64 v22; // r15
  bool v23; // zf
  signed __int64 v24; // rax
  __int64 v25; // rax
  signed __int64 v26; // rdi
  __int64 v27; // r15
  char v28; // r8
  __int64 v29; // rax
  signed __int64 v30; // rdx
  signed __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // esi
  __int64 i; // rsi
  signed __int64 v35; // rax
  signed __int64 v36; // rtt
  __int64 v37; // rcx
  char v38; // dl
  __int64 *v39; // r14
  KIRQL v40; // r12
  __int64 v41; // rdx
  __int64 v42; // rcx
  _DWORD *v43; // r9
  __int64 v44; // rcx
  _DWORD *v45; // r9
  __int64 v46; // rcx
  _DWORD *v47; // r9
  __int64 v48; // rcx
  _DWORD *v49; // r9
  __int64 v50; // rcx
  _DWORD *v51; // r9
  __int64 v52; // rcx
  _DWORD *v53; // r9
  __int64 v54; // rcx
  _DWORD *v55; // r9
  __int64 v56; // rcx
  _DWORD *v57; // r9
  __int64 v58; // rcx
  _DWORD *v59; // r9
  __int64 v60; // rcx
  _DWORD *v61; // r9
  __int64 v62; // rcx
  _DWORD *v63; // r9
  __int64 v64; // rcx
  _DWORD *v65; // r9
  __int64 v66; // rcx
  _DWORD *v67; // r9
  __int64 v68; // rcx
  _DWORD *v69; // r9
  __int64 v70; // rcx
  _DWORD *v71; // r9
  __int64 v72; // rcx
  _DWORD *v73; // r9
  __int64 v74; // rcx
  _DWORD *v75; // r9
  __int64 v76; // rcx
  _DWORD *v77; // r9
  __int64 v78; // rcx
  __int64 v79; // rcx
  KIRQL v80; // al
  __int64 v81; // rdx
  int v82; // ecx
  __int64 v83; // [rsp+28h] [rbp-E0h]
  __int64 v84; // [rsp+30h] [rbp-D8h]
  KIRQL v85; // [rsp+38h] [rbp-D0h]
  KIRQL v86; // [rsp+39h] [rbp-CFh]
  int v87; // [rsp+3Ch] [rbp-CCh]
  _QWORD v89[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v90; // [rsp+58h] [rbp-B0h]
  char v91; // [rsp+5Ch] [rbp-ACh]
  __int16 v92; // [rsp+5Dh] [rbp-ABh]
  char v93; // [rsp+5Fh] [rbp-A9h]
  PEX_SPIN_LOCK SpinLock; // [rsp+60h] [rbp-A8h]
  __int64 v95; // [rsp+68h] [rbp-A0h]
  __int128 v96; // [rsp+70h] [rbp-98h] BYREF
  __int64 v97; // [rsp+80h] [rbp-88h]
  int v98; // [rsp+88h] [rbp-80h]
  __int128 v99; // [rsp+90h] [rbp-78h] BYREF
  __int64 v100; // [rsp+A0h] [rbp-68h]
  int v101; // [rsp+A8h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v103; // [rsp+C8h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE v104; // [rsp+E0h] [rbp-28h] BYREF
  _OWORD v105[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v106; // [rsp+118h] [rbp+10h]
  __int64 v107; // [rsp+128h] [rbp+20h]
  KSPIN_LOCK retaddr; // [rsp+170h] [rbp+68h]

  v3 = a2;
  v4 = a1;
  v95 = a1;
  if ( StorEtwLoggingEnabled && (byte_140176512 & 0x10) != 0 )
  {
    McTemplateK0pqq_EtwWriteTransfer(
      a1,
      &EventAdapterActiveConditionStart,
      a3,
      **(_QWORD **)(a1 + 4960),
      *(_DWORD *)(a1 + 56),
      a2);
  }
  _interlockedbittestandset((volatile signed __int32 *)(*(_QWORD *)(v4 + 4960) + 20LL), 0);
  v5 = *(_BYTE *)(v4 + 624);
  if ( (v5 & 0x20) == 0 )
  {
    *(_QWORD *)(v4 + 668) = 0LL;
    *(_QWORD *)(v4 + 676) = 0LL;
    *(_QWORD *)(v4 + 684) = 0LL;
    *(_QWORD *)(v4 + 692) = 0LL;
    *(_DWORD *)(v4 + 664) = 19;
    if ( RaMiniportIsFeatureSupported(v4 + 376, 2) )
    {
      *v43 = 20;
    }
    if ( RaMiniportIsFeatureSupported(v42, 3) )
    {
      *v47 = 21;
    }
    if ( RaMiniportIsFeatureSupported(v46, 5) )
    {
      *v49 = 22;
    }
    if ( RaMiniportIsFeatureSupported(v48, 6) )
    {
      *v51 = 23;
    }
    if ( RaMiniportIsFeatureSupported(v50, 7) )
    {
      *v53 = 24;
    }
    if ( RaMiniportIsFeatureSupported(v52, 8) )
    {
      *v55 = 25;
    }
    if ( RaMiniportIsFeatureSupported(v54, 9) )
    {
      *v57 = 26;
    }
    if ( RaMiniportIsFeatureSupported(v56, 10) )
    {
      *v59 = 27;
    }
    if ( RaMiniportIsFeatureSupported(v58, 12) )
    {
      *v61 = 28;
    }
    if ( (int)RaCallMiniportAdapterControl(v60, 0LL, (__int64)v61) < 0 )
    {
      goto LABEL_10;
    }
    *(_BYTE *)(v4 + 624) |= 0x20u;
    v5 = *(_BYTE *)(v4 + 624);
  }
  v6 = v4 + 376;
  v7 = *(_BYTE *)(v4 + 676);
  if ( !v7 )
  {
    goto LABEL_10;
  }
  if ( (v5 & 0x20) != 0 )
  {
    goto LABEL_7;
  }
  *(_QWORD *)(v4 + 668) = 0LL;
  *(_QWORD *)(v4 + 676) = 0LL;
  *(_QWORD *)(v4 + 684) = 0LL;
  *(_QWORD *)(v4 + 692) = 0LL;
  *(_DWORD *)(v4 + 664) = 19;
  if ( RaMiniportIsFeatureSupported(v4 + 376, 2) )
  {
    *v45 = 20;
  }
  if ( RaMiniportIsFeatureSupported(v44, 3) )
  {
    *v63 = 21;
  }
  if ( RaMiniportIsFeatureSupported(v62, 5) )
  {
    *v65 = 22;
  }
  if ( RaMiniportIsFeatureSupported(v64, 6) )
  {
    *v67 = 23;
  }
  if ( RaMiniportIsFeatureSupported(v66, 7) )
  {
    *v69 = 24;
  }
  if ( RaMiniportIsFeatureSupported(v68, 8) )
  {
    *v71 = 25;
  }
  if ( RaMiniportIsFeatureSupported(v70, 9) )
  {
    *v73 = 26;
  }
  if ( RaMiniportIsFeatureSupported(v72, 10) )
  {
    *v75 = 27;
  }
  if ( RaMiniportIsFeatureSupported(v74, 12) )
  {
    *v77 = 28;
  }
  if ( (int)RaCallMiniportAdapterControl(v76, 0LL, (__int64)v77) >= 0 )
  {
    *(_BYTE *)(v4 + 624) |= 0x20u;
    v7 = *(_BYTE *)(v4 + 676);
LABEL_7:
    if ( v7 )
    {
      v8 = *(_QWORD *)(v4 + 608);
      v92 = 0;
      v93 = 0;
      v89[0] = 0x1800000001LL;
      v89[1] = 0LL;
      v90 = v3;
      v91 = 1;
      v9 = *(void (__fastcall **)(__int64, __int64, _QWORD *))(v8 + 120);
      if ( v9 )
      {
        v9(*(_QWORD *)(v4 + 616) + 16LL, 8LL, v89);
      }
    }
  }
LABEL_10:
  v10 = 0;
  v11 = *(_DWORD *)(v4 + 968) > 1u;
  v12 = *(KSPIN_LOCK **)(v4 + 960);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v103, 0, sizeof(v103));
  if ( v12 )
  {
    if ( !v11 )
    {
      KeAcquireInStackQueuedSpinLock(v12, &LockHandle);
      v13 = _InterlockedDecrement((volatile signed __int32 *)(v4 + 988));
LABEL_13:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_14;
    }
    v10 = StorAcquireLockForAllGateways(v4);
  }
  v13 = _InterlockedDecrement((volatile signed __int32 *)(v4 + 988));
  if ( v10 )
  {
    if ( !v11 )
    {
      goto LABEL_13;
    }
    if ( *(_QWORD *)(v4 + 6072) )
    {
      v33 = *(_DWORD *)(v4 + 968);
      if ( v33 )
      {
        for ( i = (unsigned int)(v33 - 1); (_DWORD)i != -1; i = (unsigned int)(i - 1) )
        {
          KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)(*(_QWORD *)(v4 + 6072) + 24 * i));
        }
      }
    }
  }
LABEL_14:
  if ( (*(_BYTE *)(v4 + 112) & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 136), &v103);
    v39 = *(__int64 **)(v4 + 144);
    if ( v39 != (__int64 *)(v4 + 144) )
    {
      do
      {
        memset(v105, 0, sizeof(v105));
        v107 = 0LL;
        v106 = 0LL;
        if ( *(v39 - 4) && RaidIsUnitControlSupported((__int64)(v39 - 8), 31) )
        {
          v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(v39 - 4) + 24));
          --*(_DWORD *)(*(v39 - 4) + 84);
          v41 = *(v39 - 4);
          if ( (*(_DWORD *)(v41 + 80) & 0x1E0) == 0 && *(int *)(v41 + 84) <= 0 )
          {
            v78 = *(v39 - 5);
            *(_QWORD *)&v105[0] = 0x3800000038LL;
            DWORD2(v105[0]) = 3;
            WORD4(v106) = 1;
            HIDWORD(v106) = 4;
            WORD5(v106) = *(_WORD *)(v78 + 56);
            LOWORD(v107) = *((_WORD *)v39 + 20);
            BYTE2(v107) = *((_BYTE *)v39 + 42);
            if ( *(_DWORD *)v78 == 1094997074 )
            {
              v79 = v78 + 376;
            }
            else if ( *(_DWORD *)v78 == 1314275652 )
            {
              v79 = v78 + 168;
            }
            else
            {
              v79 = 0LL;
            }
            RaCallMiniportUnitControl(v79, 31LL, (__int64)v105);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(*(v39 - 4) + 24), v40);
        }
        v39 = (__int64 *)*v39;
      }
      while ( v39 != (__int64 *)(v4 + 144) );
      v3 = a2;
    }
    KeReleaseInStackQueuedSpinLock(&v103);
  }
  if ( (qword_140175460 & 0x200) != 0 )
  {
    v14 = *(unsigned int *)(v4 + 56);
    if ( *(_DWORD *)v4 != 1314275652 )
    {
      v12 = (KSPIN_LOCK *)*(unsigned int *)(v4 + 4932);
      if ( (_DWORD)v12 )
      {
        v6 = *(_QWORD *)(v4 + 4936);
        if ( v6 )
        {
          v12 = (KSPIN_LOCK *)(v6
                             + 48LL
                             * (_InterlockedIncrement((volatile signed __int32 *)(v4 + 4928)) % (unsigned int)v12));
          *(_DWORD *)v12 = 7;
          v12[5] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          v12[2] = v13;
          v12[1] = retaddr;
          v12[3] = v4;
          v12[4] = v14;
        }
      }
    }
  }
  if ( !v13 )
  {
    v86 = KfRaiseIrql(2u);
    v15 = 0;
    memset(&v104, 0, sizeof(v104));
    if ( *(_DWORD *)(v4 + 968) )
    {
      do
      {
        v96 = 0LL;
        v16 = (char *)(*(_QWORD *)(v4 + 960) + 320LL * v15);
        v97 = 0LL;
        v98 = 0;
        while ( 1 )
        {
          v17 = StorNextIoGatewayItem(v16, &v96);
          if ( !v17 )
          {
            break;
          }
          v18 = *(_QWORD *)(*(_QWORD *)(v17 - 120 + 184) + 32LL);
          (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(v18 + 712))(
            *(_QWORD *)(v18 + 704),
            v17 - 120,
            &v96,
            0LL);
        }
        ++v15;
      }
      while ( v15 < *(_DWORD *)(v4 + 968) );
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 136), &v104);
    v19 = *(__int64 **)(v4 + 144);
    if ( v19 != (__int64 *)(v4 + 144) )
    {
      while ( 1 )
      {
        v99 = 0LL;
        v100 = 0LL;
        v20 = 0;
        v101 = 0;
        if ( KeGetCurrentIrql() == 2 )
        {
          v87 = 1;
        }
        else
        {
          v87 = 0;
          v20 = KfRaiseIrql(2u);
        }
        SpinLock = (PEX_SPIN_LOCK)(v19 + 91);
        v21 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)v19 + 182);
        v22 = v19[93];
        v85 = v21;
        if ( (v22 & 1) == 0 )
        {
          ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v19 + 92);
          ExRundownCompleted((PEX_RUNDOWN_REF)v19 + 92);
          do
          {
            v24 = _InterlockedCompareExchange64(v19 + 93, v22 | 1, v22);
            v23 = v22 == v24;
            v22 = v24;
          }
          while ( !v23 && (v24 & 1) == 0 );
        }
        v25 = RiNormalizeDeviceQueue((__int64)(v19 + 82), 0);
        v26 = v19[93];
        v27 = v25;
        v28 = 0;
        while ( (v26 & 3) != 0
             && !*((_DWORD *)v19 + 171)
             && !*((_DWORD *)v19 + 168)
             && !*((_DWORD *)v19 + 172)
             && !*((_BYTE *)v19 + 693)
             && !*((_BYTE *)v19 + 695)
             && !*((_BYTE *)v19 + 692)
             && *((int *)v19 + 170) <= 0
             && !*((_BYTE *)v19 + 694) )
        {
          v29 = v26;
          if ( (v26 & 1) != 0 )
          {
            if ( !v28 )
            {
              ExReInitializeRundownProtection((PEX_RUNDOWN_REF)v19 + 92);
              v28 = 1;
            }
            v29 = v26 ^ 1;
          }
          v30 = v29 ^ 2;
          if ( (v26 & 2) == 0 )
          {
            v30 = v29;
          }
          v31 = _InterlockedCompareExchange64(v19 + 93, v30, v26);
          v23 = v26 == v31;
          v26 = v31;
          if ( v23 )
          {
            if ( *((_BYTE *)v19 + 693) || *((_BYTE *)v19 + 695) || *((_BYTE *)v19 + 692) || *((int *)v19 + 170) > 0 )
            {
              v35 = v19[93];
              if ( (v35 & 3) == 0 )
              {
                do
                {
                  v36 = v35;
                  v35 = _InterlockedCompareExchange64(v19 + 93, v35 | 2, v35);
                }
                while ( v36 != v35 && (v35 & 3) == 0 );
              }
            }
            break;
          }
        }
        ExReleaseSpinLockExclusive(SpinLock, v85);
        if ( !v27 )
        {
          goto LABEL_54;
        }
        if ( StorSubmitIoGatewayItem(v19[83], v27, &v99) )
        {
          v37 = v19[83];
          v38 = *(_BYTE *)(*(_QWORD *)(v37 + 48) + 112LL);
          if ( FeatureFixKcsanRacyAccessV2 )
          {
            if ( (v38 & 4) == 0
              || *(_DWORD *)(v37 + 40) != 1699901262
              || !*(_DWORD *)(v37 + 24)
              || *(_DWORD *)(v37 + 192) )
            {
              goto LABEL_54;
            }
          }
          else if ( (v38 & 4) == 0
                 || *(_DWORD *)(v37 + 40) != 1699901262
                 || !*(_DWORD *)(v37 + 24)
                 || *(_DWORD *)(v37 + 192) )
          {
            goto LABEL_54;
          }
          *(_DWORD *)(v37 + 40) = 0;
          RaidAdapterRestartGateway((char *)v37);
        }
        else
        {
          ((void (__fastcall *)(__int64, __int64, __int128 *, __int64))v19[81])(v19[80], v27 - 120, &v99, 1LL);
        }
LABEL_54:
        if ( !v87 )
        {
          KeLowerIrql(v20);
        }
        if ( !*((_BYTE *)v19 + 695) )
        {
          v32 = *(v19 - 4);
          if ( v32 )
          {
            v80 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v32 + 24));
            v81 = *(v19 - 4);
            v82 = *(_DWORD *)(v81 + 80);
            if ( (v82 & 8) != 0 )
            {
              *(_DWORD *)(v81 + 80) = v82 & 0xFFFFFFF7;
              *(_DWORD *)(*(v19 - 4) + 80) |= 0x10u;
              KeReleaseSpinLock((PKSPIN_LOCK)(*(v19 - 4) + 24), v80);
              *(_QWORD *)(*(v19 - 4) + 72) = 0LL;
              IoQueueWorkItem(
                *(PIO_WORKITEM *)(*(v19 - 4) + 64),
                RaAcquirePowerRefWorkRoutine,
                CriticalWorkQueue,
                (PVOID)(*(v19 - 4) + 64));
            }
            else
            {
              KeReleaseSpinLock((PKSPIN_LOCK)(v81 + 24), v80);
            }
          }
        }
        v19 = (__int64 *)*v19;
        if ( v19 == (__int64 *)(v4 + 144) )
        {
          v4 = v95;
          v3 = a2;
          break;
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&v104);
    KeLowerIrql(v86);
  }
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_140176512 & 0x10) != 0 )
    {
      LODWORD(v84) = v3;
      LODWORD(v83) = *(_DWORD *)(v4 + 56);
      McTemplateK0pqq_EtwWriteTransfer(
        (__int64)v12,
        &EventAdapterActiveConditionStop,
        v6,
        **(_QWORD **)(v4 + 4960),
        v83,
        v84);
    }
  }
}
