/*
 * XREFs of KiEvaluateGroupSchedulingPreemption
 * Callers:
 *     ?KiDoesThreadDominateRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@KPEAPEAU_KSCB@@@Z
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiDirectSwitchThread
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiShouldPreemptionBeDeferred
 */

bool __fastcall KiEvaluateGroupSchedulingPreemption(__int64 *a1, __int64 a2, char a3, _QWORD *a4)
{
  __int64 v4; // rdi
  __int64 *v5; // r10
  char v6; // cl
  unsigned int v8; // r8d
  __int64 v9; // r11
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v14; // rax
  unsigned int v15; // ebx
  unsigned int *v16; // rsi
  __int64 v17; // rbp
  __int64 v18; // r11
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // r11d
  __int64 v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rsi
  __int64 v25; // rax
  int v26; // ecx
  bool v27; // zf
  char v28; // r8
  unsigned __int8 v29; // cl
  unsigned int v30; // r9d
  unsigned __int8 v31; // al
  __int64 v32; // rax
  __int64 i; // rcx
  __int64 v34; // rcx
  char v35; // bl
  unsigned int v36; // r11d

  v4 = a1[2];
  v5 = a1;
  v6 = *((_BYTE *)a1 + 32);
  v8 = 0;
  v9 = *v5;
  if ( (v6 & 1) == 0 )
  {
    v14 = *(_QWORD *)(v4 + 104);
    v15 = 0;
    v16 = (unsigned int *)(v9 + 216);
    if ( v14 )
    {
      v17 = v14 + *v16;
      v18 = v17;
      if ( *(char *)(v4 + 195) < 16
        && (*(_DWORD *)(v4 + 120) & 0x200) == 0
        && ((v6 & 4) == 0 || !*(_DWORD *)(v4 + 484) && *(_BYTE *)(v4 + 390) != 1) )
      {
        v19 = v14 + *v16;
        do
        {
          if ( (*(_BYTE *)(v19 + 112) & 2) != 0 )
          {
            v15 = -1;
            goto LABEL_24;
          }
          v19 = *(_QWORD *)(v19 + 416);
        }
        while ( v19 );
        do
        {
          v15 += *(_DWORD *)(v18 + 124);
          if ( v15 )
          {
            break;
          }
          v18 = *(_QWORD *)(v18 + 416);
        }
        while ( v18 );
      }
    }
    else
    {
      v17 = 0LL;
    }
LABEL_24:
    v20 = *(_QWORD *)(a2 + 104);
    v21 = 0;
    *a4 = 0LL;
    if ( v20 )
    {
      v22 = v20 + *v16;
      v23 = v22;
      if ( *(char *)(a2 + 195) < 16
        && (*(_DWORD *)(a2 + 120) & 0x200) == 0
        && !*(_DWORD *)(a2 + 484)
        && *(_BYTE *)(a2 + 390) != 1 )
      {
        v24 = v20 + *v16;
        while ( (*(_BYTE *)(v24 + 112) & 2) == 0 )
        {
          v24 = *(_QWORD *)(v24 + 416);
          if ( !v24 )
          {
            do
            {
              v21 += *(_DWORD *)(v23 + 124);
              if ( v21 )
              {
                break;
              }
              v23 = *(_QWORD *)(v23 + 416);
            }
            while ( v23 );
            if ( !v21 )
            {
              goto LABEL_35;
            }
LABEL_64:
            *a4 = v22;
            goto LABEL_39;
          }
        }
        v21 = -1;
        goto LABEL_64;
      }
LABEL_35:
      if ( (a3 & 2) == 0 )
      {
        v25 = v22;
        v26 = 0;
        do
        {
          v26 += *(_DWORD *)(v25 + 124);
          v25 = *(_QWORD *)(v25 + 416);
        }
        while ( v25 );
        if ( v26
          && KiIsThreadConstrainedBySchedulingGroup(a2)
          && (*(_DWORD *)(a2 + 120) & 0xC00) == 0
          && KiShouldPreemptionBeDeferred(v34) )
        {
          _interlockedbittestandset((volatile signed __int32 *)(a2 + 120), 0xBu);
        }
      }
    }
    else
    {
      v22 = 0LL;
    }
LABEL_39:
    if ( v17 && v22 && v15 && v21 )
    {
      if ( v17 == v22 )
      {
        goto LABEL_42;
      }
      v29 = *(_BYTE *)(v17 + 114);
      v30 = v8;
      v31 = *(_BYTE *)(v22 + 114);
      if ( v29 < v31 )
      {
        v35 = -1;
        do
        {
          v36 = *(_DWORD *)(v22 + 124);
          v22 = *(_QWORD *)(v22 + 416);
          if ( v36 <= v30 )
          {
            v36 = v30;
          }
          v30 = v36;
        }
        while ( v29 < *(_BYTE *)(v22 + 114) );
      }
      else
      {
        if ( v29 <= v31 )
        {
LABEL_58:
          v32 = *(_QWORD *)(v17 + 416);
          for ( i = *(_QWORD *)(v22 + 416); v32 != i; i = *(_QWORD *)(i + 416) )
          {
            v17 = v32;
            v22 = i;
            v32 = *(_QWORD *)(v32 + 416);
          }
          v15 = *(_DWORD *)(v17 + 124);
          v21 = *(_DWORD *)(v22 + 124);
          goto LABEL_40;
        }
        v35 = 1;
        do
        {
          v36 = *(_DWORD *)(v17 + 124);
          v17 = *(_QWORD *)(v17 + 416);
          if ( v36 <= v30 )
          {
            v36 = v30;
          }
          v30 = v36;
        }
        while ( *(_BYTE *)(v17 + 114) > v31 );
      }
      if ( v17 != v22 )
      {
        goto LABEL_58;
      }
      if ( v35 <= 0 )
      {
        v27 = v36 == v8;
        goto LABEL_41;
      }
      v15 = v36;
      v21 = v8;
    }
LABEL_40:
    v27 = v21 == v15;
    if ( v21 < v15 )
    {
      return 1;
    }
LABEL_41:
    if ( !v27 )
    {
      return (v5[4] & 0x10) != 0 && (*(_BYTE *)(a2 + 195) != (_BYTE)v8 || *(_BYTE *)(v4 + 195) == (_BYTE)v8);
    }
LABEL_42:
    v28 = *(_BYTE *)(a2 + 195);
    if ( v28 <= *(char *)(v4 + 195) && (v28 != *(_BYTE *)(v4 + 195) || (v5[4] & 0x18) == 0 && (a3 & 1) == 0) )
    {
      if ( (v5[4] & 0x10) == 0 )
      {
        return 0;
      }
      if ( !v28 )
      {
        return 0;
      }
    }
    return 1;
  }
  v10 = *(_QWORD *)(a2 + 104);
  *a4 = 0LL;
  if ( v10 )
  {
    v11 = v10 + *(unsigned int *)(v9 + 216);
    if ( *(char *)(a2 + 195) < 16
      && (*(_DWORD *)(a2 + 120) & 0x200) == 0
      && !*(_DWORD *)(a2 + 484)
      && *(_BYTE *)(a2 + 390) != 1 )
    {
      v12 = v10 + *(unsigned int *)(v9 + 216);
      do
      {
        if ( (*(_BYTE *)(v12 + 112) & 2) != 0 )
        {
          goto LABEL_13;
        }
        v12 = *(_QWORD *)(v12 + 416);
      }
      while ( v12 );
      do
      {
        v8 += *(_DWORD *)(v11 + 124);
        if ( v8 )
        {
          break;
        }
        v11 = *(_QWORD *)(v11 + 416);
      }
      while ( v11 );
      if ( v8 )
      {
LABEL_13:
        *a4 = v10 + *(unsigned int *)(v9 + 216);
      }
    }
  }
  return 1;
}
