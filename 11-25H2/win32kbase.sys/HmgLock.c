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

__int64 __fastcall HmgLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  char v5; // bp
  unsigned int v6; // edi
  unsigned int *v7; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v9; // r14
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // r9d
  __int64 v13; // r11
  unsigned int v14; // r10d
  __int64 v15; // r11
  __int64 v16; // rax
  __int64 v17; // r9
  unsigned int v18; // r10d
  __int16 v19; // ax
  unsigned __int64 v20; // rdx
  __int64 v21; // r8
  unsigned int v22; // r9d
  __int64 v23; // r11
  unsigned int v24; // r10d
  __int64 v25; // r11
  __int64 v26; // rax
  __int64 v27; // r9
  unsigned int v28; // r11d
  __int64 v29; // r10
  _DWORD *v30; // rcx
  unsigned int v31; // eax
  __int64 v32; // r9
  __int64 v33; // r11
  unsigned int v34; // r10d
  __int64 v35; // r11
  __int64 v36; // rcx
  __int64 v37; // r9
  unsigned int v38; // r8d
  __int64 v39; // r10
  unsigned int *v41; // [rsp+20h] [rbp-48h] BYREF
  int v42; // [rsp+28h] [rbp-40h]
  __int16 v43; // [rsp+2Ch] [rbp-3Ch]
  __int64 v44; // [rsp+30h] [rbp-38h]

  v4 = 0LL;
  v43 = 0;
  v5 = a2;
  v6 = a1;
  v41 = 0LL;
  v42 = 0;
  v44 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v41, (unsigned __int16)v6 | (v6 >> 8) & 0xFF0000, 0);
  if ( !v42 )
  {
    return v4;
  }
  v7 = v41;
  if ( *((_BYTE *)v41 + 14) == v5 && *((_WORD *)v41 + 6) == HIWORD(v6) )
  {
    CurrentThread = KeGetCurrentThread();
    v7 = v41;
    v9 = v44;
    v10 = *v41;
    v11 = *(_QWORD *)(v44 + 5672);
    if ( (unsigned int)v10 >= 0x10000 )
    {
      v12 = (unsigned __int16)v10;
      if ( *(_DWORD *)v11 <= 0x10000u )
      {
        v10 = (unsigned __int16)v10;
      }
      else
      {
        v13 = *(_QWORD *)(v11 + 16);
        v14 = *(_DWORD *)(v13 + 2056);
        if ( (unsigned __int16)v10 >= v14 + ((*(unsigned __int16 *)(v13 + 2) + 0xFFFF) << 16) )
        {
          v16 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v10 >= v14 )
          {
            v15 = *(_QWORD *)(v13 + 8LL * ((((unsigned __int16)v10 - v14) >> 16) + 1) + 8);
            v12 = -65536 * (((unsigned __int16)v10 - v14) >> 16) - v14 + (unsigned __int16)v10;
          }
          else
          {
            v15 = *(_QWORD *)(v13 + 8);
          }
          v16 = 0LL;
          if ( v12 < *(_DWORD *)(v15 + 20) )
          {
            v16 = *(_QWORD *)v15 + 24LL * v12;
          }
        }
        if ( *(unsigned __int8 *)(v16 + 13) == WORD1(v10) )
        {
          v10 = (unsigned __int16)v10;
        }
      }
    }
    v17 = *(_QWORD *)(v11 + 16);
    v18 = *(_DWORD *)(v17 + 2056);
    if ( (unsigned int)v10 < v18 + ((*(unsigned __int16 *)(v17 + 2) + 0xFFFF) << 16) )
    {
      if ( (unsigned int)v10 >= v18 )
      {
        v11 = *(_QWORD *)(v17 + 8LL * ((((unsigned int)v10 - v18) >> 16) + 1) + 8);
        v10 = -65536 * (((unsigned int)v10 - v18) >> 16) - v18 + (unsigned int)v10;
      }
      else
      {
        v11 = *(_QWORD *)(v17 + 8);
      }
      if ( (unsigned int)v10 < *(_DWORD *)(v11 + 20) )
      {
        v4 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v11 + 24) + 8 * (v10 >> 8)) + 16LL * (unsigned __int8)v10 + 8);
      }
    }
    v19 = *(_WORD *)(v4 + 12);
    if ( v19 )
    {
      if ( *(struct _KTHREAD **)(v4 + 16) != CurrentThread )
      {
        v4 = 0LL;
        goto LABEL_22;
      }
      if ( v19 == -1 )
      {
        OBJECT::ReportOverflow((OBJECT *)v4, 1LL, v11, v17);
      }
    }
    ++*(_WORD *)(v4 + 12);
    *(_QWORD *)(v4 + 16) = CurrentThread;
  }
  else
  {
    v9 = v44;
  }
