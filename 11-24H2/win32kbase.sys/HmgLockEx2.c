/*
 * XREFs of ?HmgLockEx2@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 * Callers:
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     GrepDeleteDC
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?ReportOverflow@OBJECT@@QEAAXK@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 */

__int64 __fastcall HmgLockEx2(__int64 a1, unsigned int a2, char a3, char a4)
{
  __int16 v4; // edi^2
  __int64 v6; // rbx
  unsigned int *v8; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // r9d
  __int64 v13; // r11
  unsigned int v14; // r10d
  __int64 v15; // r11
  __int64 v16; // rax
  __int64 v17; // r9
  unsigned int v18; // r10d
  __int64 v19; // r8
  __int16 v20; // ax
  unsigned __int64 v21; // rdx
  __int64 v22; // r8
  unsigned int v23; // r9d
  __int64 v24; // r11
  unsigned int v25; // r10d
  __int64 v26; // r11
  __int64 v27; // rax
  __int64 v28; // r9
  unsigned int v29; // r11d
  __int64 v30; // r10
  _DWORD *v31; // rcx
  unsigned int v32; // eax
  __int64 v33; // r9
  __int64 v34; // r11
  unsigned int v35; // r10d
  __int64 v36; // r11
  __int64 v37; // rcx
  __int64 v38; // r9
  unsigned int v39; // r8d
  __int64 v40; // r10
  __int64 v42; // r8
  unsigned int *v43; // [rsp+30h] [rbp-48h] BYREF
  int v44; // [rsp+38h] [rbp-40h]
  __int16 v45; // [rsp+3Ch] [rbp-3Ch]
  __int64 v46; // [rsp+40h] [rbp-38h]

  v4 = HIWORD(a2);
  v46 = a1;
  v43 = 0LL;
  v44 = 0;
  v6 = 0LL;
  v45 = 0;
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v43, (unsigned __int16)a2 | (a2 >> 8) & 0xFF0000, a4);
  if ( !v44 )
  {
    return v6;
  }
  v8 = v43;
  if ( *((_BYTE *)v43 + 14) == a3 && *((_WORD *)v43 + 6) == v4 )
  {
    if ( (a4 & 2) != 0 && (*((_BYTE *)v43 + 15) & 0x20) == 0 )
    {
      if ( (a4 & 8) == 0 )
      {
        goto LABEL_23;
      }
      v42 = 3LL;
      goto LABEL_69;
    }
    CurrentThread = KeGetCurrentThread();
    v8 = v43;
    v10 = *v43;
    v11 = *(_QWORD *)(v46 + 5672);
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
        v19 = *(_QWORD *)(v17 + 8LL * ((((unsigned int)v10 - v18) >> 16) + 1) + 8);
        v10 = -65536 * (((unsigned int)v10 - v18) >> 16) - v18 + (unsigned int)v10;
      }
      else
      {
        v19 = *(_QWORD *)(v17 + 8);
      }
      if ( (unsigned int)v10 < *(_DWORD *)(v19 + 20) )
      {
        v6 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v19 + 24) + 8 * (v10 >> 8)) + 16LL * (unsigned __int8)v10 + 8);
      }
    }
    v20 = *(_WORD *)(v6 + 12);
    if ( v20 )
    {
      if ( *(struct _KTHREAD **)(v6 + 16) != CurrentThread )
      {
        if ( (a4 & 8) != 0 )
        {
          GrepCaptureLiveMemoryDump(0x190u, 56LL, 7LL, 0LL, 0LL, 0);
        }
        v6 = 0LL;
        goto LABEL_23;
      }
      if ( v20 == -1 )
      {
        OBJECT::ReportOverflow((OBJECT *)v6, 1);
      }
    }
    ++*(_WORD *)(v6 + 12);
    *(_QWORD *)(v6 + 16) = CurrentThread;
  }
  else if ( (a4 & 8) != 0 )
  {
    v42 = 4LL;
LABEL_69:
    GrepCaptureLiveMemoryDump(0x190u, 56LL, v42, 0LL, 0LL, 0);
  }
