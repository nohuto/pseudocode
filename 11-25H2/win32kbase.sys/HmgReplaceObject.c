/*
 * XREFs of HmgReplaceObject
 * Callers:
 *     <none>
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgReplaceObject(__int64 *a1, __int128 *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v7; // r8
  int v8; // edx
  int v9; // eax
  __int16 v10; // r8
  __int128 v11; // xmm0
  __int16 v12; // dx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rsi
  unsigned __int64 v18; // rdx
  __int64 v19; // r10
  unsigned int v20; // r9d
  unsigned int v21; // ecx
  __int64 v22; // r11
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // r9
  unsigned int v26; // r8d
  unsigned int v27; // ecx
  __int64 v28; // r10
  __int64 v30; // [rsp+20h] [rbp-30h] BYREF
  int v31; // [rsp+28h] [rbp-28h]
  __int16 v32; // [rsp+2Ch] [rbp-24h]
  __int64 v33; // [rsp+30h] [rbp-20h]
  __int128 v34; // [rsp+38h] [rbp-18h]
  __int64 v35; // [rsp+48h] [rbp-8h]

  v4 = 0;
  v30 = 0LL;
  v31 = 0;
  v32 = 0;
  v7 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v8 = (*(_DWORD *)a1 >> 8) & 0xFF0000;
  v9 = (unsigned __int16)*(_DWORD *)a1;
  v33 = v7;
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v30, v9 | v8, 0);
  if ( v31 )
  {
    v10 = *((_WORD *)a1 + 7);
    v11 = *a2;
    v12 = *((_WORD *)a2 + 7);
    v35 = *((_QWORD *)a2 + 2);
    v13 = v10 & 0x60 | v12 & 0x80u;
    v14 = (unsigned __int8)v10 & 0x80;
    *((_WORD *)a2 + 7) = v13;
    v15 = (unsigned __int16)(v14 | v12 & 0x60);
    v16 = *a1;
    *((_WORD *)a1 + 7) = v15;
    *(_QWORD *)a2 = v16;
    *((_WORD *)a2 + 6) = *((_WORD *)a1 + 6);
    *((_DWORD *)a2 + 2) = *((_DWORD *)a1 + 2);
    *((_QWORD *)a2 + 2) = a1[2];
    v34 = v11;
    v17 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v13, v15, v14, 128LL) + 88) + 5672LL);
    v18 = (unsigned __int16)*(_DWORD *)a1 | (*(_DWORD *)a1 >> 8) & 0xFF0000u;
    if ( (unsigned int)v18 >= 0x10000 )
    {
      if ( *(_DWORD *)v17 <= 0x10000u )
      {
        v18 = (unsigned __int16)*(_DWORD *)a1;
      }
      else
      {
        v19 = *(_QWORD *)(v17 + 16);
        v20 = *(_DWORD *)(v19 + 2056);
        if ( (unsigned __int16)*(_DWORD *)a1 >= v20 + ((*(unsigned __int16 *)(v19 + 2) + 0xFFFF) << 16) )
        {
          v24 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)*(_DWORD *)a1 >= v20 )
          {
            v21 = (((unsigned __int16)*(_DWORD *)a1 - v20) >> 16) + 1;
          }
          else
          {
            v21 = 0;
          }
          v22 = *(_QWORD *)(v19 + 8LL * v21 + 8);
          if ( v21 )
          {
            v23 = (unsigned __int16)*(_DWORD *)a1 + ((1 - v21) << 16) - v20;
          }
          else
          {
            v23 = (unsigned __int16)*(_DWORD *)a1;
          }
          v24 = 0LL;
          if ( (unsigned int)v23 < *(_DWORD *)(v22 + 20) )
          {
            v24 = *(_QWORD *)v22 + 24 * v23;
          }
        }
        if ( *(unsigned __int8 *)(v24 + 13) == WORD1(v18) )
        {
          v18 = (unsigned __int16)*(_DWORD *)a1;
        }
      }
    }
    v25 = *(_QWORD *)(v17 + 16);
    v26 = *(_DWORD *)(v25 + 2056);
    if ( (unsigned int)v18 < v26 + ((*(unsigned __int16 *)(v25 + 2) + 0xFFFF) << 16) )
    {
      if ( (unsigned int)v18 >= v26 )
      {
        v27 = (((unsigned int)v18 - v26) >> 16) + 1;
      }
      else
      {
        v27 = 0;
      }
      v28 = *(_QWORD *)(v25 + 8LL * v27 + 8);
      if ( v27 )
      {
        v18 = ((1 - v27) << 16) - v26 + (unsigned int)v18;
      }
      if ( (unsigned int)v18 < *(_DWORD *)(v28 + 20) )
      {
        *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v28 + 24) + 8 * (v18 >> 8)) + 16LL * (unsigned __int8)v18 + 8) = a2;
      }
    }
    *a1 = v34;
    *((_WORD *)a1 + 6) = WORD6(v34);
    *((_DWORD *)a1 + 2) = DWORD2(v34);
    a1[2] = v35;
    HANDLELOCK::vUnlock((HANDLELOCK *)&v30);
    v4 = 1;
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v30);
  return v4;
}
