/*
 * XREFs of HmgLock
 * Callers:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?LockLogicalSurfaceObj@SFMLOGICALSURFACEREF@@AEAAXPEAUHLSURF__@@@Z
 *     ?vCleanupRegionsAndPaths@@YAXK@Z
 *     EngDeleteDriverObj
 *     EngLockDriverObj
 *     EngUnlockDriverObj
 *     GreLockRegion
 *     GreMakeBitmapNonStock
 * Callees:
 *     ?ReportOverflow@OBJECT@@QEAAXK@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 */

__int64 __fastcall HmgLock(__int64 a1, char a2)
{
  __int64 v2; // rbx
  unsigned int v4; // edi
  unsigned int *v5; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v7; // r14
  unsigned __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // r11
  unsigned int v12; // r10d
  __int64 v13; // r11
  __int64 v14; // rax
  __int64 v15; // r9
  unsigned int v16; // r10d
  __int64 v17; // r8
  __int16 v18; // ax
  unsigned __int64 v19; // rdx
  __int64 v20; // r8
  unsigned int v21; // r9d
  __int64 v22; // r11
  unsigned int v23; // r10d
  __int64 v24; // r11
  __int64 v25; // rax
  __int64 v26; // r9
  unsigned int v27; // r11d
  __int64 v28; // r10
  _DWORD *v29; // rcx
  unsigned int v30; // eax
  __int64 v31; // r9
  __int64 v32; // r11
  unsigned int v33; // r10d
  __int64 v34; // r11
  __int64 v35; // rcx
  __int64 v36; // r9
  unsigned int v37; // r8d
  __int64 v38; // r10
  unsigned int *v40; // [rsp+20h] [rbp-48h] BYREF
  int v41; // [rsp+28h] [rbp-40h]
  __int16 v42; // [rsp+2Ch] [rbp-3Ch]
  __int64 v43; // [rsp+30h] [rbp-38h]

  v2 = 0LL;
  v42 = 0;
  v4 = a1;
  v40 = 0LL;
  v41 = 0;
  v43 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v40, (unsigned __int16)v4 | (v4 >> 8) & 0xFF0000, 0);
  if ( !v41 )
  {
    return v2;
  }
  v5 = v40;
  if ( *((_BYTE *)v40 + 14) == a2 && *((_WORD *)v40 + 6) == HIWORD(v4) )
  {
    CurrentThread = KeGetCurrentThread();
    v5 = v40;
    v7 = v43;
    v8 = *v40;
    v9 = *(_QWORD *)(v43 + 5672);
    if ( (unsigned int)v8 >= 0x10000 )
    {
      v10 = (unsigned __int16)v8;
      if ( *(_DWORD *)v9 <= 0x10000u )
      {
        v8 = (unsigned __int16)v8;
      }
      else
      {
        v11 = *(_QWORD *)(v9 + 16);
        v12 = *(_DWORD *)(v11 + 2056);
        if ( (unsigned __int16)v8 >= v12 + ((*(unsigned __int16 *)(v11 + 2) + 0xFFFF) << 16) )
        {
          v14 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v8 >= v12 )
          {
            v13 = *(_QWORD *)(v11 + 8LL * ((((unsigned __int16)v8 - v12) >> 16) + 1) + 8);
            v10 = -65536 * (((unsigned __int16)v8 - v12) >> 16) - v12 + (unsigned __int16)v8;
          }
          else
          {
            v13 = *(_QWORD *)(v11 + 8);
          }
          v14 = 0LL;
          if ( v10 < *(_DWORD *)(v13 + 20) )
          {
            v14 = *(_QWORD *)v13 + 24LL * v10;
          }
        }
        if ( *(unsigned __int8 *)(v14 + 13) == WORD1(v8) )
        {
          v8 = (unsigned __int16)v8;
        }
      }
    }
    v15 = *(_QWORD *)(v9 + 16);
    v16 = *(_DWORD *)(v15 + 2056);
    if ( (unsigned int)v8 < v16 + ((*(unsigned __int16 *)(v15 + 2) + 0xFFFF) << 16) )
    {
      if ( (unsigned int)v8 >= v16 )
      {
        v17 = *(_QWORD *)(v15 + 8LL * ((((unsigned int)v8 - v16) >> 16) + 1) + 8);
        v8 = -65536 * (((unsigned int)v8 - v16) >> 16) - v16 + (unsigned int)v8;
      }
      else
      {
        v17 = *(_QWORD *)(v15 + 8);
      }
      if ( (unsigned int)v8 < *(_DWORD *)(v17 + 20) )
      {
        v2 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v17 + 24) + 8 * (v8 >> 8)) + 16LL * (unsigned __int8)v8 + 8);
      }
    }
    v18 = *(_WORD *)(v2 + 12);
    if ( v18 )
    {
      if ( *(struct _KTHREAD **)(v2 + 16) != CurrentThread )
      {
        v2 = 0LL;
        goto LABEL_22;
      }
      if ( v18 == -1 )
      {
        OBJECT::ReportOverflow((OBJECT *)v2, 1);
      }
    }
    ++*(_WORD *)(v2 + 12);
    *(_QWORD *)(v2 + 16) = CurrentThread;
  }
  else
  {
    v7 = v43;
  }
