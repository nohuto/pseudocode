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
  int v13; // r8d
  __int64 v15; // rax
  unsigned int v16; // ebx
  unsigned int *v17; // rsi
  __int64 v18; // rbp
  __int64 v19; // r11
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // r11d
  __int64 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // rsi
  __int64 v26; // rax
  int v27; // ecx
  bool v28; // zf
  char v29; // r8
  unsigned __int8 v30; // cl
  unsigned int v31; // r9d
  unsigned __int8 v32; // al
  __int64 v33; // rax
  __int64 i; // rcx
  __int64 v35; // rcx
  char v36; // bl
  unsigned int v37; // r11d

  v4 = a1[2];
  v5 = a1;
  v6 = *((_BYTE *)a1 + 32);
  v8 = 0;
  v9 = *v5;
  if ( (v6 & 1) == 0 )
  {
    v15 = *(_QWORD *)(v4 + 104);
    v16 = 0;
    v17 = (unsigned int *)(v9 + 216);
    if ( v15 )
    {
      v18 = v15 + *v17;
      v19 = v18;
      if ( *(char *)(v4 + 195) < 16
        && (*(_DWORD *)(v4 + 120) & 0x200) == 0
        && ((v6 & 4) == 0 || !*(_DWORD *)(v4 + 484) && *(_BYTE *)(v4 + 390) != 1) )
      {
        v20 = v15 + *v17;
        do
        {
          if ( (*(_BYTE *)(v20 + 112) & 2) != 0 )
          {
            v16 = -1;
            goto LABEL_24;
          }
          v20 = *(_QWORD *)(v20 + 416);
        }
        while ( v20 );
        do
        {
          v16 = *(_DWORD *)(v19 + 124);
          if ( v16 )
          {
            break;
          }
          v19 = *(_QWORD *)(v19 + 416);
        }
        while ( v19 );
      }
    }
    else
    {
      v18 = 0LL;
    }
LABEL_24:
    v21 = *(_QWORD *)(a2 + 104);
    v22 = 0;
    *a4 = 0LL;
    if ( v21 )
    {
      v23 = v21 + *v17;
      v24 = v23;
      if ( *(char *)(a2 + 195) < 16
        && (*(_DWORD *)(a2 + 120) & 0x200) == 0
        && !*(_DWORD *)(a2 + 484)
        && *(_BYTE *)(a2 + 390) != 1 )
      {
        v25 = v21 + *v17;
        while ( (*(_BYTE *)(v25 + 112) & 2) == 0 )
        {
          v25 = *(_QWORD *)(v25 + 416);
          if ( !v25 )
          {
            do
            {
              v22 = *(_DWORD *)(v24 + 124);
              if ( v22 )
              {
                break;
              }
              v24 = *(_QWORD *)(v24 + 416);
            }
            while ( v24 );
            if ( !v22 )
            {
              goto LABEL_35;
            }
LABEL_64:
            *a4 = v23;
            goto LABEL_39;
          }
        }
        v22 = -1;
        goto LABEL_64;
      }
LABEL_35:
      if ( (a3 & 2) == 0 )
      {
        v26 = v23;
        v27 = 0;
        do
        {
          v27 += *(_DWORD *)(v26 + 124);
          v26 = *(_QWORD *)(v26 + 416);
        }
        while ( v26 );
        if ( v27
          && KiIsThreadConstrainedBySchedulingGroup(a2)
          && (*(_DWORD *)(a2 + 120) & 0xC00) == 0
          && KiShouldPreemptionBeDeferred(v35) )
        {
          _interlockedbittestandset((volatile signed __int32 *)(a2 + 120), 0xBu);
        }
      }
    }
    else
    {
      v23 = 0LL;
    }
LABEL_39:
    if ( v18 && v23 && v16 && v22 )
    {
      if ( v18 == v23 )
      {
        goto LABEL_42;
      }
      v30 = *(_BYTE *)(v18 + 114);
      v31 = v8;
      v32 = *(_BYTE *)(v23 + 114);
      if ( v30 < v32 )
      {
        v36 = -1;
        do
        {
          v37 = *(_DWORD *)(v23 + 124);
          v23 = *(_QWORD *)(v23 + 416);
          if ( v37 <= v31 )
          {
            v37 = v31;
          }
          v31 = v37;
        }
        while ( v30 < *(_BYTE *)(v23 + 114) );
      }
      else
      {
        if ( v30 <= v32 )
        {
LABEL_58:
          v33 = *(_QWORD *)(v18 + 416);
          for ( i = *(_QWORD *)(v23 + 416); v33 != i; i = *(_QWORD *)(i + 416) )
          {
            v18 = v33;
            v23 = i;
            v33 = *(_QWORD *)(v33 + 416);
          }
          v16 = *(_DWORD *)(v18 + 124);
          v22 = *(_DWORD *)(v23 + 124);
          goto LABEL_40;
        }
        v36 = 1;
        do
        {
          v37 = *(_DWORD *)(v18 + 124);
          v18 = *(_QWORD *)(v18 + 416);
          if ( v37 <= v31 )
          {
            v37 = v31;
          }
          v31 = v37;
        }
        while ( *(_BYTE *)(v18 + 114) > v32 );
      }
      if ( v18 != v23 )
      {
        goto LABEL_58;
      }
      if ( v36 <= 0 )
      {
        v28 = v37 == v8;
        goto LABEL_41;
      }
      v16 = v37;
      v22 = v8;
    }
LABEL_40:
    v28 = v22 == v16;
    if ( v22 < v16 )
    {
      return 1;
    }
LABEL_41:
    if ( !v28 )
    {
      return (v5[4] & 0x10) != 0 && (*(_BYTE *)(a2 + 195) != (_BYTE)v8 || *(_BYTE *)(v4 + 195) == (_BYTE)v8);
    }
LABEL_42:
    v29 = *(_BYTE *)(a2 + 195);
    if ( v29 <= *(char *)(v4 + 195) && (v29 != *(_BYTE *)(v4 + 195) || (v5[4] & 0x18) == 0 && (a3 & 1) == 0) )
    {
      if ( (v5[4] & 0x10) == 0 )
      {
        return 0;
      }
      if ( !v29 )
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
        v13 = *(_DWORD *)(v11 + 124);
        if ( v13 )
        {
          break;
        }
        v11 = *(_QWORD *)(v11 + 416);
      }
      while ( v11 );
      if ( v13 )
      {
LABEL_13:
        *a4 = v10 + *(unsigned int *)(v9 + 216);
      }
    }
  }
  return 1;
}