LABEL_22:
  v20 = *v7;
  v21 = *(_QWORD *)(v9 + 5672);
  if ( (unsigned int)v20 >= 0x10000 )
  {
    v22 = (unsigned __int16)v20;
    if ( *(_DWORD *)v21 <= 0x10000u )
    {
      v20 = (unsigned __int16)v20;
    }
    else
    {
      v23 = *(_QWORD *)(v21 + 16);
      v24 = *(_DWORD *)(v23 + 2056);
      if ( (unsigned __int16)v20 >= v24 + ((*(unsigned __int16 *)(v23 + 2) + 0xFFFF) << 16) )
      {
        v26 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v20 >= v24 )
        {
          v25 = *(_QWORD *)(v23 + 8LL * ((((unsigned __int16)v20 - v24) >> 16) + 1) + 8);
          v22 = -65536 * (((unsigned __int16)v20 - v24) >> 16) - v24 + (unsigned __int16)v20;
        }
        else
        {
          v25 = *(_QWORD *)(v23 + 8);
        }
        v26 = 0LL;
        if ( v22 < *(_DWORD *)(v25 + 20) )
        {
          v26 = *(_QWORD *)v25 + 24LL * v22;
        }
      }
      if ( *(unsigned __int8 *)(v26 + 13) == WORD1(v20) )
      {
        v20 = (unsigned __int16)v20;
      }
    }
  }
  v27 = *(_QWORD *)(v21 + 16);
  v28 = *(_DWORD *)(v27 + 2056);
  if ( (unsigned int)v20 >= v28 + ((*(unsigned __int16 *)(v27 + 2) + 0xFFFF) << 16)
    || ((unsigned int)v20 >= v28
      ? (v29 = *(_QWORD *)(v27 + 8LL * ((((unsigned int)v20 - v28) >> 16) + 1) + 8),
         v20 = -65536 * (((unsigned int)v20 - v28) >> 16) - v28 + (unsigned int)v20)
      : (v29 = *(_QWORD *)(v27 + 8)),
        (unsigned int)v20 >= *(_DWORD *)(v29 + 20)) )
  {
    v30 = 0LL;
  }
  else
  {
    v30 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v29 + 24) + 8 * (v20 >> 8)) + 16LL * (unsigned __int8)v20 + 8);
  }
  v31 = (unsigned __int16)*v30 | (*v30 >> 8) & 0xFF0000;
  if ( v31 >= 0x10000 )
  {
    v32 = (unsigned __int16)*v30;
    if ( *(_DWORD *)v21 <= 0x10000u )
    {
      v31 = (unsigned __int16)*v30;
    }
    else
    {
      v33 = *(_QWORD *)(v21 + 16);
      v34 = *(_DWORD *)(v33 + 2056);
      if ( (unsigned __int16)*v30 >= v34 + ((*(unsigned __int16 *)(v33 + 2) + 0xFFFF) << 16) )
      {
        v36 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)*v30 >= v34 )
        {
          v35 = *(_QWORD *)(v33 + 8LL * ((((unsigned __int16)*v30 - v34) >> 16) + 1) + 8);
          v32 = -65536 * (((unsigned __int16)v31 - v34) >> 16) - v34 + (unsigned __int16)v31;
        }
        else
        {
          v35 = *(_QWORD *)(v33 + 8);
        }
        v36 = 0LL;
        if ( (unsigned int)v32 < *(_DWORD *)(v35 + 20) )
        {
          v36 = *(_QWORD *)v35 + 24 * v32;
        }
      }
      if ( *(unsigned __int8 *)(v36 + 13) == HIWORD(v31) )
      {
        v31 = (unsigned __int16)v31;
      }
    }
  }
  v37 = *(_QWORD *)(v21 + 16);
  v38 = *(_DWORD *)(v37 + 2056);
  if ( v31 < v38 + ((*(unsigned __int16 *)(v37 + 2) + 0xFFFF) << 16) )
  {
    if ( v31 >= v38 )
    {
      v39 = *(_QWORD *)(v37 + 8LL * (((v31 - v38) >> 16) + 1) + 8);
      v31 += -65536 * ((v31 - v38) >> 16) - v38;
    }
    else
    {
      v39 = *(_QWORD *)(v37 + 8);
    }
    *(_BYTE *)(*(_QWORD *)v39 + 24LL * v31 + 6) = 0;
    ExReleasePushLockExclusiveEx(
      (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v39 + 24) + 8 * ((unsigned __int64)v31 >> 8)) + 16LL * (unsigned __int8)v31),
      0);
    KeLeaveCriticalRegion();
  }
  KeLeaveCriticalRegion();
  return v4;
}
