/*
 * XREFs of TppSetTimer
 * Callers:
 *     TppSetupNextWait
 *     TpSetTimerEx
 *     TpSetWaitEx
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlReleaseSRWLockExclusive
 *     RtlSetLastWin32Error
 *     TppETWTimerSet
 *     TppUpdateSubQueueTimer
 */

void __fastcall TppSetTimer(__int64 a1, _RTL_SRWLOCK *a2, __int64 *a3, int a4, int a5)
{
  bool v5; // sf
  __int64 *v8; // rbx
  char v10; // r12
  __int64 v11; // rsi
  __int64 v12; // rcx
  _DWORD *SharedData; // rcx
  _BYTE *v14; // rcx
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // r9
  bool v19; // of
  __int64 v20; // rcx
  _QWORD *v21; // r8
  __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // r8
  __int64 v28; // rcx
  _QWORD *v29; // r8
  __int64 v30; // rax
  __int64 v31; // rcx
  LONG v32; // eax

  v5 = *a3 < 0;
  v8 = (__int64 *)(a1 + 328);
  *(_DWORD *)(a1 + 344) = a5;
  *(_DWORD *)(a1 + 348) = a4;
  if ( v5 )
  {
    v10 = 0;
    v11 = (__int64)&a2[16];
    if ( a1 == -328 )
    {
      v32 = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
      RtlSetLastWin32Error(v32);
    }
    else
    {
      *v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - RtlpFreezeTimeBias - SharedUserData.InterruptTimeBias;
    }
    v12 = *v8 - *a3;
    if ( v12 < *v8 )
    {
      v12 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *v8 = v12;
  }
  else
  {
    *(_BYTE *)(a1 + 354) |= 2u;
    v11 = (__int64)&a2[1];
    v30 = *a3;
    v10 = 1;
    *v8 = *a3;
    if ( !v30 )
    {
      *v8 = 1LL;
    }
  }
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v14 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v14 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v14 )
  {
    TppETWTimerSet(v11, a1);
  }
  RtlAcquireSRWLockExclusive(a2);
  v15 = *v8;
  v16 = (_QWORD *)(a1 + 288);
  v17 = *(unsigned int *)(a1 + 344);
  *(_QWORD *)(a1 + 320) = *v8;
  v18 = v15 + 10000 * v17;
  v19 = __OFSUB__(v18, v15);
  v20 = a1 + 304;
  *(_QWORD *)(a1 + 312) = a1 + 304;
  *(_QWORD *)(a1 + 304) = a1 + 304;
  if ( 10000 * v17 < 0 != v19 )
  {
    v18 = 0x7FFFFFFFFFFFFFFFLL;
  }
  *(_QWORD *)(a1 + 296) = a1 + 288;
  *v16 = v16;
  v21 = *(_QWORD **)(v11 + 8);
  if ( !v21 )
  {
LABEL_19:
    *(_QWORD *)(v11 + 8) = v16;
    goto LABEL_20;
  }
  if ( v21[4] >= *(_QWORD *)(a1 + 320) )
  {
    v24 = *(_QWORD *)v20;
    if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 )
    {
      goto LABEL_16;
    }
    *v21 = v24;
    v21[1] = v20;
    *(_QWORD *)(v24 + 8) = v21;
    *(_QWORD *)v20 = v21;
    goto LABEL_19;
  }
  v22 = v21[2];
  v23 = v21 + 2;
  if ( *(_QWORD **)(v22 + 8) != v21 + 2 )
  {
    goto LABEL_16;
  }
  *v16 = v22;
  *(_QWORD *)(a1 + 296) = v23;
  *(_QWORD *)(v22 + 8) = v16;
  *v23 = v16;
LABEL_20:
  v25 = (_QWORD *)(a1 + 248);
  *(_QWORD *)(a1 + 280) = v18;
  v26 = a1 + 264;
  *(_QWORD *)(a1 + 272) = a1 + 264;
  *(_QWORD *)(a1 + 264) = a1 + 264;
  *(_QWORD *)(a1 + 256) = a1 + 248;
  *(_QWORD *)(a1 + 248) = a1 + 248;
  v27 = *(_QWORD **)(v11 + 16);
  if ( !v27 )
  {
    goto LABEL_28;
  }
  if ( v27[4] >= *(_QWORD *)(a1 + 280) )
  {
    v31 = *(_QWORD *)v26;
    if ( *(_QWORD *)(*(_QWORD *)v26 + 8LL) != v26 )
    {
LABEL_16:
      __fastfail(3u);
    }
    *v27 = v31;
    v27[1] = v26;
    *(_QWORD *)(v31 + 8) = v27;
    *(_QWORD *)v26 = v27;
LABEL_28:
    *(_QWORD *)(v11 + 16) = v25;
    goto LABEL_29;
  }
  v28 = v27[2];
  v29 = v27 + 2;
  if ( *(_QWORD **)(v28 + 8) != v29 )
  {
    goto LABEL_16;
  }
  *v25 = v28;
  *(_QWORD *)(a1 + 256) = v29;
  *(_QWORD *)(v28 + 8) = v25;
  *v29 = v25;
LABEL_29:
  *(_BYTE *)(a1 + 354) |= 1u;
  *(_BYTE *)(a1 + 352) = 1;
  TppUpdateSubQueueTimer(v11, v10);
  RtlReleaseSRWLockExclusive(a2);
}
