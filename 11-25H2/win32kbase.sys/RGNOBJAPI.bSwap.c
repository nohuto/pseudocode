/*
 * XREFs of ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 * Callers:
 *     ??$GrepCombineUniqueRgns@$00VRGNOBJAPI@@@@YAJAEAVRGNOBJAPI@@00H@Z
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     GreCombineRgn
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall RGNOBJAPI::bSwap(RGNOBJAPI *this, struct RGNOBJ *a2, __int64 a3, __int64 a4)
{
  __int128 *v4; // r12
  __int64 v5; // rbx
  __int64 *v6; // rdi
  __int64 v9; // r8
  int v10; // edx
  int v11; // eax
  __int16 v12; // r8
  __int128 v13; // xmm0
  __int16 v14; // dx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r14
  unsigned __int64 v20; // rdx
  __int64 v21; // r10
  unsigned int v22; // r9d
  unsigned int v23; // ecx
  __int64 v24; // r11
  __int64 v25; // rax
  __int64 v26; // r9
  __int64 v27; // r9
  unsigned int v28; // r8d
  unsigned int v29; // ecx
  __int64 v30; // r10
  int v31; // edi
  int v32; // r8d
  __int64 *v33; // rdi
  _QWORD *v34; // r12
  __int64 v35; // r14
  _QWORD *v36; // r13
  __int64 **v37; // rax
  _QWORD *v38; // rax
  __int64 v39; // rcx
  _QWORD *v40; // rdx
  __int64 *v41; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 *v45; // r14
  __int64 *v46; // rdi
  __int64 *v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 **v51; // rax
  _QWORD *v52; // rsi
  _QWORD *v53; // rdi
  __int64 *v54; // rax
  __int64 v55; // rcx
  _QWORD *v56; // rax
  __int64 v57; // rcx
  __int64 v59; // [rsp+20h] [rbp-30h] BYREF
  int v60; // [rsp+28h] [rbp-28h]
  __int16 v61; // [rsp+2Ch] [rbp-24h]
  __int64 v62; // [rsp+30h] [rbp-20h]
  __int128 v63; // [rsp+38h] [rbp-18h]
  __int64 v64; // [rsp+48h] [rbp-8h]

  v4 = *(__int128 **)a2;
  v5 = 0LL;
  v6 = *(__int64 **)this;
  v59 = 0LL;
  v60 = 0;
  v61 = 0;
  v9 = *(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88);
  v10 = (*(_DWORD *)v6 >> 8) & 0xFF0000;
  v11 = (unsigned __int16)*(_DWORD *)v6;
  v62 = v9;
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v59, v11 | v10, 0);
  if ( v60 )
  {
    v12 = *((_WORD *)v6 + 7);
    v13 = *v4;
    v14 = *((_WORD *)v4 + 7);
    v64 = *((_QWORD *)v4 + 2);
    v15 = v12 & 0x60 | v14 & 0x80u;
    v16 = (unsigned __int8)v12 & 0x80;
    *((_WORD *)v4 + 7) = v15;
    v17 = (unsigned __int16)(v16 | v14 & 0x60);
    v18 = *v6;
    *((_WORD *)v6 + 7) = v17;
    *(_QWORD *)v4 = v18;
    *((_WORD *)v4 + 6) = *((_WORD *)v6 + 6);
    *((_DWORD *)v4 + 2) = *((_DWORD *)v6 + 2);
    *((_QWORD *)v4 + 2) = v6[2];
    v63 = v13;
    v19 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v15, v17, v16, 128LL) + 88) + 5672LL);
    v20 = (unsigned __int16)*(_DWORD *)v6 | (*(_DWORD *)v6 >> 8) & 0xFF0000u;
    if ( (unsigned int)v20 >= 0x10000 )
    {
      if ( *(_DWORD *)v19 <= 0x10000u )
      {
        v20 = (unsigned __int16)*(_DWORD *)v6;
      }
      else
      {
        v21 = *(_QWORD *)(v19 + 16);
        v22 = *(_DWORD *)(v21 + 2056);
        if ( (unsigned __int16)*(_DWORD *)v6 >= v22 + ((*(unsigned __int16 *)(v21 + 2) + 0xFFFF) << 16) )
        {
          v26 = 0LL;
        }
        else
        {
          if ( (unsigned __int16)*(_DWORD *)v6 >= v22 )
          {
            v23 = (((unsigned __int16)*(_DWORD *)v6 - v22) >> 16) + 1;
          }
          else
          {
            v23 = 0;
          }
          v24 = *(_QWORD *)(v21 + 8LL * v23 + 8);
          if ( v23 )
          {
            v25 = (unsigned __int16)*(_DWORD *)v6 + ((1 - v23) << 16) - v22;
          }
          else
          {
            v25 = (unsigned __int16)*(_DWORD *)v6;
          }
          v26 = 0LL;
          if ( (unsigned int)v25 < *(_DWORD *)(v24 + 20) )
          {
            v26 = *(_QWORD *)v24 + 24 * v25;
          }
        }
        if ( *(unsigned __int8 *)(v26 + 13) == WORD1(v20) )
        {
          v20 = (unsigned __int16)*(_DWORD *)v6;
        }
      }
    }
    v27 = *(_QWORD *)(v19 + 16);
    v28 = *(_DWORD *)(v27 + 2056);
    if ( (unsigned int)v20 < v28 + ((*(unsigned __int16 *)(v27 + 2) + 0xFFFF) << 16) )
    {
      if ( (unsigned int)v20 >= v28 )
      {
        v29 = (((unsigned int)v20 - v28) >> 16) + 1;
      }
      else
      {
        v29 = 0;
      }
      v30 = *(_QWORD *)(v27 + 8LL * v29 + 8);
      if ( v29 )
      {
        v20 = ((1 - v29) << 16) - v28 + (unsigned int)v20;
      }
      if ( (unsigned int)v20 < *(_DWORD *)(v30 + 20) )
      {
        *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v30 + 24) + 8 * (v20 >> 8)) + 16LL * (unsigned __int8)v20 + 8) = v4;
      }
    }
    *v6 = v63;
    *((_WORD *)v6 + 6) = WORD6(v63);
    *((_DWORD *)v6 + 2) = DWORD2(v63);
    v6[2] = v64;
    HANDLELOCK::vUnlock((HANDLELOCK *)&v59);
    v31 = 1;
  }
  else
  {
    v31 = 0;
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v59);
  if ( v31 )
  {
    v32 = *(_DWORD *)(*(_QWORD *)this + 76LL);
    *(_DWORD *)(*(_QWORD *)this + 76LL) = *(_DWORD *)(*(_QWORD *)a2 + 76LL);
    *(_DWORD *)(*(_QWORD *)a2 + 76LL) = v32;
    v33 = (__int64 *)(*(_QWORD *)this + 80LL);
    v34 = (_QWORD *)(*(_QWORD *)a2 + 80LL);
    v35 = *v33;
    v36 = (_QWORD *)*v34;
    if ( *(_QWORD *)this != -80LL )
    {
      if ( *(__int64 **)(v35 + 8) != v33 )
      {
        goto LABEL_52;
      }
      v37 = *(__int64 ***)(*(_QWORD *)this + 88LL);
      if ( *v37 != v33 )
      {
        goto LABEL_52;
      }
      *v37 = (__int64 *)v35;
      *(_QWORD *)(v35 + 8) = v37;
      v33[1] = (__int64)v33;
      *v33 = (__int64)v33;
    }
    v38 = (_QWORD *)(*(_QWORD *)a2 + 80LL);
    if ( *(_QWORD *)a2 != -80LL )
    {
      v39 = *v38;
      if ( *(_QWORD **)(*v38 + 8LL) != v38 )
      {
        goto LABEL_52;
      }
      v40 = *(_QWORD **)(*(_QWORD *)a2 + 88LL);
      if ( (_QWORD *)*v40 != v38 )
      {
        goto LABEL_52;
      }
      *v40 = v39;
      *(_QWORD *)(v39 + 8) = v40;
      v38[1] = v38;
      *v38 = v38;
    }
    v41 = *(__int64 **)this;
    *(_QWORD *)this = *(_QWORD *)a2;
    *(_QWORD *)a2 = v41;
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v41);
    if ( !CurrentThreadWin32Thread )
    {
      return 1LL;
    }
    v43 = *CurrentThreadWin32Thread;
    v44 = v43 + 8;
    if ( (-(__int64)(v43 != 0) & (v43 + 8)) == 0 )
    {
      return 1LL;
    }
    if ( (__int64 *)v35 != v33 )
    {
      v45 = *(__int64 **)this;
      v46 = (__int64 *)(*(_QWORD *)this + 80LL);
      if ( *(_QWORD *)this != -80LL )
      {
        v47 = (__int64 *)PsGetCurrentThreadWin32Thread(v44);
        if ( v47 )
        {
          v48 = *v47;
        }
        else
        {
          v48 = 0LL;
        }
        v49 = v48 + 8;
        v46[2] = (__int64)v45;
        v44 = -v48;
        v46[3] = (__int64)CleanUpRegion;
        v50 = v49 & -(__int64)(v44 != 0);
        if ( v50 )
        {
          v51 = (__int64 **)(v50 + 88);
          v44 = *(_QWORD *)(v50 + 88);
          if ( *(_QWORD *)(v44 + 8) != v50 + 88 )
          {
            goto LABEL_52;
          }
          *v46 = v44;
          v46[1] = (__int64)v51;
          *(_QWORD *)(v44 + 8) = v46;
          *v51 = v46;
        }
        else
        {
          v46[1] = (__int64)v46;
          *v46 = (__int64)v46;
        }
      }
    }
    if ( v36 == v34 )
    {
      return 1LL;
    }
    v52 = *(_QWORD **)a2;
    v53 = v52 + 10;
    if ( v52 == (_QWORD *)-80LL )
    {
      return 1LL;
    }
    v54 = (__int64 *)PsGetCurrentThreadWin32Thread(v44);
    if ( v54 )
    {
      v5 = *v54;
    }
    v52[12] = v52;
    v52[13] = CleanUpRegion;
    v55 = (v5 + 8) & -(__int64)(v5 != 0);
    if ( !v55 )
    {
      v52[11] = v52 + 10;
      *v53 = v53;
      return 1LL;
    }
    v56 = (_QWORD *)(v55 + 88);
    v57 = *(_QWORD *)(((v5 + 8) & -(__int64)(v5 != 0)) + 0x58);
    if ( *(_QWORD **)(v57 + 8) == v56 )
    {
      *v53 = v57;
      v52[11] = v56;
      *(_QWORD *)(v57 + 8) = v53;
      *v56 = v53;
      return 1LL;
    }
LABEL_52:
    __fastfail(3u);
  }
  return 0LL;
}