LABEL_22:
  v19 = *v5;
  v20 = *(_QWORD *)(v7 + 5672);
  if ( (unsigned int)v19 >= 0x10000 )
  {
    v21 = (unsigned __int16)v19;
    if ( *(_DWORD *)v20 <= 0x10000u )
    {
      v19 = (unsigned __int16)v19;
    }
    else
    {
      v22 = *(_QWORD *)(v20 + 16);
      v23 = *(_DWORD *)(v22 + 2056);
      if ( (unsigned __int16)v19 >= v23 + ((*(unsigned __int16 *)(v22 + 2) + 0xFFFF) << 16) )
      {
        v25 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v19 >= v23 )
        {
          v24 = *(_QWORD *)(v22 + 8LL * ((((unsigned __int16)v19 - v23) >> 16) + 1) + 8);
          v21 = -65536 * (((unsigned __int16)v19 - v23) >> 16) - v23 + (unsigned __int16)v19;
        }
        else
        {
          v24 = *(_QWORD *)(v22 + 8);
        }
        v25 = 0LL;
        if ( v21 < *(_DWORD *)(v24 + 20) )
        {
          v25 = *(_QWORD *)v24 + 24LL * v21;
        }
      }
      if ( *(unsigned __int8 *)(v25 + 13) == WORD1(v19) )
      {
        v19 = (unsigned __int16)v19;
      }
    }
  }
  v26 = *(_QWORD *)(v20 + 16);
  v27 = *(_DWORD *)(v26 + 2056);
  if ( (unsigned int)v19 >= v27 + ((*(unsigned __int16 *)(v26 + 2) + 0xFFFF) << 16)
    || ((unsigned int)v19 >= v27
      ? (v28 = *(_QWORD *)(v26 + 8LL * ((((unsigned int)v19 - v27) >> 16) + 1) + 8),
         v19 = -65536 * (((unsigned int)v19 - v27) >> 16) - v27 + (unsigned int)v19)
      : (v28 = *(_QWORD *)(v26 + 8)),
        (unsigned int)v19 >= *(_DWORD *)(v28 + 20)) )
  {
    v29 = 0LL;
  }
  else
  {
    v29 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v28 + 24) + 8 * (v19 >> 8)) + 16LL * (unsigned __int8)v19 + 8);
  }
  v30 = (unsigned __int16)*v29 | (*v29 >> 8) & 0xFF0000;
  if ( v30 >= 0x10000 )
  {
    v31 = (unsigned __int16)*v29;
    if ( *(_DWORD *)v20 <= 0x10000u )
    {
      v30 = (unsigned __int16)*v29;
    }
    else
    {
      v32 = *(_QWORD *)(v20 + 16);
      v33 = *(_DWORD *)(v32 + 2056);
      if ( (unsigned __int16)*v29 >= v33 + ((*(unsigned __int16 *)(v32 + 2) + 0xFFFF) << 16) )
      {
        v35 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)*v29 >= v33 )
        {
          v34 = *(_QWORD *)(v32 + 8LL * ((((unsigned __int16)*v29 - v33) >> 16) + 1) + 8);
          v31 = -65536 * (((unsigned __int16)v30 - v33) >> 16) - v33 + (unsigned __int16)v30;
        }
        else
        {
          v34 = *(_QWORD *)(v32 + 8);
        }
        v35 = 0LL;
        if ( (unsigned int)v31 < *(_DWORD *)(v34 + 20) )
        {
          v35 = *(_QWORD *)v34 + 24 * v31;
        }
      }
      if ( *(unsigned __int8 *)(v35 + 13) == HIWORD(v30) )
      {
        v30 = (unsigned __int16)v30;
      }
    }
  }
  v36 = *(_QWORD *)(v20 + 16);
  v37 = *(_DWORD *)(v36 + 2056);
  if ( v30 < v37 + ((*(unsigned __int16 *)(v36 + 2) + 0xFFFF) << 16) )
  {
    if ( v30 >= v37 )
    {
      v38 = *(_QWORD *)(v36 + 8LL * (((v30 - v37) >> 16) + 1) + 8);
      v30 += -65536 * ((v30 - v37) >> 16) - v37;
    }
    else
    {
      v38 = *(_QWORD *)(v36 + 8);
    }
    *(_BYTE *)(*(_QWORD *)v38 + 24LL * v30 + 6) = 0;
    ExReleasePushLockExclusiveEx(
      (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v38 + 24) + 8 * ((unsigned __int64)v30 >> 8)) + 16LL * (unsigned __int8)v30),
      0);
    KeLeaveCriticalRegion();
  }
  KeLeaveCriticalRegion();
  return v2;
}
