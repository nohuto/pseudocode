/*
 * XREFs of StorTickEventQueue
 * Callers:
 *     RaidUnitPendingDpcRoutine
 * Callees:
 *     RaidAdapterRequestComplete
 *     RaidUnitAbortSrb
 *     StorEtwHwTimeoutDetectedEvent
 *     StorEtwMiniportBugAbortTimeoutEvent
 *     StorEtwMiniportBugResetBrokenEvent
 */

__int64 __fastcall StorTickEventQueue(__int64 a1, _DWORD *a2, KSPIN_LOCK **a3, _QWORD *a4)
{
  unsigned int v4; // edi
  unsigned int v6; // ecx
  char v7; // r14
  _QWORD *v8; // r13
  unsigned int v10; // ebp
  KSPIN_LOCK *v11; // rbx
  KSPIN_LOCK v12; // rcx
  unsigned int v13; // eax
  unsigned int v15; // r13d
  KSPIN_LOCK v16; // rcx
  _DWORD *v17; // r13
  __int64 v18; // r9
  __int64 v19; // rdi
  ULONGLONG v20; // rdx
  ULONG_PTR *v21; // r9
  ULONG_PTR v22; // r11
  ULONG_PTR v23; // rax
  __int64 v24; // r10
  __int64 v25; // rcx
  ULONG_PTR v26; // r8
  __int64 v27; // rdi
  unsigned int v28; // eax
  unsigned int v29; // edx
  _WORD *v30; // r8
  __int64 v31; // rdx
  KSPIN_LOCK *v32; // rax
  int v33; // eax
  __int64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  unsigned int v37; // eax
  KSPIN_LOCK v38; // rcx
  char v39; // [rsp+30h] [rbp-A8h]
  __int64 v40; // [rsp+38h] [rbp-A0h]
  __int64 v41; // [rsp+40h] [rbp-98h]
  unsigned int v42; // [rsp+48h] [rbp-90h]
  int v43; // [rsp+4Ch] [rbp-8Ch]
  unsigned int v44; // [rsp+50h] [rbp-88h]
  _BYTE v45[12]; // [rsp+54h] [rbp-84h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-78h] BYREF
  __int128 v47; // [rsp+78h] [rbp-60h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+88h] [rbp-50h]
  char v49; // [rsp+E0h] [rbp+8h]
  char v50; // [rsp+E8h] [rbp+10h]

  v4 = 0;
  v40 = 0LL;
  v6 = a2[1];
  v7 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _interlockedbittestandreset((volatile signed __int32 *)(a1 + 512), 2u);
  v42 = v6;
  v8 = a4;
  v10 = 0;
  v11 = 0LL;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( (*(_BYTE *)a2 & 1) != 0 )
  {
    v39 = 1;
    v15 = 0;
    v50 = 0;
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    while ( 1 )
    {
      v49 = 0;
      while ( 1 )
      {
        v44 = v4;
        if ( v4 >= a2[2] )
        {
          goto LABEL_51;
        }
        v41 = 0LL;
        v11 = (KSPIN_LOCK *)&a2[16 * v4 + 16];
        *(_DWORD *)&v45[8] = 0;
        v43 = 0;
        v40 = 0LL;
        *(_QWORD *)v45 = v15 + 1;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v11 + 5, &LockHandle);
        if ( v39 )
        {
          v32 = (KSPIN_LOCK *)v11[2];
          v11[4] = (KSPIN_LOCK)v32;
          if ( v32 != v11 + 2 )
          {
            v7 = 1;
          }
        }
        v16 = v11[4];
        v17 = v11 + 2;
        if ( (KSPIN_LOCK *)v16 == v11 + 2 )
        {
          v31 = 0LL;
          v18 = 0LL;
        }
        else
        {
          v18 = v16 - 64;
          v19 = *(_QWORD *)(v16 + 24);
          v40 = v16 - 64;
          v20 = v19 + (unsigned int)(5000000 * *(_DWORD *)(v16 + 16));
          if ( v20 <= UnbiasedInterruptTime && (*(_BYTE *)(v18 + 16) & 0x1C) != 0x10 )
          {
            v21 = *(ULONG_PTR **)(v18 + 224);
            v22 = v21[176];
            if ( v20 < v22 )
            {
              v23 = v21[3];
              v47 = 0LL;
              v24 = *(_QWORD *)(v23 + 16);
              v25 = *(_QWORD *)(v24 + 48);
              if ( !v25 )
              {
                goto LABEL_24;
              }
              v28 = *(unsigned __int16 *)(v24 + 40);
              if ( !(_WORD)v28 )
              {
                goto LABEL_24;
              }
              v29 = v28 >> 1;
              do
              {
                if ( !v29 )
                {
                  goto LABEL_24;
                }
                v30 = (_WORD *)(v25 + 2LL * --v29);
              }
              while ( *v30 != 92 );
              if ( v30 )
              {
                v26 = (ULONG_PTR)(v30 + 1);
              }
              else
              {
LABEL_24:
                v26 = *(_QWORD *)(v24 + 48);
              }
              LOWORD(v47) = *(_WORD *)(v24 + 40) + v25 - v26;
              WORD1(v47) = v47 + 2;
              *((_QWORD *)&v47 + 1) = v26;
              if ( MiniportBugActionPolicy == 1 )
              {
                StorEtwMiniportBugResetBrokenEvent(v40, v22 - v19, (__int64)&v47);
              }
              else if ( MiniportBugActionPolicy == 2 )
              {
                KeBugCheckEx(0xF0u, 1uLL, v26, *(_QWORD *)(v40 + 168), v21[1]);
              }
            }
            v18 = v40;
            if ( (*a2 & 4) == 0 )
            {
              v10 = -1073741643;
              goto LABEL_44;
            }
            v33 = *(_DWORD *)(v40 + 776);
            if ( v33 == 3 )
            {
              v10 = -1073741643;
              v49 = 0;
              goto LABEL_44;
            }
            if ( v33 )
            {
              if ( (*(_BYTE *)(v40 + 17) & 4) != 0 )
              {
                v49 = 1;
                v11[4] = *(_QWORD *)v11[4];
              }
            }
            else
            {
              v49 = 1;
              v11[4] = *(_QWORD *)v11[4];
              v41 = *(_QWORD *)(v40 + 224);
              v34 = *(_QWORD *)(v40 + 168);
              *(_QWORD *)&v45[4] = v34;
              v35 = *(unsigned __int8 *)(v34 + 2);
              if ( (_BYTE)v35 == 40 )
              {
                v35 = *(unsigned int *)(v34 + 20);
              }
              v43 = v35;
              if ( (unsigned int)v35 > 0x20 || (v36 = 0x1000D0000LL, !_bittest64(&v36, v35)) )
              {
                if ( _InterlockedCompareExchange((volatile signed __int32 *)(v40 + 776), 1, 0) )
                {
                  v31 = 0LL;
                  v41 = 0LL;
                  *(_QWORD *)&v45[4] = 0LL;
                  if ( (*(_BYTE *)(v40 + 17) & 4) == 0 )
                  {
                    v11[4] = (KSPIN_LOCK)v17;
                  }
                  goto LABEL_45;
                }
              }
            }
LABEL_44:
            v31 = v41;
LABEL_45:
            v4 = v44;
            goto LABEL_46;
          }
          v4 = v44;
          v31 = 0LL;
          v11[4] = (KSPIN_LOCK)v17;
          v40 = v16 - 64;
        }
LABEL_46:
        if ( (*a2 & 4) != 0 )
        {
          if ( v10 != -1073741643 )
          {
            goto LABEL_48;
          }
          goto LABEL_67;
        }
        if ( v10 == -1073741643 )
        {
          *((_DWORD *)v11 + 12) = -2;
          goto LABEL_67;
        }
        v37 = *((_DWORD *)v11 + 12);
        if ( !v37 )
        {
          goto LABEL_90;
        }
        if ( v37 > v42 )
        {
          v37 -= v42;
          *((_DWORD *)v11 + 12) = v37;
LABEL_90:
          if ( v37 )
          {
            goto LABEL_48;
          }
          goto LABEL_91;
        }
        *((_DWORD *)v11 + 12) = 0;
LABEL_91:
        v38 = *v11;
        if ( (*(_DWORD *)(*v11 + 48) & 1) != 0 )
        {
          *((_DWORD *)v11 + 12) = v42;
LABEL_48:
          if ( v50 || !v31 )
          {
            goto LABEL_49;
          }
          goto LABEL_67;
        }
        v18 = v38 - 48;
        *((_DWORD *)v11 + 12) = -2;
        v40 = v38 - 48;
        v10 = -1073741643;
LABEL_67:
        if ( v18 && *(_DWORD *)(v18 + 776) != 3 )
        {
          StorEtwHwTimeoutDetectedEvent(v18, (*a2 & 4) != 0);
          v50 = 1;
        }
LABEL_49:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( v10 == -1073741643 )
        {
          break;
        }
        if ( v41 )
        {
          if ( v43 == 16 )
          {
            v27 = v40;
            v10 = -1073741643;
            StorEtwMiniportBugAbortTimeoutEvent(v40);
            v8 = a4;
            goto LABEL_73;
          }
          if ( (unsigned int)(v43 - 18) > 1 && v43 != 32 )
          {
            *(_BYTE *)(v40 + 17) |= 4u;
            if ( (int)RaidUnitAbortSrb(v41, *(__int64 *)&v45[4]) < 0 )
            {
              v27 = v40;
              *(_BYTE *)(v40 + 17) &= ~4u;
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v40 + 776), 0, 1) != 4 )
              {
                v8 = a4;
                v10 = -1073741643;
                goto LABEL_73;
              }
              RaidAdapterRequestComplete(*(_QWORD *)(v41 + 24), v40, 1);
              v15 = *(_DWORD *)v45;
              v4 = 0;
              v10 = 0;
              goto LABEL_52;
            }
          }
        }
        v15 = *(_DWORD *)v45;
        ++v4;
      }
      v15 = *(_DWORD *)v45;
