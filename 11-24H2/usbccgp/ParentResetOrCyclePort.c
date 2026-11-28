/*
 * XREFs of ParentResetOrCyclePort @ 0x14000A420
 * Callers:
 *     DispatchFdoInternalDeviceControl @ 0x140009F8C (DispatchFdoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     NotifyPdosOfSurprisePowerOn @ 0x14000E30C (NotifyPdosOfSurprisePowerOn.c)
 *     CallNextDriverSync @ 0x140027FEC (CallNextDriverSync.c)
 */

__int64 __fastcall ParentResetOrCyclePort(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v4; // rbx
  unsigned int v7; // esi
  __int64 v8; // r12
  __int64 v9; // rbx
  KSPIN_LOCK *v10; // rcx
  int v11; // edx
  __int64 *v12; // rax
  __int64 **v13; // rcx
  char v14; // r14
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int *v18; // rcx
  unsigned int i; // edx
  __int64 v20; // rax
  char v21; // al
  unsigned int v22; // eax
  __int64 v23; // rdx
  KIRQL v24; // al
  KIRQL v25; // r9
  unsigned int *v26; // rdx
  unsigned int j; // r8d
  __int64 v28; // rcx
  __int64 ***v29; // rax
  __int64 **v30; // rcx
  _QWORD *v31; // rcx
  __int64 *v32; // rbx
  __int64 *v33; // rax
  _IRP *v34; // rbx
  __int64 *v36; // [rsp+30h] [rbp-10h] BYREF
  __int64 **v37; // [rsp+38h] [rbp-8h]
  char v38; // [rsp+90h] [rbp+50h]
  int v39; // [rsp+98h] [rbp+58h] BYREF

  v39 = 0;
  v4 = 632LL;
  v7 = -1073741823;
  if ( a3 != 2228255 )
    v4 = 608LL;
  v8 = 624LL;
  v9 = a1 + v4;
  v10 = (KSPIN_LOCK *)(a1 + 584);
  if ( a3 != 2228255 )
    v8 = 604LL;
  LOBYTE(v11) = KeAcquireSpinLockRaiseToDpc(v10);
  v38 = v11;
  if ( *(_BYTE *)(v8 + a1) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v11, 8, 57, (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
      LOBYTE(v11) = v38;
    }
    v7 = 259;
    *(_BYTE *)(a2[23] + 3LL) |= 1u;
    v12 = a2 + 21;
    v13 = *(__int64 ***)(v9 + 8);
    if ( *v13 != (__int64 *)v9 )
LABEL_34:
      __fastfail(3u);
    *v12 = v9;
    v14 = 0;
    a2[22] = v13;
    *v13 = v12;
    *(_QWORD *)(v9 + 8) = v12;
  }
  else
  {
    *(_BYTE *)(v8 + a1) = 1;
    v14 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v11);
  if ( v14 )
  {
    v16 = a2[23];
    *(_OWORD *)(v16 - 72) = *(_OWORD *)v16;
    *(_OWORD *)(v16 - 56) = *(_OWORD *)(v16 + 16);
    *(_OWORD *)(v16 - 40) = *(_OWORD *)(v16 + 32);
    *(_QWORD *)(v16 - 24) = *(_QWORD *)(v16 + 48);
    *(_BYTE *)(v16 - 69) = 0;
    if ( *(_BYTE *)(a1 + 1384) == 1 )
    {
      if ( a3 == 2228231 )
      {
        v17 = a2[23];
        *(_DWORD *)(v17 - 48) = 2232243;
        *(_QWORD *)(v17 - 64) = &v39;
      }
      v18 = *(unsigned int **)(a1 + 128);
      for ( i = 0; i < *v18; v18 = *(unsigned int **)(a1 + 128) )
      {
        v20 = i++;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v18[2 * v20 + 2] + 64LL) + 413LL) = 1;
      }
      v21 = 0;
    }
    else
    {
      v21 = 1;
    }
    LOBYTE(v15) = v21;
    v22 = CallNextDriverSync(a1, a2, v15);
    LOBYTE(v23) = *(_BYTE *)(a1 + 1370);
    v7 = v22;
    NotifyPdosOfSurprisePowerOn(a1, v23);
    v37 = &v36;
    v36 = (__int64 *)&v36;
    v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
    *(_BYTE *)(v8 + a1) = 0;
    v25 = v24;
    if ( *(_BYTE *)(a1 + 1384) == 1 )
    {
      v26 = *(unsigned int **)(a1 + 128);
      for ( j = 0; j < *v26; ++j )
      {
        v28 = *(_QWORD *)(*(_QWORD *)&v26[2 * j + 2] + 64LL);
        if ( *(_BYTE *)(v28 + 414) == 1 )
          *(_WORD *)(v28 + 413) = 0;
        v26 = *(unsigned int **)(a1 + 128);
      }
    }
    while ( 1 )
    {
      v29 = *(__int64 ****)v9;
      if ( *(_QWORD *)v9 == v9 )
        break;
      if ( v29[1] != (__int64 **)v9 )
        goto LABEL_34;
      v30 = *v29;
      if ( (*v29)[1] != (__int64 *)v29 )
        goto LABEL_34;
      *(_QWORD *)v9 = v30;
      v30[1] = (__int64 *)v9;
      v31 = v37;
      if ( *v37 != (__int64 *)&v36 )
        goto LABEL_34;
      v29[1] = v37;
      *v29 = &v36;
      *v31 = v29;
      v37 = (__int64 **)v29;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v25);
    while ( 1 )
    {
      v32 = v36;
      if ( v36 == (__int64 *)&v36 )
        break;
      if ( (__int64 **)v36[1] != &v36 )
        goto LABEL_34;
      v33 = (__int64 *)*v36;
      if ( *(__int64 **)(*v36 + 8) != v36 )
        goto LABEL_34;
      v36 = (__int64 *)*v36;
      v33[1] = (__int64)&v36;
      v34 = (_IRP *)(v32 - 21);
      v34->IoStatus.Status = v7;
      IofCompleteRequest(v34, 0);
      UsbcReleaseRemoveLock(a1, (__int64)v34);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v34, 0x20u);
    }
  }
  return v7;
}