LABEL_23:
  v21 = *v8;
  v22 = *(_QWORD *)(v46 + 5672);
  if ( (unsigned int)v21 >= 0x10000 )
  {
    v23 = (unsigned __int16)v21;
    if ( *(_DWORD *)v22 <= 0x10000u )
    {
      v21 = (unsigned __int16)v21;
    }
    else
    {
      v24 = *(_QWORD *)(v22 + 16);
      v25 = *(_DWORD *)(v24 + 2056);
      if ( (unsigned __int16)v21 >= v25 + ((*(unsigned __int16 *)(v24 + 2) + 0xFFFF) << 16) )
      {
        v27 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v21 >= v25 )
        {
          v26 = *(_QWORD *)(v24 + 8LL * ((((unsigned __int16)v21 - v25) >> 16) + 1) + 8);
          v23 = -65536 * (((unsigned __int16)v21 - v25) >> 16) - v25 + (unsigned __int16)v21;
        }
        else
        {
          v26 = *(_QWORD *)(v24 + 8);
        }
        v27 = 0LL;
        if ( v23 < *(_DWORD *)(v26 + 20) )
        {
          v27 = *(_QWORD *)v26 + 24LL * v23;
        }
      }
      if ( *(unsigned __int8 *)(v27 + 13) == WORD1(v21) )
      {
        v21 = (unsigned __int16)v21;
      }
    }
  }
  v28 = *(_QWORD *)(v22 + 16);
  v29 = *(_DWORD *)(v28 + 2056);
  if ( (unsigned int)v21 >= v29 + ((*(unsigned __int16 *)(v28 + 2) + 0xFFFF) << 16)
    || ((unsigned int)v21 >= v29
      ? (v30 = *(_QWORD *)(v28 + 8LL * ((((unsigned int)v21 - v29) >> 16) + 1) + 8),
         v21 = -65536 * (((unsigned int)v21 - v29) >> 16) - v29 + (unsigned int)v21)
      : (v30 = *(_QWORD *)(v28 + 8)),
        (unsigned int)v21 >= *(_DWORD *)(v30 + 20)) )
  {
    v31 = 0LL;
  }
  else
  {
    v31 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v30 + 24) + 8 * (v21 >> 8)) + 16LL * (unsigned __int8)v21 + 8);
  }
  v32 = (unsigned __int16)*v31 | (*v31 >> 8) & 0xFF0000;
  if ( v32 >= 0x10000 )
  {
    v33 = (unsigned __int16)*v31;
    if ( *(_DWORD *)v22 <= 0x10000u )
    {
      v32 = (unsigned __int16)*v31;
    }
    else
    {
      v34 = *(_QWORD *)(v22 + 16);
      v35 = *(_DWORD *)(v34 + 2056);
      if ( (unsigned __int16)*v31 >= v35 + ((*(unsigned __int16 *)(v34 + 2) + 0xFFFF) << 16) )
      {
        v37 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)*v31 >= v35 )
        {
          v36 = *(_QWORD *)(v34 + 8LL * ((((unsigned __int16)*v31 - v35) >> 16) + 1) + 8);
          v33 = -65536 * (((unsigned __int16)v32 - v35) >> 16) - v35 + (unsigned __int16)v32;
        }
        else
        {
          v36 = *(_QWORD *)(v34 + 8);
        }
        v37 = 0LL;
        if ( (unsigned int)v33 < *(_DWORD *)(v36 + 20) )
        {
          v37 = *(_QWORD *)v36 + 24 * v33;
        }
      }
      if ( *(unsigned __int8 *)(v37 + 13) == HIWORD(v32) )
      {
        v32 = (unsigned __int16)v32;
      }
    }
  }
  v38 = *(_QWORD *)(v22 + 16);
  v39 = *(_DWORD *)(v38 + 2056);
  if ( v32 < v39 + ((*(unsigned __int16 *)(v38 + 2) + 0xFFFF) << 16) )
  {
    if ( v32 >= v39 )
    {
      v40 = *(_QWORD *)(v38 + 8LL * (((v32 - v39) >> 16) + 1) + 8);
      v32 += -65536 * ((v32 - v39) >> 16) - v39;
    }
    else
    {
      v40 = *(_QWORD *)(v38 + 8);
    }
    *(_BYTE *)(*(_QWORD *)v40 + 24LL * v32 + 6) = 0;
    ExReleasePushLockExclusiveEx(
      (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v40 + 24) + 8 * ((unsigned __int64)v32 >> 8)) + 16LL * (unsigned __int8)v32),
      0);
    KeLeaveCriticalRegion();
  }
  KeLeaveCriticalRegion();
  return v6;
}
