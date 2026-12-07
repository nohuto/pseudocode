/*
 * XREFs of RtlpHpLfhOwnerCompact
 * Callers:
 *     RtlpHpLfhContextCompact
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhPrivateSlotListCompact
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpLfhSubsegmentDelayFreeProcess
 *     RtlpHpLfhSubsegmentFindEmptyUnits
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpLfhSubsegmentReformatAsMulti
 *     RtlpHpSegLfhVsDecommit
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

void __fastcall RtlpHpLfhOwnerCompact(__int64 a1, unsigned __int8 *a2, unsigned int a3)
{
  unsigned __int8 *v4; // r10
  unsigned __int64 v6; // rbx
  __int64 v7; // r13
  char v8; // r15
  bool v9; // zf
  __int64 v10; // rax
  unsigned __int8 *v11; // rdi
  unsigned __int8 *v12; // rsi
  unsigned __int64 v13; // rbx
  int v14; // eax
  unsigned __int64 v15; // rdi
  __int64 *v16; // r8
  int v17; // edi
  unsigned __int64 *v18; // rbx
  __int64 *v19; // r8
  __int64 v20; // rax
  _RTL_SRWLOCK *v21; // rcx
  __int64 v22; // r15
  unsigned __int8 *v23; // rbx
  bool v24; // cc
  int v25; // r13d
  unsigned int EmptyUnits; // esi
  void (__fastcall *v27)(__int64, __int64, _QWORD); // r11
  unsigned int v28; // edx
  unsigned int i; // r8d
  __int64 v30; // rax
  __int16 v31; // r9
  _WORD *v32; // rcx
  unsigned __int16 *v33; // rdi
  __int64 v34; // rsi
  __int64 v35; // rax
  volatile signed __int32 *v36; // rdx
  char *SchedulerSharedDataSlot; // r9
  unsigned int j; // ecx
  volatile signed __int32 **v39; // r8
  unsigned __int64 v40; // rbx
  int v41; // eax
  unsigned __int64 v42; // rcx
  unsigned __int64 **v43; // rax
  int v44; // r12d
  __int64 *v45; // r8
  unsigned __int64 v46; // r8
  char v47; // cl
  unsigned int v48; // edi
  void (__fastcall *v49)(__int64, __int64, _QWORD); // rax
  unsigned int v50; // ebx
  __int64 v51; // rcx
  __int64 v52; // rdx
  unsigned __int64 v53; // r8
  unsigned __int64 *v54; // r8
  unsigned __int64 *v55; // rcx
  unsigned __int64 **v56; // rax
  int v57; // eax
  unsigned __int64 **v58; // r8
  _QWORD *v59; // rax
  unsigned __int64 v61; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 *v62; // [rsp+40h] [rbp-C0h]
  int v63; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int8 *v64; // [rsp+50h] [rbp-B0h]
  _DWORD v65[64]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = a2;
  if ( (*a2 & 1) != 0 )
  {
    v28 = 0;
    v7 = (__int64)v4;
    for ( i = 0; v28 < *(unsigned __int8 *)(a1 + 64); ++v28 )
    {
      v30 = 0LL;
      v31 = *(_WORD *)(a1 + 2 * (((unsigned __int64)v28 << 7) + ((unsigned __int64)*v4 >> 1)) + 1472);
      if ( !i )
      {
        goto LABEL_62;
      }
      v32 = v65;
      while ( *v32 != v31 )
      {
        v30 = (unsigned int)(v30 + 1);
        v32 += 2;
        if ( (unsigned int)v30 >= i )
        {
          goto LABEL_62;
        }
      }
      if ( (unsigned int)v30 < i )
      {
        ++HIWORD(v65[v30]);
      }
      else
      {
LABEL_62:
        v35 = i++;
        v65[v35] = 0;
        LOWORD(v65[v35]) = v31;
        HIWORD(v65[v35]) = 1;
      }
    }
    v6 = 0LL;
    if ( i )
    {
      v33 = (unsigned __int16 *)v65;
      v34 = i;
      do
      {
        v6 = a1 + ((unsigned __int64)*v33 << 6);
        RtlpHpLfhOwnerCompact(a1, v6, a3);
        v33 += 2;
        --v34;
      }
      while ( v34 );
      v4 = (unsigned __int8 *)v7;
    }
  }
  else
  {
    v6 = (unsigned __int64)a2;
    v7 = a1 + ((unsigned __int64)*((unsigned __int16 *)a2 + 1) << 6);
  }
  if ( *((unsigned __int8 **)v4 + 3) == v4 + 24 && *((unsigned __int8 **)v4 + 5) == v4 + 40 )
  {
    return;
  }
  v8 = 7;
  v61 = (unsigned __int64)&v61;
  if ( a3 )
  {
    v8 = 3;
  }
  v9 = (*v4 & 1) == 0;
  v62 = &v61;
  if ( !v9 || !*((_WORD *)v4 + 2) )
  {
    v36 = (volatile signed __int32 *)(v4 + 16);
    SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( j = 0; j < 8; ++j )
      {
        v39 = (volatile signed __int32 **)&SchedulerSharedDataSlot[8 * j];
        if ( !*v39 )
        {
          if ( v39 )
          {
            *v39 = v36;
          }
          break;
        }
      }
    }
    if ( _interlockedbittestandset64(v36, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v4 + 2, (__int64)v36);
      v4 = a2;
    }
  }
  if ( ((unsigned __int8)~*v4 & ((v8 & 4) != 0)) != 0 )
  {
    v10 = _InterlockedExchange64((volatile __int64 *)(v6 + 56), 0LL);
    if ( (v10 & 0xFFF) != 0 )
    {
      *(_WORD *)((v10 & 0xFFFFFFFFFFFFF000uLL) + 0x20) += v10 & 0xFFF;
    }
  }
  v11 = (unsigned __int8 *)*((_QWORD *)v4 + 3);
  if ( v11 != v4 + 24 )
  {
    v12 = v4 + 24;
    while ( 1 )
    {
      v13 = (unsigned __int64)v11;
      v11 = *(unsigned __int8 **)v11;
      if ( !(*(unsigned __int16 *)(v13 + 18) + *(unsigned __int16 *)(v13 + 32)) )
      {
        if ( (*v4 & 1) == 0 && (*((_QWORD *)v4 + 7) ^ v13) - 1 <= 0xFFE )
        {
          goto LABEL_19;
        }
        if ( (unsigned int)RtlpHpLfhOwnerMoveSubsegment(a1, (char *)v4, (__int64 *)v13, 1, 0) )
        {
          goto LABEL_67;
        }
      }
      v14 = *(unsigned __int16 *)(v13 + 18);
      if ( (_WORD)v14 || v14 + *(unsigned __int16 *)(v13 + 32) == *(unsigned __int16 *)(v13 + 34) )
      {
        RtlpHpLfhSubsegmentDelayFreeProcess(a1, v13, 1);
      }
      if ( *(_WORD *)(v13 + 32) != *(_WORD *)(v13 + 34) )
      {
        break;
      }
      RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, (__int64 *)v13, 3, 0);
      v46 = v61;
      if ( *(unsigned __int64 **)(v61 + 8) != &v61 )
      {
        goto LABEL_90;
      }
      v4 = a2;
      *(_QWORD *)(v13 + 8) = &v61;
      *(_QWORD *)v13 = v46;
      *(_QWORD *)(v46 + 8) = v13;
      v61 = v13;
LABEL_19:
      if ( v11 == v12 )
      {
        goto LABEL_20;
      }
    }
    if ( (v8 & 4) != 0 )
    {
      v4 = a2;
      if ( *(_BYTE *)(v13 + 39) != 1
        || !*(_BYTE *)(v13 + 38)
        || (*a2 & 1) == 0 && (*((_QWORD *)a2 + 7) ^ v13) - 1 <= 0xFFE )
      {
        goto LABEL_19;
      }
      RtlpHpLfhSubsegmentReformatAsMulti(a1, v13, 0);
    }
LABEL_67:
    v4 = a2;
    goto LABEL_19;
  }
LABEL_20:
  v15 = _InterlockedExchange64((volatile __int64 *)v4 + 1, 0LL);
  if ( v15 )
  {
    while ( 1 )
    {
      v40 = v15;
      v15 = *(_QWORD *)(v15 + 24) & 0xFFFFFFFFFFFFF000uLL;
      v41 = *(unsigned __int16 *)(v40 + 18);
      if ( (_WORD)v41 || *(unsigned __int16 *)(v40 + 32) + v41 == *(unsigned __int16 *)(v40 + 34) )
      {
        RtlpHpLfhSubsegmentDelayFreeProcess(a1, v40, 1);
        v4 = a2;
      }
      if ( *(_WORD *)(v40 + 32) == *(_WORD *)(v40 + 34) )
      {
        RtlpHpLfhOwnerMoveSubsegment(a1, (char *)v4, (__int64 *)v40, 3, 0);
        v53 = v61;
        if ( *(unsigned __int64 **)(v61 + 8) != &v61 )
        {
          goto LABEL_90;
        }
        *(_QWORD *)v40 = v61;
        *(_QWORD *)(v40 + 8) = &v61;
        *(_QWORD *)(v53 + 8) = v40;
        v61 = v40;
      }
      else if ( !(unsigned int)RtlpHpLfhOwnerMoveSubsegment(a1, (char *)v4, (__int64 *)v40, 0, 0) )
      {
        RtlpHpLfhOwnerMoveSubsegment(a1, (char *)a2, v45, 3, 0);
        v54 = v62;
        if ( (unsigned __int64 *)*v62 != &v61 )
        {
          goto LABEL_90;
        }
        *(_QWORD *)(v40 + 8) = v62;
        *(_QWORD *)v40 = &v61;
        *v54 = v40;
        v62 = (unsigned __int64 *)v40;
      }
      v4 = a2;
      if ( !v15 )
      {
        goto LABEL_21;
      }
    }
  }
  do
  {
LABEL_21:
    if ( (unsigned __int64 *)v61 == &v61 )
    {
      goto LABEL_23;
    }
    v16 = (__int64 *)v62;
    if ( *((_WORD *)v62 + 16) == *((_WORD *)v62 + 17) )
    {
      goto LABEL_23;
    }
    v55 = (unsigned __int64 *)*v62;
    if ( *(unsigned __int64 **)(*v62 + 8) != v62 )
    {
      goto LABEL_90;
    }
    v56 = (unsigned __int64 **)v62[1];
    if ( *v56 != v62 )
    {
      goto LABEL_90;
    }
    *v56 = v55;
    v55[1] = (unsigned __int64)v56;
    v57 = RtlpHpLfhOwnerMoveSubsegment(a1, (char *)v4, v16, 0, 0);
    v4 = a2;
  }
  while ( v57 );
  v59 = v62;
  if ( (unsigned __int64 *)*v62 != &v61 )
  {
LABEL_90:
    __fastfail(3u);
  }
  v58[1] = v62;
  *v58 = &v61;
  *v59 = v58;
  v62 = (unsigned __int64 *)v58;
LABEL_23:
  if ( (*v4 & 1) != 0 || !*((_WORD *)v4 + 2) )
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v4 + 2);
    v4 = a2;
  }
  if ( (*v4 & 1) != 0 || !*((_WORD *)v4 + 2) )
  {
    v17 = 0;
  }
  else
  {
    v17 = 2;
  }
  v18 = (unsigned __int64 *)v61;
  if ( (unsigned __int64 *)v61 != &v61 )
  {
    do
    {
      v42 = (unsigned __int64)v18;
      v18 = (unsigned __int64 *)*v18;
      if ( v17 || *(_WORD *)(v42 + 32) != *(_WORD *)(v42 + 34) )
      {
        if ( (*(_BYTE *)(v42 + 51) & 1) != 0 )
        {
          *(_BYTE *)(v42 + 51) &= ~1u;
        }
      }
      else
      {
        if ( v18[1] != v42 )
        {
          goto LABEL_90;
        }
        v43 = *(unsigned __int64 ***)(v42 + 8);
        if ( *v43 != (unsigned __int64 *)v42 )
        {
          goto LABEL_90;
        }
        *v43 = v18;
        v18[1] = (unsigned __int64)v43;
        RtlpHpLfhSubsegmentFree(a1, v42, v7);
      }
    }
    while ( v18 != &v61 );
    v4 = a2;
  }
  if ( (unsigned __int64 *)v61 != &v61 )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v7 + 16));
    v19 = (__int64 *)v61;
    do
    {
      if ( (unsigned __int64 *)v19[1] != &v61 )
      {
        goto LABEL_90;
      }
      v20 = *v19;
      if ( *(__int64 **)(*v19 + 8) != v19 )
      {
        goto LABEL_90;
      }
      v61 = *v19;
      *(_QWORD *)(v20 + 8) = &v61;
      RtlpHpLfhOwnerMoveSubsegment(a1, (char *)v7, v19, 0, 0);
      v19 = (__int64 *)v61;
    }
    while ( (unsigned __int64 *)v61 != &v61 );
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v7 + 16));
    v4 = a2;
  }
  if ( (*v4 & 1) == 0 && *((_WORD *)v4 + 2) )
  {
    return;
  }
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)v4 + 2);
  v21 = (_RTL_SRWLOCK *)a2;
  v22 = *((_QWORD *)a2 + 3);
  v23 = a2 + 24;
  v64 = a2 + 24;
  if ( (unsigned __int8 *)v22 == a2 + 24 )
  {
    goto LABEL_46;
  }
  do
  {
    v24 = *(_BYTE *)(v22 + 39) <= 1u;
    if ( *(_BYTE *)(v22 + 39) == 1 )
    {
      goto LABEL_44;
    }
    v63 = 0;
    v25 = 0;
    EmptyUnits = 1;
    if ( v24 )
    {
      goto LABEL_44;
    }
    do
    {
      EmptyUnits = RtlpHpLfhSubsegmentFindEmptyUnits(v22, EmptyUnits, &v63);
      if ( EmptyUnits == -1 )
      {
        break;
      }
      v44 = v63;
      if ( !v63 )
      {
        goto LABEL_106;
      }
      if ( v25 )
      {
        v47 = *(_BYTE *)(v22 + 38);
        v48 = EmptyUnits << 12 << v47;
        v49 = (void (__fastcall *)(__int64, __int64, _QWORD))(RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32) ^ a1);
        v50 = v63 << 12 << v47;
        v51 = *(_QWORD *)a1;
        v52 = v22 + v48;
        if ( v49 == v27 )
        {
          RtlpHpSegLfhVsDecommit(v51, v52, v50);
        }
        else
        {
          v49(v51, v52, v50);
        }
        RtlpHpLfhSubsegmentDecBlockCounts(a1, v22, v48, v50);
LABEL_106:
        EmptyUnits += v44;
        continue;
      }
      v25 = 2;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v22 + 56));
    }
    while ( EmptyUnits < *(unsigned __int8 *)(v22 + 39) );
    if ( v25 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v22 + 56));
    }
    v23 = v64;
LABEL_44:
    v22 = *(_QWORD *)v22;
  }
  while ( (unsigned __int8 *)v22 != v23 );
  v21 = (_RTL_SRWLOCK *)a2;
LABEL_46:
  RtlReleaseSRWLockShared(v21 + 2);
}
