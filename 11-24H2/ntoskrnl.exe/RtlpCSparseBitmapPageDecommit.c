/*
 * XREFs of RtlpCSparseBitmapPageDecommit
 * Callers:
 *     RtlCSparseBitmapBitsClear
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExpUnblockPushLock
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     KiLowerIrqlProcessIrqlFlags
 *     MmFreePoolMemory
 *     RtlCSparseBitmapEnterLockingRegion
 *     RtlpCSparseBitmapUnlock
 *     RtlpCSparseBitmapWaitOnAddress
 */

void __fastcall RtlpCSparseBitmapPageDecommit(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // r9
  __int64 v14; // r8
  _QWORD *v15; // rdx
  unsigned __int64 *v16; // r15
  LONG *v17; // rcx
  __int64 v18; // r8
  bool v19; // al
  char v20; // al
  __int64 *v21; // r8
  __int64 *v22; // r9
  __int64 v23; // rdx
  unsigned __int64 v24; // rax
  bool j; // zf
  struct _KTHREAD *CurrentThread; // rax
  char *v27; // rax
  signed __int32 v28[8]; // [rsp+0h] [rbp-F8h] BYREF
  char *v29; // [rsp+20h] [rbp-D8h] BYREF
  int v30; // [rsp+28h] [rbp-D0h]
  _QWORD *i; // [rsp+30h] [rbp-C8h]
  unsigned __int64 v32; // [rsp+38h] [rbp-C0h]
  unsigned __int64 v33; // [rsp+40h] [rbp-B8h]
  __int64 v34; // [rsp+48h] [rbp-B0h]
  __int128 v35; // [rsp+50h] [rbp-A8h] BYREF
  ULONG_PTR v36; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int64 v37[4]; // [rsp+68h] [rbp-90h] BYREF
  __int64 v38; // [rsp+88h] [rbp-70h]
  _QWORD *v39; // [rsp+90h] [rbp-68h]
  __int128 v40; // [rsp+98h] [rbp-60h]
  __int64 v41[10]; // [rsp+A8h] [rbp-50h] BYREF
  int v43; // [rsp+118h] [rbp+20h]

  v38 = a1;
  v29 = 0LL;
  v37[0] = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  v43 = 0;
  v5 = *(_QWORD *)(a1 + 16);
  v39 = (_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(a1 + 8);
  v33 = v5;
  v34 = v6;
  v7 = a2 << 15;
  v37[1] = a2 << 15;
  v8 = a2 << 15;
  v32 = a2 << 15;
  v9 = 0x8000LL;
  v10 = v5 - (a2 << 15);
  if ( v10 <= 0x8000 )
  {
    v9 = v10;
  }
  v37[2] = v9;
  v40 = *(_OWORD *)RtlCSparseBitmapEnterLockingRegion(v41, a1);
  while ( 1 )
  {
    if ( a3 )
    {
      goto LABEL_21;
    }
    i = 0LL;
    if ( v7 < v33 )
    {
      if ( v9 <= 1 )
      {
        if ( v9 == 1 )
        {
          v11 = !_bittest64((const signed __int64 *)(v34 + 8 * (v8 >> 6)), 0);
          goto LABEL_20;
        }
        goto LABEL_18;
      }
      if ( v33 - v7 >= v9 )
      {
        v12 = (_QWORD *)(v34 + 8 * ((a2 << 9) & 0x3FFFFFFFFFFFFFFLL));
        i = v12;
        v13 = (_QWORD *)(v34 + 8 * ((v9 + v7 - 1) >> 6));
        v14 = *v12;
        if ( v12 == v13 )
        {
          v11 = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v9);
LABEL_12:
          LODWORD(v11) = (v14 & v11) == 0;
          goto LABEL_20;
        }
        if ( !v14 )
        {
          v15 = v12 + 1;
          for ( i = v15; ; i = v15 )
          {
            v14 = *v15;
            if ( v15 == v13 )
            {
              break;
            }
            if ( v14 )
            {
              goto LABEL_18;
            }
            ++v15;
          }
          v11 = 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v9 - 1);
          goto LABEL_12;
        }
      }
    }
LABEL_18:
    LODWORD(v11) = 0;
LABEL_20:
    v30 = v11;
    if ( !(_DWORD)v11 )
    {
      goto LABEL_33;
    }
LABEL_21:
    a3 = 0;
    v16 = (unsigned __int64 *)(v38 + 24);
    v17 = (LONG *)(v38 + 24);
    if ( *(_BYTE *)(a1 + 48) )
    {
      BYTE4(v35) = ExAcquireSpinLockExclusive(v17);
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v27 = (char *)KeAbPreAcquire((__int64)v17, 0LL);
      v29 = v27;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v16, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v16, v27, (__int64)v16);
        v27 = v29;
      }
      if ( v27 )
      {
        v27[10] = 1;
      }
      BYTE4(v35) = -1;
    }
    LODWORD(v35) = 1;
    *((_QWORD *)&v35 + 1) = a1;
    v29 = *(char **)(a1 + 32);
    if ( v29 == (char *)-1LL )
    {
      break;
    }
    RtlpCSparseBitmapUnlock((int *)&v35);
    RtlpCSparseBitmapWaitOnAddress((_QWORD *)(a1 + 32), &v29, v18, a1);
    if ( !_bittest64(*(const signed __int64 **)a1, a2) )
    {
      goto LABEL_33;
    }
    v8 = v32;
  }
  *(_QWORD *)(a1 + 32) = a2;
  RtlpCSparseBitmapUnlock((int *)&v35);
  v43 = 1;
  if ( _bittest64(*(const signed __int64 **)a1, a2) )
  {
    if ( v7 >= v33 )
    {
      goto LABEL_48;
    }
    if ( v9 <= 1 )
    {
      if ( v9 == 1 )
      {
        v19 = !_bittest64((const signed __int64 *)(v34 + 8 * (v32 >> 6)), 0);
        goto LABEL_31;
      }
LABEL_48:
      v19 = 0;
      goto LABEL_31;
    }
    if ( v33 - v7 < v9 )
    {
      goto LABEL_48;
    }
    v21 = (__int64 *)(v34 + 8 * ((a2 << 9) & 0x3FFFFFFFFFFFFFFLL));
    v22 = (__int64 *)(v34 + 8 * ((v9 + v7 - 1) >> 6));
    v23 = *v21;
    if ( v21 != v22 )
    {
      for ( j = v23 == 0; j; j = v23 == 0 )
      {
        v23 = *++v21;
        if ( v21 == v22 )
        {
          v24 = 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v9 - 1);
          goto LABEL_43;
        }
      }
      goto LABEL_48;
    }
    v24 = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v9);
LABEL_43:
    v19 = (v23 & v24) == 0;
LABEL_31:
    if ( v19 )
    {
      _interlockedbittestandreset64(*(volatile signed __int32 **)a1, a2);
      v37[0] = *v39 + (a2 << 12);
      v36 = 4096LL;
      MmFreePoolMemory(v37, &v36);
    }
  }
LABEL_33:
  if ( v43 )
  {
    *(_QWORD *)(a1 + 32) = -1LL;
    v20 = *(_BYTE *)(a1 + 48);
    _InterlockedOr(v28, 0);
    if ( !v20 )
    {
      if ( *(_QWORD *)(a1 + 40) )
      {
        ExpUnblockPushLock((volatile __int64 *)(a1 + 40), 0LL, 0);
      }
    }
  }
  if ( *(_BYTE *)(*((_QWORD *)&v40 + 1) + 48LL) )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v40);
    }
    __writecr8((unsigned __int8)v40);
  }
  else
  {
    KeLeaveGuardedRegion();
  }
}
