/*
 * XREFs of KiComputeEffectivePriority
 * Callers:
 *     KiDirectSwitchThread
 * Callees:
 *     KiComputeThreadPriority
 *     KiScheduleNextForegroundBoost
 *     KiUpdateThreadPriority
 */

__int64 __fastcall KiComputeEffectivePriority(__int64 a1, __int64 a2, unsigned __int64 a3, char a4)
{
  int v4; // r15d
  char v5; // bp
  char v9; // si
  __int16 v10; // r8
  char v11; // dl
  char v12; // al
  unsigned __int8 v13; // bl
  unsigned int v14; // ecx
  char v15; // al
  char v16; // dl
  char v17; // cl
  unsigned __int8 v18; // r8
  int v19; // ecx
  unsigned int v20; // r9d
  int v21; // r8d
  int v22; // eax
  char v23; // al
  signed int v24; // eax
  char v26; // [rsp+31h] [rbp-37h]

  v4 = (char)a2;
  v5 = 0;
  v26 = 0;
  v9 = 63;
  if ( *(char *)(a1 + 195) >= 16 )
  {
    if ( a4 )
    {
      v10 = *(_WORD *)(a1 + 518);
      a2 = 256LL;
      v26 = (v10 & 0xFF0u) < 0x100;
      if ( a3 >= *(_QWORD *)(a1 + 32) )
      {
        v26 = 1;
        if ( (*(_DWORD *)(a1 + 120) & 0x400000) != 0 )
        {
          if ( KiSchedulerForegroundBoostDecayPolicy )
          {
            v11 = 3;
            if ( (v10 & 0xF) != 0 )
            {
              *(_DWORD *)(a1 + 872) = SharedUserData.TickCount.LowPart;
              *(_WORD *)(a1 + 518) &= 0xFFF0u;
            }
          }
          else
          {
            v11 = 2;
          }
          KiComputeThreadPriority((PKTHREAD)a1, v11, 1);
          v12 = *(_BYTE *)(a1 + 870);
          *(_WORD *)(a1 + 518) &= 0xF00Fu;
          if ( v12 >= 1 )
          {
            *(_BYTE *)(a1 + 870) = v12 - 1;
          }
          else
          {
            *(_BYTE *)(a1 + 870) = 0;
          }
        }
      }
    }
    else
    {
      v26 = 1;
    }
    goto LABEL_60;
  }
  v13 = 0;
  v14 = SharedUserData.TickCount.LowPart - *(_DWORD *)(a1 + 436);
  if ( a3 >= *(_QWORD *)(a1 + 32) )
  {
    v13 = 4;
    if ( v14 < 2 )
    {
      v13 = 5;
    }
    goto LABEL_19;
  }
  if ( *(char *)(a1 + 563) >= 14 || (*(_WORD *)(a1 + 518) & 0xFF0) == 0 && v14 >= 2 )
  {
LABEL_19:
    v5 = 1;
    v26 = 1;
    if ( *(char *)(a1 + 195) < 16 || (*(_DWORD *)(a1 + 120) & 0x400000) != 0 )
    {
      if ( KiSchedulerForegroundBoostDecayPolicy )
      {
        v16 = 3;
        if ( (*(_BYTE *)(a1 + 518) & 0xF) != 0 )
        {
          *(_DWORD *)(a1 + 872) = SharedUserData.TickCount.LowPart;
          *(_WORD *)(a1 + 518) &= 0xFFF0u;
        }
      }
      else
      {
        v16 = 2;
      }
      v15 = KiComputeThreadPriority((PKTHREAD)a1, v16, 1);
      v17 = *(_BYTE *)(a1 + 870);
      *(_WORD *)(a1 + 518) &= 0xF00Fu;
      if ( v17 >= 1 )
      {
        *(_BYTE *)(a1 + 870) = v17 - 1;
      }
      else
      {
        *(_BYTE *)(a1 + 870) = 0;
      }
    }
    else
    {
      v15 = *(_BYTE *)(a1 + 195);
    }
    v9 = 63;
    if ( !a4 )
    {
      v9 = v15;
    }
  }
  a2 = v13;
  v18 = v13 | 2;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 544) + 136LL) & 0x2000) == 0 )
  {
    v18 = v13;
  }
  if ( (v18 & 1) != 0 || (*(_DWORD *)(a1 + 120) & 8) != 0 || *(char *)(a1 + 195) <= 0 )
  {
    if ( KiSchedulerForegroundBoostDecayPolicy
      && v18 >= 4u
      && (v18 & 2) != 0
      && (*(_DWORD *)(a1 + 120) & 8) == 0
      && *(char *)(a1 + 195) > 0 )
    {
      v26 = v5 | 2;
    }
  }
  else if ( (char)v4 > *(char *)(a1 + 870) )
  {
    v19 = *(char *)(a1 + 563);
    v20 = *(unsigned __int16 *)(a1 + 518);
    v21 = v19 + (*(_WORD *)(a1 + 518) & 0xF);
    v22 = v21;
    if ( v21 >= 16 )
    {
      v22 = 15;
    }
    a2 = (unsigned int)(v22 + v4);
    if ( (int)a2 >= 16 )
    {
      a2 = 15LL;
    }
    LOBYTE(a2) = a2 - v22;
    *(_BYTE *)(a1 + 870) = a2;
    if ( v19 < 16 )
    {
      v23 = a2;
      if ( v21 > v19 )
      {
        v19 = v21;
      }
      if ( (char)a2 <= 0 )
      {
        v23 = 0;
      }
      v19 += v23;
      if ( v19 >= 16 )
      {
        v19 = 15;
      }
      if ( (unsigned __int8)(v20 >> 4) > v19 )
      {
        v19 = (unsigned __int8)(v20 >> 4);
      }
    }
    v24 = *(_DWORD *)(a1 + 856);
    if ( v24 )
    {
      _BitScanReverse((unsigned int *)&v24, v24);
      if ( v19 < v24 )
      {
        LOBYTE(v19) = v24;
      }
    }
    v9 = v19;
  }
LABEL_60:
  if ( v9 != 63 )
  {
    KiUpdateThreadPriority(0LL, a2, (struct _KTHREAD *)a1, v9, 0);
  }
  if ( (v26 & 2) != 0 )
  {
    KiScheduleNextForegroundBoost(a1);
  }
  return v26 & 1;
}