LABEL_51:
      v4 = 0;
LABEL_52:
      v39 = 0;
      if ( !v49 || v15 >= 0x64 )
      {
        v8 = a4;
LABEL_11:
        if ( v10 == -1073741643 )
        {
          v27 = v40;
          goto LABEL_73;
        }
        goto LABEL_12;
      }
    }
  }
  if ( !a2[2] )
  {
    return v10;
  }
  while ( 1 )
  {
    v11 = (KSPIN_LOCK *)&a2[16 * v4 + 16];
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v11 + 5, &LockHandle);
    v12 = *v11;
    v13 = *((_DWORD *)v11 + 12);
    if ( (KSPIN_LOCK *)*v11 != v11 )
    {
      v7 = 1;
    }
    if ( v13 > 0xFFFFFFFD )
    {
      goto LABEL_10;
    }
    if ( v13 && v13 <= v42 )
    {
      break;
    }
    if ( v13 > v42 )
    {
      v13 -= v42;
      *((_DWORD *)v11 + 12) = v13;
    }
    if ( !v13 )
    {
      goto LABEL_35;
    }
LABEL_10:
    v10 = 0;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( ++v4 >= a2[2] )
    {
      goto LABEL_11;
    }
  }
  *((_DWORD *)v11 + 12) = 0;
LABEL_35:
  v27 = v12 - 48;
  StorEtwHwTimeoutDetectedEvent(v12 - 48, 0);
  *((_DWORD *)v11 + 12) = -2;
  v10 = -1073741643;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_73:
  if ( a3 )
  {
    *a3 = v11;
  }
  if ( v8 && v27 )
  {
    *v8 = *(_QWORD *)(v27 + 168);
  }
LABEL_12:
  if ( v7 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 512), 2u);
  }
  return v10;
}
