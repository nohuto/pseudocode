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

__int64 __fastcall HmgShareLockCheckIgnoreStockBit(__int64 a1, char a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r11
  __int64 v8; // r10
  unsigned int v9; // r9d
  unsigned int v10; // ecx
  __int64 v11; // r10
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // r9
  unsigned int v15; // r8d
  __int64 v16; // r10
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v17; // rbx
  __int64 SessionState; // rax
  unsigned int v19; // edx
  unsigned int *v21; // [rsp+20h] [rbp-20h] BYREF
  int v22; // [rsp+28h] [rbp-18h]
  __int16 v23; // [rsp+2Ch] [rbp-14h]
  __int64 v24; // [rsp+30h] [rbp-10h]

  v2 = 0LL;
  v21 = 0LL;
  v4 = a1;
  v22 = 0;
  v23 = 0;
  v24 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v21, (unsigned __int16)v4 | (v4 >> 8) & 0xFF0000, 0);
  if ( v22 )
  {
    if ( *((_BYTE *)v21 + 14) != a2 || ((HIWORD(v4) ^ *((unsigned __int16 *)v21 + 6)) & 0xFFFFFF7F) != 0 )
    {
      HIBYTE(v23) = 1;
      goto LABEL_27;
    }
    v6 = *v21;
    v7 = *(_QWORD *)(v24 + 5672);
    if ( (unsigned int)v6 >= 0x10000 )
    {
      if ( *(_DWORD *)v7 <= 0x10000u )
      {
        v6 = (unsigned __int16)v6;
      }
      else
      {
        v8 = *(_QWORD *)(v7 + 16);
        v9 = *(_DWORD *)(v8 + 2056);
        if ( (unsigned __int16)v6 >= v9 + ((*(unsigned __int16 *)(v8 + 2) + 0xFFFF) << 16) )
        {
          v13 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v6 >= v9 )
          {
            v10 = (((unsigned __int16)v6 - v9) >> 16) + 1;
          }
          else
          {
            v10 = 0;
          }
          v11 = *(_QWORD *)(v8 + 8LL * v10 + 8);
          if ( v10 )
          {
            v12 = (unsigned __int16)v6 + ((1 - v10) << 16) - v9;
          }
          else
          {
            v12 = (unsigned __int16)v6;
          }
          v13 = 0LL;
          if ( (unsigned int)v12 < *(_DWORD *)(v11 + 20) )
          {
            v13 = *(_QWORD *)v11 + 24 * v12;
          }
        }
        v5 = WORD1(v6);
        if ( *(unsigned __int8 *)(v13 + 13) == (_DWORD)v5 )
        {
          v6 = (unsigned __int16)v6;
        }
      }
    }
    v14 = *(_QWORD *)(v7 + 16);
    v15 = *(_DWORD *)(v14 + 2056);
    if ( (unsigned int)v6 < v15 + ((*(unsigned __int16 *)(v14 + 2) + 0xFFFF) << 16) )
    {
      if ( (unsigned int)v6 >= v15 )
      {
        v5 = (((unsigned int)v6 - v15) >> 16) + 1;
      }
      else
      {
        v5 = 0LL;
      }
      v16 = *(_QWORD *)(v14 + 8LL * (unsigned int)v5 + 8);
      if ( (_DWORD)v5 )
      {
        v6 = ((1 - (_DWORD)v5) << 16) - v15 + (unsigned int)v6;
      }
      if ( (unsigned int)v6 < *(_DWORD *)(v16 + 20) )
      {
        v5 = 2LL * (unsigned __int8)v6;
        v2 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v16 + 24) + 8 * (v6 >> 8)) + 16LL * (unsigned __int8)v6 + 8);
      }
    }
    ++*(_DWORD *)(v2 + 8);
    if ( a2 == 5 )
    {
      v17 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v2 + 680);
      SessionState = W32GetSessionState(v5);
      v19 = 0;
    }
    else
    {
      if ( a2 != 16 )
      {
LABEL_27:
        HANDLELOCK::vUnlock((HANDLELOCK *)&v21);
        goto LABEL_28;
      }
      v17 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v2 + 136);
      SessionState = W32GetSessionState(v5);
      v19 = 2;
    }
    TrackObjectReferenceIncrementFast(*(_QWORD *)(SessionState + 88), v19, v17);
    goto LABEL_27;
  }
LABEL_28:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v21);
  return v2;
}
