/*
 * XREFs of KiIntSteerConnect
 * Callers:
 *     KeConnectInterrupt
 * Callees:
 *     EtwRegister
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAddGroupAffinityEx
 *     KeReleaseSpinLock
 *     KiIntSteerChooseInitialTargetProcessors
 *     KiIntSteerGetLineInformation
 *     KiIntSteerLogState
 *     KiIntSteerSetDestination
 *     KiIntSteerUpdateDeviceInterruptMask
 *     memset_0
 */

__int64 __fastcall KiIntSteerConnect(__int64 *a1, unsigned int a2, __int64 a3, _BYTE *a4, __int64 a5)
{
  __int64 v5; // r14
  bool v6; // zf
  _QWORD *Pool2; // rax
  _QWORD *v10; // rdi
  KIRQL v11; // r12
  __int64 *v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  __int64 *i; // rbx
  __int64 v16; // r9
  int v17; // r14d
  int v18; // eax
  __int16 v19; // cx
  __int64 v20; // rax
  __int16 v21; // cx
  __int64 **v22; // rax
  _QWORD *v24; // rbx
  _QWORD *v25; // rax
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rdx
  KIRQL NewIrql[4]; // [rsp+40h] [rbp-20h] BYREF
  int v30; // [rsp+44h] [rbp-1Ch] BYREF
  int v31; // [rsp+48h] [rbp-18h] BYREF
  __int128 v32; // [rsp+50h] [rbp-10h] BYREF

  v5 = a2;
  v6 = KiIntSteerEtwHandle == 0;
  NewIrql[0] = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0LL;
  *a4 = 0;
  if ( v6 )
  {
    EtwRegister(&INTSTEER_ETW_PROVIDER, KiIntSteerEventTraceControlCallback, 0LL, &KiIntSteerEtwHandle);
  }
  if ( (int)KiIntSteerGetLineInformation((unsigned int *)a3, &v30, (char *)NewIrql) < 0 )
  {
    v27 = *(unsigned __int16 *)(a3 + 32);
    v28 = *(_QWORD *)(a3 + 24);
    if ( KiIntSteerAffinitizedInterrupts.Count <= (unsigned __int16)v27 )
    {
      if ( KiIntSteerAffinitizedInterrupts.Size <= (unsigned __int16)v27 )
      {
        return 0LL;
      }
      KiIntSteerAffinitizedInterrupts.Count = v27 + 1;
    }
    KiIntSteerAffinitizedInterrupts.Bitmap[v27] |= v28;
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x98uLL, 'krTI');
  v10 = Pool2;
  if ( Pool2 )
  {
    v11 = NewIrql[0];
    *((_BYTE *)Pool2 + 56) = NewIrql[0];
    Pool2[4] = a1;
    *((_DWORD *)Pool2 + 6) = v5;
    Pool2[5] = 0LL;
    Pool2[6] = 0LL;
    *((_OWORD *)Pool2 + 4) = *(_OWORD *)a3;
    *((_OWORD *)Pool2 + 5) = *(_OWORD *)(a3 + 16);
    *((_OWORD *)Pool2 + 6) = *(_OWORD *)(a3 + 32);
    *((_OWORD *)Pool2 + 7) = *(_OWORD *)(a3 + 48);
    *((_OWORD *)Pool2 + 8) = *(_OWORD *)(a3 + 64);
    Pool2[18] = *(_QWORD *)(a3 + 80);
    if ( (_DWORD)v5 )
    {
      v12 = a1;
      v13 = v5;
      do
      {
        v14 = (_QWORD *)*v12++;
        v14[22] = 0LL;
        v14[24] = 0LL;
        v14[25] = 0LL;
        v14[27] = 0LL;
        v14[21] = v10;
        --v13;
      }
      while ( v13 );
    }
    NewIrql[0] = KeAcquireSpinLockRaiseToDpc(&KiIntTrackSpinlock);
    if ( *(_DWORD *)a3 )
    {
LABEL_9:
      i = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xE0uLL, 'krTI');
      if ( !i )
      {
        v17 = -1073741670;
LABEL_18:
        ExFreePoolWithTag(v10, 'krTI');
LABEL_19:
        KeReleaseSpinLock(&KiIntTrackSpinlock, NewIrql[0]);
        return (unsigned int)v17;
      }
      v17 = KiIntSteerChooseInitialTargetProcessors(a1, (unsigned int)v5, a3, v16, v11, (__int64)&v32, &v31);
      if ( v17 >= 0 )
      {
        memset_0(i, 0, 0xE0uLL);
        v18 = v30;
        i[3] = (__int64)(i + 2);
        i[2] = (__int64)(i + 2);
        *((_DWORD *)i + 8) = v18;
        *((_BYTE *)i + 132) = 0;
        i[19] = 0LL;
        v19 = *(_WORD *)(a3 + 32);
        i[17] = 0LL;
        *((_DWORD *)i + 32) = v31;
        v20 = v32;
        *((_WORD *)i + 72) = v19;
        v21 = WORD4(v32);
        i[20] = v20;
        *((_WORD *)i + 84) = v21;
        *((_WORD *)i + 92) = v21;
        i[22] = v20;
        v6 = *((_DWORD *)i + 32) == 2;
        *(_OWORD *)(i + 5) = *(_OWORD *)a3;
        *(_OWORD *)(i + 7) = *(_OWORD *)(a3 + 16);
        *(_OWORD *)(i + 9) = *(_OWORD *)(a3 + 32);
        *(_OWORD *)(i + 11) = *(_OWORD *)(a3 + 48);
        *(_OWORD *)(i + 13) = *(_OWORD *)(a3 + 64);
        i[15] = *(_QWORD *)(a3 + 80);
        if ( v6 )
        {
          i[25] = *(_QWORD *)(*a1 + 272);
        }
        v22 = (__int64 **)qword_140F11108;
        if ( *(__int64 **)qword_140F11108 != &KiIntTrackRootList )
        {
LABEL_14:
          __fastfail(3u);
        }
        *i = (__int64)&KiIntTrackRootList;
        i[1] = (__int64)v22;
        *v22 = i;
        ++KiIntTrackRootCount;
        qword_140F11108 = (__int64)i;
        KiIntSteerUpdateDeviceInterruptMask((__int64)(i + 20), 0);
        if ( *((_DWORD *)i + 32) )
        {
          KiIntSteerSetDestination((__int64)i, (__int64)(i + 20));
          *a4 = 1;
          *(_WORD *)(a5 + 8) = *((_WORD *)i + 84);
          *(_QWORD *)a5 = i[20];
        }
      }
      if ( v17 )
      {
        goto LABEL_18;
      }
    }
    else
    {
      for ( i = (__int64 *)KiIntTrackRootList; ; i = (__int64 *)*i )
      {
        if ( i == &KiIntTrackRootList )
        {
          goto LABEL_9;
        }
        v26 = *((_DWORD *)i + 8);
        if ( v26 == v30 && v26 != -1 )
        {
          break;
        }
      }
      if ( *((_DWORD *)i + 32) == 2 )
      {
        *(_BYTE *)(i[25] + 16) = 0;
        *((_DWORD *)i + 32) = 0;
        *((_BYTE *)i + 132) = 0;
        KeAddGroupAffinityEx(&KiIntSteerAffinitizedInterrupts.Count, *(_WORD *)(a3 + 32), *(_QWORD *)(a3 + 24));
      }
      v17 = 0;
    }
    v10[2] = i;
    v24 = i + 2;
    v25 = (_QWORD *)v24[1];
    if ( (_QWORD *)*v25 != v24 )
    {
      goto LABEL_14;
    }
    *v10 = v24;
    v10[1] = v25;
    *v25 = v10;
    v24[1] = v10;
    KiIntSteerLogState((__int64)v10, (const EVENT_DESCRIPTOR *)PPM_ETW_INTERRUPT_STEERING_STATE_CONNECT);
    goto LABEL_19;
  }
  return 3221225626LL;
}
