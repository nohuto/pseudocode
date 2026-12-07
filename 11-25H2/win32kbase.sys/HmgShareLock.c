/*
 * XREFs of HmgShareLock
 * Callers:
 *     <none>
 * Callees:
 *     ?TrackObjectReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgShareLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  char v5; // r12
  unsigned int v6; // esi
  __int64 v7; // rcx
  unsigned int *v8; // r15
  __int64 v9; // r13
  unsigned __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // r10
  unsigned int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // r11
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // r10
  unsigned int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // r10
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r10
  unsigned __int8 v26; // cl
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v27; // rbx
  __int64 SessionState; // rax
  unsigned int v29; // edx
  unsigned __int64 v30; // rdx
  __int64 v31; // rsi
  __int64 v32; // r10
  unsigned int v33; // r9d
  __int64 v34; // rcx
  __int64 v35; // r11
  __int64 v36; // rax
  __int64 v37; // r9
  __int64 v38; // rbx
  unsigned int v39; // r9d
  unsigned int v40; // r15d
  __int64 v41; // rcx
  __int64 v42; // r8
  _DWORD *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r11
  __int64 v46; // rax
  unsigned int *v47; // [rsp+20h] [rbp-20h] BYREF
  int v48; // [rsp+28h] [rbp-18h]
  __int16 v49; // [rsp+2Ch] [rbp-14h]
  __int64 v50; // [rsp+30h] [rbp-10h]

  v4 = 0LL;
  v5 = a2;
  v47 = 0LL;
  v6 = a1;
  v48 = 0;
  v49 = 0;
  v50 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v47, (unsigned __int16)v6 | (v6 >> 8) & 0xFF0000, 1);
  if ( !v48 )
  {
    return v4;
  }
  v8 = v47;
  v9 = v50;
  if ( *((_BYTE *)v47 + 14) != v5 || *((_WORD *)v47 + 6) != HIWORD(v6) )
  {
    HIBYTE(v49) = 1;
    goto LABEL_40;
  }
  v10 = *v47;
  v11 = *(_QWORD *)(v50 + 5672);
  if ( (unsigned int)v10 >= 0x10000 )
  {
    if ( *(_DWORD *)v11 <= 0x10000u )
    {
      v10 = (unsigned __int16)v10;
    }
    else
    {
      v12 = *(_QWORD *)(v11 + 16);
      v13 = *(_DWORD *)(v12 + 2056);
      if ( (unsigned __int16)v10 >= v13 + ((*(unsigned __int16 *)(v12 + 2) + 0xFFFF) << 16) )
      {
        v17 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v10 >= v13 )
        {
          v14 = (((unsigned __int16)v10 - v13) >> 16) + 1;
        }
        else
        {
          v14 = 0LL;
        }
        v15 = *(_QWORD *)(v12 + 8 * v14 + 8);
        if ( (_DWORD)v14 )
        {
          v16 = (unsigned __int16)v10 + ((1 - (_DWORD)v14) << 16) - v13;
        }
        else
        {
          v16 = (unsigned __int16)v10;
        }
        v17 = 0LL;
        if ( (unsigned int)v16 < *(_DWORD *)(v15 + 20) )
        {
          v17 = *(_QWORD *)v15 + 24 * v16;
        }
      }
      v7 = WORD1(v10);
      if ( *(unsigned __int8 *)(v17 + 13) == (_DWORD)v7 )
      {
        v10 = (unsigned __int16)v10;
      }
    }
  }
  v23 = *(_QWORD *)(v11 + 16);
  v24 = *(unsigned int *)(v23 + 2056);
  if ( (unsigned int)v10 < (unsigned int)v24 + ((*(unsigned __int16 *)(v23 + 2) + 0xFFFF) << 16) )
  {
    if ( (unsigned int)v10 >= (unsigned int)v24 )
    {
      v7 = ((unsigned int)(v10 - v24) >> 16) + 1;
    }
    else
    {
      v7 = 0LL;
    }
    v25 = *(_QWORD *)(v23 + 8 * v7 + 8);
    if ( (_DWORD)v7 )
    {
      v10 = (unsigned int)(((1 - (_DWORD)v7) << 16) - v24 + v10);
    }
    if ( (unsigned int)v10 < *(_DWORD *)(v25 + 20) )
    {
      v26 = v10;
      v10 >>= 8;
      v7 = 2LL * v26;
      v4 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v25 + 24) + 8 * v10) + 8 * v7 + 8);
    }
  }
  ++*(_DWORD *)(v4 + 8);
  if ( v5 == 5 )
  {
    v27 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v4 + 680);
    SessionState = W32GetSessionState(v7, v10, v24, v23);
    v29 = 0;
    goto LABEL_39;
  }
  if ( v5 == 16 )
  {
    v27 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v4 + 136);
    SessionState = W32GetSessionState(v7, v10, v24, v23);
    v29 = 2;
LABEL_39:
    TrackObjectReferenceIncrementFast(*(_QWORD *)(SessionState + 88), v29, v27);
  }
LABEL_40:
  v30 = *v8;
  v31 = *(_QWORD *)(v9 + 5672);
  if ( (unsigned int)v30 >= 0x10000 )
  {
    if ( *(_DWORD *)v31 <= 0x10000u )
    {
      v30 = (unsigned __int16)v30;
    }
    else
    {
      v32 = *(_QWORD *)(v31 + 16);
      v33 = *(_DWORD *)(v32 + 2056);
      if ( (unsigned __int16)v30 >= v33 + ((*(unsigned __int16 *)(v32 + 2) + 0xFFFF) << 16) )
      {
        v37 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v30 >= v33 )
        {
          v34 = (((unsigned __int16)v30 - v33) >> 16) + 1;
        }
        else
        {
          v34 = 0LL;
        }
        v35 = *(_QWORD *)(v32 + 8 * v34 + 8);
        if ( (_DWORD)v34 )
        {
          v36 = (unsigned __int16)v30 + ((1 - (_DWORD)v34) << 16) - v33;
        }
        else
        {
          v36 = (unsigned __int16)v30;
        }
        v37 = 0LL;
        if ( (unsigned int)v36 < *(_DWORD *)(v35 + 20) )
        {
          v37 = *(_QWORD *)v35 + 24 * v36;
        }
      }
      if ( *(unsigned __int8 *)(v37 + 13) == WORD1(v30) )
      {
        v30 = (unsigned __int16)v30;
      }
    }
  }
  v38 = *(_QWORD *)(v31 + 16);
  v39 = *(_DWORD *)(v38 + 2056);
  v40 = v39 + ((*(unsigned __int16 *)(v38 + 2) + 0xFFFF) << 16);
  if ( (unsigned int)v30 >= v40 )
  {
    goto LABEL_76;
  }
  if ( (unsigned int)v30 >= v39 )
  {
    v41 = (((unsigned int)v30 - v39) >> 16) + 1;
  }
  else
  {
    v41 = 0LL;
  }
  v42 = *(_QWORD *)(v38 + 8 * v41 + 8);
  if ( (_DWORD)v41 )
  {
    v30 = ((1 - (_DWORD)v41) << 16) - v39 + (unsigned int)v30;
  }
  if ( (unsigned int)v30 >= *(_DWORD *)(v42 + 20) )
  {
LABEL_76:
    v43 = 0LL;
  }
  else
  {
    v43 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v42 + 24) + 8 * (v30 >> 8)) + 16LL * (unsigned __int8)v30 + 8);
  }
  v19 = (unsigned __int16)*v43 | (*v43 >> 8) & 0xFF0000;
  if ( v19 >= 0x10000 )
  {
    if ( *(_DWORD *)v31 <= 0x10000u )
    {
      v19 = (unsigned __int16)*v43;
    }
    else
    {
      if ( (unsigned __int16)*v43 >= v40 )
      {
        v18 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)*v43 >= v39 )
        {
          v44 = (((unsigned __int16)*v43 - v39) >> 16) + 1;
        }
        else
        {
          v44 = 0LL;
        }
        v45 = *(_QWORD *)(v38 + 8 * v44 + 8);
        if ( (_DWORD)v44 )
        {
          v46 = (unsigned __int16)*v43 + ((1 - (_DWORD)v44) << 16) - v39;
        }
        else
        {
          v46 = (unsigned __int16)*v43;
        }
        v18 = 0LL;
        if ( (unsigned int)v46 < *(_DWORD *)(v45 + 20) )
        {
          v18 = *(_QWORD *)v45 + 24 * v46;
        }
      }
      if ( *(unsigned __int8 *)(v18 + 13) == HIWORD(v19) )
      {
        v19 = (unsigned __int16)v19;
      }
    }
  }
  if ( v19 < v40 )
  {
    if ( v19 >= v39 )
    {
      v20 = ((v19 - v39) >> 16) + 1;
    }
    else
    {
      v20 = 0LL;
    }
    v21 = *(_QWORD *)(v38 + 8 * v20 + 8);
    if ( (_DWORD)v20 )
    {
      v19 += ((1 - (_DWORD)v20) << 16) - v39;
    }
    *(_BYTE *)(*(_QWORD *)v21 + 24LL * v19 + 6) = 0;
    ExReleasePushLockExclusiveEx(
      (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v21 + 24) + 8 * ((unsigned __int64)v19 >> 8)) + 16LL * (unsigned __int8)v19),
      0);
    KeLeaveCriticalRegion();
  }
  v47 = 0LL;
  v48 = 0;
  KeLeaveCriticalRegion();
  return v4;
}
