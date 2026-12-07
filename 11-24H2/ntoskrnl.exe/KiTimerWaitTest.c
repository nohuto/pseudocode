/*
 * XREFs of KiTimerWaitTest
 * Callers:
 *     ExpSetTimerObject
 *     KeSetTimer
 *     KiAdjustTimerDueTimes
 *     KiCommitThreadWait
 *     KiProcessExpiredTimerList
 *     KiResumeThread
 *     KiSetTimerEx
 * Callees:
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiInsertTimerTable
 *     KiTryUnwaitThread
 *     PsTimerResolutionActive
 */

unsigned __int64 __fastcall KiTimerWaitTest(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v3; // rsi
  char v4; // r12
  char *v5; // r10
  char v7; // r12
  unsigned __int64 v10; // rsi
  unsigned __int8 v11; // r13
  unsigned __int8 v12; // r11
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned int v15; // eax
  unsigned int v16; // ecx
  __int64 v17; // r14
  unsigned __int8 v18; // r9
  char v19; // cl
  _QWORD *v20; // r8
  _QWORD *v21; // rdx
  _QWORD *v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  bool inserted; // al
  _QWORD *v26; // rbx
  _QWORD *v27; // r14
  __int64 v28; // rax
  char v29; // cl
  __int64 v30; // r8
  _QWORD *v31; // rcx
  __int64 v32; // rax
  _QWORD *v33; // rdx
  char v34; // cl
  bool v35; // zf
  __int64 v36; // rax
  int v38; // [rsp+30h] [rbp-48h]
  __int64 v39; // [rsp+88h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 48);
  v4 = *(_BYTE *)a2;
  v5 = 0LL;
  v39 = 0LL;
  v7 = v4 & 0x7F;
  v10 = KiWaitAlways ^ _byteswap_uint64(a2 ^ __ROL8__(KiWaitNever ^ v3, KiWaitNever));
  v11 = -1;
  v12 = 1;
  v13 = *(int *)(a2 + 60);
  if ( (_DWORD)v13 )
  {
    v14 = -10000 * v13;
    v11 = 0;
    if ( *(_BYTE *)(a1 + 14522) )
    {
      v15 = *(_DWORD *)(a1 + 34404) + 1;
      *(_DWORD *)(a1 + 34404) = v15;
      if ( v15 >= 0xBB8 )
      {
        v16 = *(_DWORD *)(a1 + 34408);
        *(_DWORD *)(a1 + 34404) = 0;
        if ( v16 < 0x5F5E100 )
        {
          *(_DWORD *)(a1 + 34408) = KeTimeIncrement + v16;
        }
      }
      v14 -= *(unsigned int *)(a1 + 34408);
    }
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart + v14 - *(_QWORD *)(a2 + 24) >= 0 )
    {
      *(_QWORD *)(a2 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v17 = 0LL;
    v38 = *(_DWORD *)a2;
    v18 = (unsigned __int8)BYTE1(*(_DWORD *)a2) >> 2;
    if ( v18 )
    {
      v19 = (BYTE1(v38) >> 5) + 2;
      if ( v18 < 8u )
      {
        v19 = (BYTE1(v38) >> 5) + 3;
      }
      v17 = 10000 * ((unsigned __int16)((v18 & 7 | (v18 >= 8u ? 8 : 0)) << v19) >> 3);
    }
    if ( KiGlobalTimerResolutionRequests )
    {
LABEL_19:
      *(_WORD *)(a2 + 58) = (_WORD)v5;
    }
    else
    {
      v20 = (_QWORD *)(a2 + 8);
      *(_WORD *)(a2 + 58) = 1;
      v21 = *(_QWORD **)(a2 + 8);
      while ( v21 != v20 )
      {
        v22 = v21;
        v21 = (_QWORD *)*v21;
        if ( *((_BYTE *)v22 + 16) <= v12 && PsTimerResolutionActive(*(_QWORD *)(v22[3] + 544LL)) )
        {
          goto LABEL_19;
        }
      }
    }
    BYTE1(v38) &= ~1u;
    HIBYTE(v38) = 64;
    do
    {
      *(_QWORD *)(a2 + 24) -= v14;
      v23 = -1LL;
      v24 = *(_QWORD *)(a2 + 24);
      if ( v24 + v17 >= v24 )
      {
        v23 = v24 + v17;
      }
      BYTE2(v38) = v23 >> 18;
      *(_DWORD *)a2 = v38;
      inserted = KiInsertTimerTable(a1, a2, v10, BYTE2(v38), v5);
      v5 = 0LL;
    }
    while ( !inserted );
  }
  *(_DWORD *)(a2 + 4) = 1;
  v26 = (_QWORD *)(a2 + 8);
  v27 = *(_QWORD **)(a2 + 8);
  if ( v7 == 8 )
  {
    if ( v27 == v26 )
    {
      goto LABEL_51;
    }
    while ( 1 )
    {
      v28 = (__int64)v27;
      v27 = (_QWORD *)*v27;
      v29 = *(_BYTE *)(v28 + 16);
      if ( v29 == 1 )
      {
        break;
      }
      if ( v29 == 2 )
      {
        *(_BYTE *)(v28 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v28 + 24), (__int64 *)v28);
      }
      else
      {
        if ( v29 != 4 )
        {
          v30 = 256LL;
          goto LABEL_48;
        }
        *(_BYTE *)(v28 + 17) = 5;
        *(_DWORD *)(a2 + 4) = 0;
        KiInsertQueueDpc(*(_QWORD *)(v28 + 24), a2, v28, 0LL, 0);
      }
LABEL_49:
      if ( v27 == v26 )
      {
        v26 = (_QWORD *)(a2 + 8);
LABEL_51:
        v26[1] = v26;
        *v26 = v26;
        goto LABEL_52;
      }
    }
    v30 = *(unsigned __int16 *)(v28 + 18);
LABEL_48:
    KiTryUnwaitThread(a1, v28, v30, 0LL);
    goto LABEL_49;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v27 == v26 )
      {
        goto LABEL_52;
      }
      v31 = (_QWORD *)*v27;
      v32 = (__int64)v27;
      v27 = v31;
      if ( v31[1] != v32 || (v33 = *(_QWORD **)(v32 + 8), *v33 != v32) )
      {
        __fastfail(3u);
      }
      *v33 = v31;
      v31[1] = v33;
      v34 = *(_BYTE *)(v32 + 16);
      if ( v34 == 1 )
      {
        break;
      }
      if ( v34 == 2 )
      {
        *(_BYTE *)(v32 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v32 + 24), (__int64 *)v32);
        v35 = (*(_DWORD *)(a2 + 4))-- == 1;
        if ( v35 )
        {
          goto LABEL_52;
        }
      }
      else if ( v34 == 4 )
      {
        *(_BYTE *)(v32 + 17) = 5;
        *(_DWORD *)(a2 + 4) = 0;
        KiInsertQueueDpc(*(_QWORD *)(v32 + 24), a2, v32, 0LL, 0);
      }
      else
      {
        KiTryUnwaitThread(a1, v32, 256LL, 0LL);
      }
    }
    if ( (unsigned __int8)KiTryUnwaitThread(a1, v32, *(unsigned __int16 *)(v32 + 18), 0LL) )
    {
      v35 = (*(_DWORD *)(a2 + 4))-- == 1;
      if ( v35 )
      {
        break;
      }
    }
  }
LABEL_52:
  if ( !v10 )
  {
    goto LABEL_60;
  }
  if ( !a3 )
  {
    a3 = (unsigned int *)&v39;
    v39 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
LABEL_63:
    KiInsertQueueDpc(v10, *a3, a3[1], (volatile signed __int32 *)a2, v11);
    return 0LL;
  }
  if ( KiSerializeTimerExpiration && *(_WORD *)(v10 + 2) >= 0x800u || *(_BYTE *)v10 == 26 && *(_BYTE *)(a1 + 14520) )
  {
    goto LABEL_63;
  }
  v36 = *(_QWORD *)(a1 + 200);
  *(_QWORD *)(a1 + 14432) = v10;
  if ( (v36 & *(_QWORD *)(v10 + 16)) == 0 )
  {
    _interlockedbittestandset64((volatile signed __int32 *)(v10 + 16), *(unsigned __int8 *)(a1 + 209));
  }
LABEL_60:
  _InterlockedAnd((volatile signed __int32 *)a2, ~((v11 << 24) | 0x80));
  return v10;
}
