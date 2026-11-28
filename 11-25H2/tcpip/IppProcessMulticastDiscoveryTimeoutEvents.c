/*
 * XREFs of IppProcessMulticastDiscoveryTimeoutEvents @ 0x140046040
 * Callers:
 *     IppMulticastWorkerRoutine @ 0x140044460 (IppMulticastWorkerRoutine.c)
 *     Ipv6pInterfaceSetTimeout @ 0x140045BA0 (Ipv6pInterfaceSetTimeout.c)
 *     Ipv4pInterfaceSetTimeout @ 0x140045D90 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     TtFireTimerEx @ 0x140047370 (TtFireTimerEx.c)
 *     TtInitializeTimer @ 0x1400475E0 (TtInitializeTimer.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x140047620 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppSendDatagrams @ 0x140047B28 (IppSendDatagrams.c)
 *     IppResetMulticastTimer @ 0x140047B8C (IppResetMulticastTimer.c)
 *     IppMillisecondsToTicks @ 0x140047EB0 (IppMillisecondsToTicks.c)
 *     IppSendMulticastDiscoveryRecords @ 0x140047EF0 (IppSendMulticastDiscoveryRecords.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x140048188 (IppQueueMulticastDiscoveryRecord.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryTimeoutEvents(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v5; // r15
  unsigned int v6; // r12d
  __int64 v9; // r14
  _QWORD *v10; // rax
  int v11; // ebx
  unsigned __int16 v12; // ax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  __int128 *v16; // rdi
  __int128 *v17; // rax
  unsigned int v19; // ecx
  int v20; // eax
  bool v21; // zf
  unsigned __int32 v22; // ecx
  int v23; // ett
  int v24; // eax
  int v25; // ecx
  unsigned int v26; // eax
  unsigned __int8 v27; // si
  __int64 v28; // r15
  unsigned int *v29; // rbx
  __int128 *v30; // r12
  __int64 v31; // rdi
  unsigned int v32; // eax
  __int128 *v33; // rbx
  _OWORD ***v34; // rax
  int v35; // ecx
  int v36; // edx
  _BYTE *v37; // rsi
  __int64 i; // rbx
  __int64 v39; // rcx
  _OWORD ***v40; // rax
  const void **v41; // rdx
  char *v42; // r14
  unsigned int v43; // eax
  _OWORD ***v44; // rax
  unsigned __int32 v45; // ecx
  int v46; // ett
  int v47; // esi
  __int64 v48; // rdi
  __int64 v49; // rax
  void *v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rax
  __int128 v54; // [rsp+30h] [rbp-D0h] BYREF
  int v55; // [rsp+40h] [rbp-C0h]
  int v56; // [rsp+44h] [rbp-BCh]
  unsigned __int16 v57; // [rsp+48h] [rbp-B8h]
  unsigned int v58; // [rsp+4Ch] [rbp-B4h]
  unsigned int v59; // [rsp+50h] [rbp-B0h]
  _DWORD v60[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 *v61; // [rsp+60h] [rbp-A0h]
  PVOID P; // [rsp+68h] [rbp-98h]
  __int64 v63; // [rsp+70h] [rbp-90h] BYREF
  char **v64; // [rsp+78h] [rbp-88h]
  __int64 v65; // [rsp+80h] [rbp-80h]
  _QWORD v66[2]; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  __int64 v68; // [rsp+B0h] [rbp-50h]
  __int64 v69; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v70; // [rsp+C0h] [rbp-40h]
  int v71; // [rsp+C4h] [rbp-3Ch]
  __int128 v72; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v73[832]; // [rsp+E0h] [rbp-20h] BYREF

  v68 = a2;
  v54 = 0LL;
  v5 = a2;
  v58 = 0;
  v6 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v65 = v9;
  v57 = *(_WORD *)(*(_QWORD *)(v9 + 16) + 6LL);
  v66[1] = v66;
  v66[0] = 0LL;
  v63 = 0LL;
  v64 = (char **)&v63;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  if ( !a4 && !(unsigned int)RtlGetNextExpirationTimerWheelTick(v5) )
  {
    v10 = (_QWORD *)(v5 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(v5 + 24) + 1) + 7));
    if ( (_QWORD *)*v10 == v10 )
      goto LABEL_14;
  }
  if ( (*(_BYTE *)(a1 + 392) & 1) != 0 )
    goto LABEL_14;
  v11 = *(_DWORD *)(a1 + 752);
  v55 = v11;
  if ( a4 )
  {
    v12 = *(_WORD *)(v5 + 24) + 1;
    v59 = 0;
    v13 = (_QWORD *)(v5 + 8 * (v12 + 2LL * v12 + 7));
    *((_QWORD *)&v54 + 1) = &v54;
    *(_QWORD *)&v54 = &v54;
    v14 = *v13;
    if ( *(_QWORD **)(*v13 + 8LL) != v13
      || (*(_QWORD *)&v54 = *v13,
          *((_QWORD *)&v54 + 1) = v13,
          *(_QWORD *)(v14 + 8) = &v54,
          *v13 = &v54,
          v15 = (_QWORD *)v13[1],
          *((_QWORD **)&v54 + 1) != v13)
      || (_QWORD *)*v15 != v13 )
    {
LABEL_11:
      __fastfail(3u);
    }
    *v15 = &v54;
    *((_QWORD *)&v54 + 1) = v15;
    v13[1] = v13;
    *v13 = v13;
    v16 = (__int128 *)v54;
    v17 = (__int128 *)v54;
    if ( (__int128 *)v54 != &v54 )
    {
      do
      {
        v17 = *(__int128 **)v17;
        ++v6;
      }
      while ( v17 != &v54 );
      v59 = v6;
    }
  }
  else
  {
    v43 = TtFireTimerEx(v5, a3, &v54);
    v16 = (__int128 *)v54;
    v6 = v43;
    v59 = v43;
  }
  if ( !v6 )
  {
LABEL_14:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v6;
  }
  if ( v11 == 3 )
  {
    v19 = 1;
  }
  else
  {
    v19 = v6;
    if ( v6 > 4 )
    {
      if ( v6 <= 0x13B13B1 )
      {
        P = (PVOID)ExAllocatePool2(64LL, 208LL * v6, 1735290953LL);
        if ( P )
          goto LABEL_34;
        while ( (__int128 *)v54 != &v54 )
        {
          do
          {
            v45 = 1664525 * IppRandomValue + 1013904223;
            v46 = IppRandomValue;
          }
          while ( v46 != _InterlockedCompareExchange(&IppRandomValue, v45, IppRandomValue) );
          v47 = IppMillisecondsToTicks((1000 * (unsigned __int64)v45) >> 32);
          v48 = v54;
          if ( v5 == *(_QWORD *)(a1 + 728) )
          {
            if ( *(__int128 **)(v54 + 8) != &v54 )
              goto LABEL_11;
            v49 = *(_QWORD *)v54;
            if ( *(_QWORD *)(*(_QWORD *)v54 + 8LL) != (_QWORD)v54 )
              goto LABEL_11;
            *(_QWORD *)&v54 = *(_QWORD *)v54;
            *(_QWORD *)(v49 + 8) = &v54;
            v50 = (void *)(v48 - 160);
            TtInitializeTimer(v48);
            v51 = *(_QWORD *)(*(_QWORD *)(v48 - 160 + 8) + 728LL);
          }
          else if ( v5 == *(_QWORD *)(a1 + 736) )
          {
            if ( *(__int128 **)(v54 + 8) != &v54 )
              goto LABEL_11;
            v52 = *(_QWORD *)v54;
            if ( *(_QWORD *)(*(_QWORD *)v54 + 8LL) != (_QWORD)v54 )
              goto LABEL_11;
            *(_QWORD *)&v54 = *(_QWORD *)v54;
            *(_QWORD *)(v52 + 8) = &v54;
            v50 = (void *)(v48 - 184);
            TtInitializeTimer(v48);
            v51 = *(_QWORD *)(*(_QWORD *)(v48 - 184 + 8) + 736LL);
          }
          else
          {
            if ( *(__int128 **)(v54 + 8) != &v54 )
              goto LABEL_11;
            v53 = *(_QWORD *)v54;
            if ( *(_QWORD *)(*(_QWORD *)v54 + 8LL) != (_QWORD)v54 )
              goto LABEL_11;
            *(_QWORD *)&v54 = *(_QWORD *)v54;
            *(_QWORD *)(v53 + 8) = &v54;
            v50 = (void *)(v48 - 136);
            TtInitializeTimer(v48);
            v51 = *(_QWORD *)(*(_QWORD *)(v48 - 136 + 8) + 720LL);
          }
          IppResetMulticastTimer(v51, v48, (_DWORD)v50, v47, v47, 0);
          IppDereferenceLocalMulticastAddressUnderLock(v50);
        }
      }
      goto LABEL_14;
    }
  }
  P = v73;
  memset(v73, 0, 208LL * v19);
  while ( v16 != &v54 )
  {
    if ( v5 == *(_QWORD *)(a1 + 720) )
    {
      if ( *((__int128 **)v16 + 1) != &v54 )
        goto LABEL_11;
      v34 = *(_OWORD ****)v16;
      if ( *(__int128 **)(*(_QWORD *)v16 + 8LL) != v16 )
        goto LABEL_11;
      *(_QWORD *)&v54 = *(_QWORD *)v16;
      v34[1] = (_OWORD **)&v54;
      v33 = (__int128 *)((char *)v16 - 136);
      TtInitializeTimer(v16);
      if ( *(_DWORD *)(v9 + 19696) != 2 )
        goto LABEL_33;
      v25 = v55;
      if ( v55 == 3 )
      {
        v35 = *((_DWORD *)v33 + 31);
        v36 = *((_DWORD *)v33 + 32) - 1;
        *((_DWORD *)v33 + 32) = v36;
        if ( v35 )
        {
          v56 = 1;
          v60[0] = (*((_DWORD *)v33 + 30) != 0) + 3;
          *((_DWORD *)v33 + 31) = v35 - 1;
        }
        else
        {
          v60[0] = 5;
          v60[1] = 6;
          v56 = 2;
        }
        if ( !v36 )
        {
LABEL_26:
          v25 = v55;
          goto LABEL_27;
        }
      }
      else
      {
        if ( *((_DWORD *)v33 + 30) || (v20 = 8, *((__int128 **)v33 + 13) != (__int128 *)((char *)v33 + 104)) )
          v20 = 7;
        v21 = *((_BYTE *)v33 + 124) == 0;
        v56 = 1;
        v60[0] = v20;
        if ( v21 )
          --*((_DWORD *)v33 + 32);
        else
          *((_BYTE *)v33 + 124) = 0;
        v21 = *((_DWORD *)v33 + 32) == 0;
        *((_DWORD *)v33 + 33) = 1;
        if ( v21 )
        {
LABEL_27:
          v26 = v56;
          v27 = 1;
          v61 = (__int128 *)((char *)v16 - 136);
          if ( v56 )
            goto LABEL_28;
          goto LABEL_33;
        }
      }
      do
      {
        v22 = 1664525 * IppRandomValue + 1013904223;
        v23 = IppRandomValue;
      }
      while ( v23 != _InterlockedCompareExchange(&IppRandomValue, v22, IppRandomValue) );
      v24 = IppMillisecondsToTicks((1000 * (unsigned __int64)v22) >> 32);
      IppResetMulticastTimer(*(_QWORD *)(*((_QWORD *)v33 + 1) + 720LL), (_DWORD)v16, (_DWORD)v16 - 136, v24, v24, 0);
      goto LABEL_26;
    }
    if ( v5 == *(_QWORD *)(a1 + 728) )
    {
      if ( *((__int128 **)v16 + 1) != &v54 )
        goto LABEL_11;
      v40 = *(_OWORD ****)v16;
      if ( *(__int128 **)(*(_QWORD *)v16 + 8LL) != v16 )
        goto LABEL_11;
      *(_QWORD *)&v54 = *(_QWORD *)v16;
      v40[1] = (_OWORD **)&v54;
      v33 = v16 - 10;
      v61 = v16 - 10;
      TtInitializeTimer(v16);
      if ( *(_DWORD *)(v9 + 19696) == 2 )
        goto LABEL_60;
    }
    else
    {
      if ( *((__int128 **)v16 + 1) != &v54 )
        goto LABEL_11;
      v44 = *(_OWORD ****)v16;
      if ( *(__int128 **)(*(_QWORD *)v16 + 8LL) != v16 )
        goto LABEL_11;
      *(_QWORD *)&v54 = *(_QWORD *)v16;
      v44[1] = (_OWORD **)&v54;
      v33 = (__int128 *)((char *)v16 - 184);
      v61 = (__int128 *)((char *)v16 - 184);
      TtInitializeTimer(v16);
      if ( *(_DWORD *)(v9 + 19696) == 2 )
      {
        if ( *((_DWORD *)v33 + 33) )
        {
          v27 = 0;
          v60[0] = 1;
        }
        else
        {
LABEL_60:
          v27 = 1;
          v60[0] = (*((_DWORD *)v33 + 30) != 0) + 1;
        }
        v25 = v55;
        v26 = 1;
LABEL_28:
        v28 = v65;
        v29 = v60;
        v30 = v61;
        v31 = v26;
        do
        {
          v32 = *v29;
          if ( v25 == 3 )
          {
            IppQueueMulticastDiscoveryRecord(v30, v32, v27, v66);
          }
          else
          {
            v41 = (const void **)*((_QWORD *)v30 + 2);
            v72 = 0LL;
            v69 = 0LL;
            v70 = v32;
            v71 = 0;
            memmove(&v72, *v41, v57);
            v42 = (char *)P + 208 * v58;
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, char *))(v28 + 272))(
                   a1,
                   *(unsigned __int16 *)(v28 + 58),
                   &v69,
                   v42) >= 0 )
            {
              ++v58;
              *v64 = v42;
              v64 = (char **)(v42 + 200);
            }
          }
          v25 = v55;
          ++v29;
          --v31;
        }
        while ( v31 );
        v5 = v68;
        v6 = v59;
        v9 = v65;
        v33 = v61;
      }
    }
LABEL_33:
    IppDereferenceLocalMulticastAddressUnderLock(v33);
LABEL_34:
    v16 = (__int128 *)v54;
  }
  v37 = P;
  if ( v55 == 3 )
    IppSendMulticastDiscoveryRecords(a1, v66, P, &v63);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  for ( i = v63; v63; i = v63 )
  {
    v63 = *(_QWORD *)(i + 200);
    *(_QWORD *)(i + 200) = 0LL;
    IppSendDatagrams(v9, i);
    v39 = *(_QWORD *)(i + 112);
    if ( v39 )
    {
      IppDereferenceLocalAddress(v39);
      *(_QWORD *)(i + 112) = 0LL;
    }
  }
  if ( v37 != v73 )
    ExFreePoolWithTag(v37, 0);
  return v6;
}
