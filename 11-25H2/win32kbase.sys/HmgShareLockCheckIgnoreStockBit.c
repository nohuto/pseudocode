/*
 * XREFs of HmgShareLockCheckIgnoreStockBit
 * Callers:
 *     EngAssociateSurface
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?TrackObjectReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgShareLockCheckIgnoreStockBit(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  char v5; // si
  unsigned int v6; // ebx
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // r11
  __int64 v10; // r10
  unsigned int v11; // r9d
  unsigned int v12; // ecx
  __int64 v13; // r10
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r10
  unsigned __int8 v19; // cl
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v20; // rbx
  __int64 SessionState; // rax
  unsigned int v22; // edx
  unsigned int *v24; // [rsp+20h] [rbp-20h] BYREF
  int v25; // [rsp+28h] [rbp-18h]
  __int16 v26; // [rsp+2Ch] [rbp-14h]
  __int64 v27; // [rsp+30h] [rbp-10h]

  v4 = 0LL;
  v5 = a2;
  v24 = 0LL;
  v6 = a1;
  v25 = 0;
  v26 = 0;
  v27 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v24, (unsigned __int16)v6 | (v6 >> 8) & 0xFF0000, 0);
  if ( v25 )
  {
    if ( *((_BYTE *)v24 + 14) != v5 || ((HIWORD(v6) ^ *((unsigned __int16 *)v24 + 6)) & 0xFFFFFF7F) != 0 )
    {
      HIBYTE(v26) = 1;
      goto LABEL_27;
    }
    v8 = *v24;
    v9 = *(_QWORD *)(v27 + 5672);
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
            v12 = 0;
          }
          v13 = *(_QWORD *)(v10 + 8LL * v12 + 8);
          if ( v12 )
          {
            v14 = (unsigned __int16)v8 + ((1 - v12) << 16) - v11;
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
        v7 = WORD1(v8);
        if ( *(unsigned __int8 *)(v15 + 13) == (_DWORD)v7 )
        {
          v8 = (unsigned __int16)v8;
        }
      }
    }
    v16 = *(_QWORD *)(v9 + 16);
    v17 = *(unsigned int *)(v16 + 2056);
    if ( (unsigned int)v8 < (unsigned int)v17 + ((*(unsigned __int16 *)(v16 + 2) + 0xFFFF) << 16) )
    {
      if ( (unsigned int)v8 >= (unsigned int)v17 )
      {
        v7 = ((unsigned int)(v8 - v17) >> 16) + 1;
      }
      else
      {
        v7 = 0LL;
      }
      v18 = *(_QWORD *)(v16 + 8LL * (unsigned int)v7 + 8);
      if ( (_DWORD)v7 )
      {
        v8 = (unsigned int)(((1 - (_DWORD)v7) << 16) - v17 + v8);
      }
      if ( (unsigned int)v8 < *(_DWORD *)(v18 + 20) )
      {
        v19 = v8;
        v8 >>= 8;
        v7 = 2LL * v19;
        v4 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v18 + 24) + 8 * v8) + 8 * v7 + 8);
      }
    }
    ++*(_DWORD *)(v4 + 8);
    if ( v5 == 5 )
    {
      v20 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v4 + 680);
      SessionState = W32GetSessionState(v7, v8, v17, v16);
      v22 = 0;
    }
    else
    {
      if ( v5 != 16 )
      {
LABEL_27:
        HANDLELOCK::vUnlock((HANDLELOCK *)&v24);
        goto LABEL_28;
      }
      v20 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v4 + 136);
      SessionState = W32GetSessionState(v7, v8, v17, v16);
      v22 = 2;
    }
    TrackObjectReferenceIncrementFast(*(_QWORD *)(SessionState + 88), v22, v20);
    goto LABEL_27;
  }
LABEL_28:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v24);
  return v4;
}
