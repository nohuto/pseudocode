/*
 * XREFs of ?HmgpThreadUnrestrictHandle@@YAXI@Z
 * Callers:
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?OnThreadTermination@ThreadRestrictNewHandlesRegion@@QEAAXXZ
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

void __fastcall HmgpThreadUnrestrictHandle(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // r11
  unsigned __int64 v6; // rdx
  __int64 v7; // rbx
  unsigned int v8; // r10d
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // r10
  __int64 v13; // r10
  unsigned int v14; // r9d
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r9
  __int16 v18; // ax
  __int64 v19; // [rsp+40h] [rbp-38h]
  unsigned int *v20; // [rsp+50h] [rbp-28h] BYREF
  int v21; // [rsp+58h] [rbp-20h]
  __int16 v22; // [rsp+5Ch] [rbp-1Ch]
  __int64 v23; // [rsp+60h] [rbp-18h]

  v20 = 0LL;
  v21 = 0;
  v22 = 0;
  v4 = (unsigned int)a1;
  v23 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v20, v4, 0);
  if ( v21 )
  {
    v5 = *(_QWORD *)(v23 + 5672);
    v6 = *v20;
    if ( (unsigned int)v6 >= 0x10000 )
    {
      if ( *(_DWORD *)v5 <= 0x10000u )
      {
        v6 = (unsigned __int16)v6;
      }
      else
      {
        v7 = *(_QWORD *)(v5 + 16);
        v8 = *(_DWORD *)(v7 + 2056);
        if ( (unsigned __int16)v6 >= v8 + ((*(unsigned __int16 *)(v7 + 2) + 0xFFFF) << 16) )
        {
          v12 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)v6 >= v8 )
          {
            v9 = (((unsigned __int16)v6 - v8) >> 16) + 1;
          }
          else
          {
            v9 = 0LL;
          }
          v10 = *(_QWORD *)(v7 + 8 * v9 + 8);
          if ( (_DWORD)v9 )
          {
            v11 = (unsigned __int16)v6 + ((1 - (_DWORD)v9) << 16) - v8;
          }
          else
          {
            v11 = (unsigned __int16)v6;
          }
          v12 = 0LL;
          if ( (unsigned int)v11 < *(_DWORD *)(v10 + 20) )
          {
            v12 = *(_QWORD *)v10 + 24 * v11;
          }
        }
        if ( *(unsigned __int8 *)(v12 + 13) == WORD1(v6) )
        {
          v6 = (unsigned __int16)v6;
        }
      }
    }
    v13 = *(_QWORD *)(v5 + 16);
    v14 = *(_DWORD *)(v13 + 2056);
    if ( (unsigned int)v6 >= v14 + ((*(unsigned __int16 *)(v13 + 2) + 0xFFFF) << 16) )
    {
      goto LABEL_29;
    }
    if ( (unsigned int)v6 >= v14 )
    {
      v15 = (((unsigned int)v6 - v14) >> 16) + 1;
    }
    else
    {
      v15 = 0LL;
    }
    v16 = *(_QWORD *)(v13 + 8 * v15 + 8);
    if ( (_DWORD)v15 )
    {
      v6 = ((1 - (_DWORD)v15) << 16) - v14 + (unsigned int)v6;
    }
    if ( (unsigned int)v6 >= *(_DWORD *)(v16 + 20) )
    {
LABEL_29:
      v17 = 0LL;
    }
    else
    {
      v17 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v16 + 24) + 8 * (v6 >> 8)) + 16LL * (unsigned __int8)v6 + 8);
    }
    v18 = *(_WORD *)(v17 + 14);
    if ( (v18 & 0x20) != 0 )
    {
      *(_WORD *)(v17 + 14) = v18 & 0xFFDF;
    }
    else
    {
      GrepCaptureLiveMemoryDump(0x190u, 52LL, 5LL, v17, 0LL, 0);
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v20);
  }
  else
  {
    LODWORD(v19) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 52LL, 3LL, v4, 0LL, 0LL, 0LL, v19);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v20);
}
