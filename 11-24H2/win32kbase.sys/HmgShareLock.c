/*
 * XREFs of HmgShareLock
 * Callers:
 *     <none>
 * Callees:
 *     ?TrackObjectReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgShareLock(__int64 a1, char a2)
{
  __int64 v2; // r14
  unsigned int v4; // esi
  __int64 v5; // rcx
  unsigned int *v6; // r15
  __int64 v7; // r13
  unsigned __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // r10
  unsigned int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // r11
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r10
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // r10
  __int64 v21; // r9
  unsigned int v22; // r8d
  __int64 v23; // r10
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v24; // rbx
  __int64 SessionState; // rax
  unsigned int v26; // edx
  unsigned __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // r10
  unsigned int v30; // r9d
  __int64 v31; // rcx
  __int64 v32; // r11
  __int64 v33; // rax
  __int64 v34; // r9
  __int64 v35; // rbx
  unsigned int v36; // r9d
  unsigned int v37; // r15d
  __int64 v38; // rcx
  __int64 v39; // r8
  _DWORD *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r11
  __int64 v43; // rax
  unsigned int *v44; // [rsp+20h] [rbp-20h] BYREF
  int v45; // [rsp+28h] [rbp-18h]
  __int16 v46; // [rsp+2Ch] [rbp-14h]
  __int64 v47; // [rsp+30h] [rbp-10h]

  v2 = 0LL;
  v44 = 0LL;
  v4 = a1;
  v45 = 0;
  v46 = 0;
  v47 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v44, (unsigned __int16)v4 | (v4 >> 8) & 0xFF0000, 1);
  if ( !v45 )
  {
    return v2;
  }
  v6 = v44;
  v7 = v47;
  if ( *((_BYTE *)v44 + 14) != a2 || *((_WORD *)v44 + 6) != HIWORD(v4) )
  {
    HIBYTE(v46) = 1;
    goto LABEL_40;
  }
  v8 = *v44;
  v9 = *(_QWORD *)(v47 + 5672);
  if ( (unsigned int)v8 >= 0x10000 )
  {
    if ( *(_DWORD *)v9 <= 0x10000u )
    {
      v8 = (unsigned __int16)v8;
    }
    else
    {
      v10 = *(_QWORD *)(v9 + 16);
      v11 = *(_DWORD *)(v10 + 2056);
      if ( (unsigned __int16)v8 >= v11 + ((*(unsigned __int16 *)(v10 + 2) + 0xFFFF) << 16) )
      {
        v15 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v8 >= v11 )
        {
          v12 = (((unsigned __int16)v8 - v11) >> 16) + 1;
        }
        else
        {
          v12 = 0LL;
        }
        v13 = *(_QWORD *)(v10 + 8 * v12 + 8);
        if ( (_DWORD)v12 )
        {
          v14 = (unsigned __int16)v8 + ((1 - (_DWORD)v12) << 16) - v11;
        }
        else
        {
          v14 = (unsigned __int16)v8;
        }
        v15 = 0LL;
        if ( (unsigned int)v14 < *(_DWORD *)(v13 + 20) )
        {
          v15 = *(_QWORD *)v13 + 24 * v14;
        }
      }
      v5 = WORD1(v8);
      if ( *(unsigned __int8 *)(v15 + 13) == (_DWORD)v5 )
      {
        v8 = (unsigned __int16)v8;
      }
    }
  }
  v21 = *(_QWORD *)(v9 + 16);
  v22 = *(_DWORD *)(v21 + 2056);
  if ( (unsigned int)v8 < v22 + ((*(unsigned __int16 *)(v21 + 2) + 0xFFFF) << 16) )
  {
    if ( (unsigned int)v8 >= v22 )
    {
      v5 = (((unsigned int)v8 - v22) >> 16) + 1;
    }
    else
    {
      v5 = 0LL;
    }
    v23 = *(_QWORD *)(v21 + 8 * v5 + 8);
    if ( (_DWORD)v5 )
    {
      v8 = ((1 - (_DWORD)v5) << 16) - v22 + (unsigned int)v8;
    }
    if ( (unsigned int)v8 < *(_DWORD *)(v23 + 20) )
    {
      v5 = 2LL * (unsigned __int8)v8;
      v2 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v23 + 24) + 8 * (v8 >> 8)) + 16LL * (unsigned __int8)v8 + 8);
    }
  }
  ++*(_DWORD *)(v2 + 8);
  if ( a2 == 5 )
  {
    v24 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v2 + 680);
    SessionState = W32GetSessionState(v5);
    v26 = 0;
    goto LABEL_39;
  }
  if ( a2 == 16 )
  {
    v24 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v2 + 136);
    SessionState = W32GetSessionState(v5);
    v26 = 2;
LABEL_39:
    TrackObjectReferenceIncrementFast(*(_QWORD *)(SessionState + 88), v26, v24);
  }
LABEL_40:
  v27 = *v6;
  v28 = *(_QWORD *)(v7 + 5672);
  if ( (unsigned int)v27 >= 0x10000 )
  {
    if ( *(_DWORD *)v28 <= 0x10000u )
    {
      v27 = (unsigned __int16)v27;
    }
    else
    {
      v29 = *(_QWORD *)(v28 + 16);
      v30 = *(_DWORD *)(v29 + 2056);
      if ( (unsigned __int16)v27 >= v30 + ((*(unsigned __int16 *)(v29 + 2) + 0xFFFF) << 16) )
      {
        v34 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v27 >= v30 )
        {
          v31 = (((unsigned __int16)v27 - v30) >> 16) + 1;
        }
        else
        {
          v31 = 0LL;
        }
        v32 = *(_QWORD *)(v29 + 8 * v31 + 8);
        if ( (_DWORD)v31 )
        {
          v33 = (unsigned __int16)v27 + ((1 - (_DWORD)v31) << 16) - v30;
        }
        else
        {
          v33 = (unsigned __int16)v27;
        }
        v34 = 0LL;
        if ( (unsigned int)v33 < *(_DWORD *)(v32 + 20) )
        {
          v34 = *(_QWORD *)v32 + 24 * v33;
        }
      }
      if ( *(unsigned __int8 *)(v34 + 13) == WORD1(v27) )
      {
        v27 = (unsigned __int16)v27;
      }
    }
  }
  v35 = *(_QWORD *)(v28 + 16);
  v36 = *(_DWORD *)(v35 + 2056);
  v37 = v36 + ((*(unsigned __int16 *)(v35 + 2) + 0xFFFF) << 16);
  if ( (unsigned int)v27 >= v37 )
  {
    goto LABEL_76;
  }
  if ( (unsigned int)v27 >= v36 )
  {
    v38 = (((unsigned int)v27 - v36) >> 16) + 1;
  }
  else
  {
    v38 = 0LL;
  }
  v39 = *(_QWORD *)(v35 + 8 * v38 + 8);
  if ( (_DWORD)v38 )
  {
    v27 = ((1 - (_DWORD)v38) << 16) - v36 + (unsigned int)v27;
  }
  if ( (unsigned int)v27 >= *(_DWORD *)(v39 + 20) )
  {
LABEL_76:
    v40 = 0LL;
  }
  else
  {
    v40 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v39 + 24) + 8 * (v27 >> 8)) + 16LL * (unsigned __int8)v27 + 8);
  }
  v17 = (unsigned __int16)*v40 | (*v40 >> 8) & 0xFF0000;
  if ( v17 >= 0x10000 )
  {
    if ( *(_DWORD *)v28 <= 0x10000u )
    {
      v17 = (unsigned __int16)*v40;
    }
    else
    {
      if ( (unsigned __int16)*v40 >= v37 )
      {
        v16 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)*v40 >= v36 )
        {
          v41 = (((unsigned __int16)*v40 - v36) >> 16) + 1;
        }
        else
        {
          v41 = 0LL;
        }
        v42 = *(_QWORD *)(v35 + 8 * v41 + 8);
        if ( (_DWORD)v41 )
        {
          v43 = (unsigned __int16)*v40 + ((1 - (_DWORD)v41) << 16) - v36;
        }
        else
        {
          v43 = (unsigned __int16)*v40;
        }
        v16 = 0LL;
        if ( (unsigned int)v43 < *(_DWORD *)(v42 + 20) )
        {
          v16 = *(_QWORD *)v42 + 24 * v43;
        }
      }
      if ( *(unsigned __int8 *)(v16 + 13) == HIWORD(v17) )
      {
        v17 = (unsigned __int16)v17;
      }
    }
  }
  if ( v17 < v37 )
  {
    if ( v17 >= v36 )
    {
      v18 = ((v17 - v36) >> 16) + 1;
    }
    else
    {
      v18 = 0LL;
    }
    v19 = *(_QWORD *)(v35 + 8 * v18 + 8);
    if ( (_DWORD)v18 )
    {
      v17 += ((1 - (_DWORD)v18) << 16) - v36;
    }
    *(_BYTE *)(*(_QWORD *)v19 + 24LL * v17 + 6) = 0;
    ExReleasePushLockExclusiveEx(
      (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v19 + 24) + 8 * ((unsigned __int64)v17 >> 8)) + 16LL * (unsigned __int8)v17),
      0);
    KeLeaveCriticalRegion();
  }
  v44 = 0LL;
  v45 = 0;
  KeLeaveCriticalRegion();
  return v2;
}
