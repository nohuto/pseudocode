/*
 * XREFs of CompletionPdoSelectInterface @ 0x140007360
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 *     UsbcDecrementPendingCount @ 0x140007570 (UsbcDecrementPendingCount.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B228 (WPP_RECORDER_SF_qD.c)
 *     MemDup @ 0x14000D5DC (MemDup.c)
 *     memmove @ 0x140014FC0 (memmove.c)
 */

__int64 __fastcall CompletionPdoSelectInterface(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  int v6; // r12d
  __int64 v7; // rsi
  __int64 v8; // rbx
  KIRQL v9; // al
  int v10; // edx
  _QWORD *v11; // r14
  unsigned __int8 *v12; // rbx
  char v13; // cl
  unsigned __int16 v14; // r9
  void *v15; // rcx
  void *v16; // rax
  __int64 v18; // [rsp+28h] [rbp-40h]
  KIRQL NewIrql; // [rsp+78h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(a2 + 48);
  v7 = a3[29];
  v8 = *(_QWORD *)(v4 + 8);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(v4 + 3) |= 1u;
  if ( v6 >= 0 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 80));
    v11 = *(_QWORD **)(v7 + 88);
    NewIrql = v9;
    if ( *(_WORD *)(v8 + 2) == 1 )
      v12 = (unsigned __int8 *)(v8 + 32);
    else
      v12 = (unsigned __int8 *)(v8 + 48);
    while ( 1 )
    {
      if ( !*v11 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_19;
        LODWORD(v18) = v12[2];
        v14 = 36;
        goto LABEL_11;
      }
      v13 = v12[2];
      if ( *(_BYTE *)(*v11 + 2LL) == v13 )
        break;
      v11 += 2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 4;
      WPP_RECORDER_SF_qD(a3[49], v10, 1, 34, (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids, a3[28], v13);
    }
    v15 = (void *)v11[1];
    if ( v15 )
      ExFreePoolWithTag(v15, 0x43627355u);
    v16 = (void *)MemDup(v12, *(unsigned __int16 *)v12);
    v11[1] = v16;
    if ( v16 )
    {
      memmove(v16, v12, *(unsigned __int16 *)v12);
      goto LABEL_19;
    }
    *(_DWORD *)(a2 + 48) = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 35;
      LODWORD(v18) = v6;
LABEL_11:
      WPP_RECORDER_SF_d(a3[49], 2u, 8u, v14, (__int64)&WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids, v18);
    }
LABEL_19:
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 80), NewIrql);
  }
  UsbcDecrementPendingCount(v7, a2);
  UsbcReleaseRemoveLock(v7, a2);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 200), (PVOID)a2, 0x20u);
  return 0LL;
}
