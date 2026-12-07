/*
 * XREFs of prfntKillList
 * Callers:
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?cInactive@UPDEVOBJ@@QEBA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 */

_UNKNOWN **__fastcall prfntKillList(_QWORD *a1, int **a2)
{
  int v2; // edi
  __int64 SessionState; // rax
  Gre::Base *v6; // rcx
  __int64 *v7; // rbx
  __int64 i; // rbx
  int v9; // eax
  int v10; // edx
  __int64 v11; // rbx
  struct _GRETHREAD *v12; // rax
  __int64 v15; // r14
  __int64 v16; // rax
  int *v17; // rsi
  int *v18; // rcx
  __int64 v19; // rdx
  int *v20; // rdx
  __int64 v21; // rax
  int *v22; // rsi
  int *v23; // rcx
  __int64 v24; // rax
  int *v25; // rax
  int *v26; // rax
  __int64 v27; // r8
  int **v28; // rdx
  __int64 v29; // rdx
  int **v30; // rax
  int *v31; // rax
  int v32; // eax
  int v33; // r9d
  int *v34; // rax
  __int64 v35; // r8
  int **v36; // rdx
  __int64 v37; // rdx
  int **v38; // rax
  int *v39; // rax
  __int64 v40; // [rsp+20h] [rbp-20h] BYREF
  __int64 v41; // [rsp+28h] [rbp-18h] BYREF
  __int64 v42[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v43; // [rsp+80h] [rbp+40h] BYREF
  __int64 v44; // [rsp+88h] [rbp+48h] BYREF

  v2 = 0;
  LODWORD(v43) = 0;
  SessionState = W32GetSessionState((_DWORD)a1, (_DWORD)a2);
  SEMOBJ<18>::SEMOBJ<18>(v42, *(_QWORD *)(SessionState + 96) + 4872LL);
  v7 = (__int64 *)Gre::Base::Globals(v6);
  SEMOBJ<19>::SEMOBJ<19>(&v41, v7);
  SEMOBJ<20>::SEMOBJ<20>((Gre::Base *)&v40);
  for ( i = v7[481]; i; i = *(_QWORD *)i )
  {
    v9 = *(_DWORD *)(i + 40);
    v44 = i;
    if ( (v9 & 1) != 0 )
    {
      v15 = i + 3512;
      if ( (v9 & 0x800000) != 0 )
      {
        v16 = *(_QWORD *)v15;
        v2 |= 1u;
      }
      else
      {
        v16 = i;
      }
      if ( (v2 & 1) != 0 )
      {
        v2 &= ~1u;
      }
      v17 = *(int **)(v16 + 1520);
      while ( 1 )
      {
        v18 = v17;
        if ( (*(_DWORD *)(i + 40) & 0x800000) != 0 )
        {
          v19 = *(_QWORD *)v15;
          v2 |= 2u;
        }
        else
        {
          v19 = i;
        }
        v20 = (int *)(v19 + 1520);
        if ( (v2 & 2) != 0 )
        {
          v2 &= ~2u;
        }
        if ( v17 == v20 )
        {
          break;
        }
        v17 = *(int **)v17;
        if ( *((_QWORD *)v18 - 68) == *a1 && *(v18 - 1) <= 0 )
        {
          v34 = v18 - 46;
          v35 = *((_QWORD *)v18 - 23);
          if ( *(int **)(v35 + 8) != v18 - 46 )
          {
            goto LABEL_47;
          }
          v36 = (int **)*((_QWORD *)v34 + 1);
          if ( *v36 != v34
            || (*v36 = (int *)v35,
                *(_QWORD *)(v35 + 8) = v36,
                v37 = *(_QWORD *)v18,
                *(int **)(*(_QWORD *)v18 + 8LL) != v18)
            || (v38 = (int **)*((_QWORD *)v18 + 1), *v38 != v18)
            || (*v38 = (int *)v37, *(_QWORD *)(v37 + 8) = v38, v39 = *a2, *((int ***)*a2 + 1) != a2) )
          {
LABEL_47:
            __fastfail(3u);
          }
          *(_QWORD *)v18 = v39;
          *((_QWORD *)v18 + 1) = a2;
          *((_QWORD *)v39 + 1) = v18;
          *a2 = v18;
        }
        v43 = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v43);
      }
      if ( (*(_DWORD *)(i + 40) & 0x800000) != 0 )
      {
        v21 = *(_QWORD *)v15;
        v2 |= 4u;
      }
      else
      {
        v21 = i;
      }
      if ( (v2 & 4) != 0 )
      {
        v2 &= ~4u;
      }
      v22 = *(int **)(v21 + 1536);
      while ( 1 )
      {
        v23 = v22;
        if ( (*(_DWORD *)(i + 40) & 0x800000) != 0 )
        {
          v24 = *(_QWORD *)v15;
          v2 |= 8u;
        }
        else
        {
          v24 = i;
        }
        v25 = (int *)(v24 + 1536);
        if ( (v2 & 8) != 0 )
        {
          v2 &= ~8u;
        }
        if ( v22 == v25 )
        {
          break;
        }
        v22 = *(int **)v22;
        if ( *((_QWORD *)v23 - 68) == *a1 )
        {
          v26 = v23 - 46;
          v27 = *((_QWORD *)v23 - 23);
          if ( *(int **)(v27 + 8) != v23 - 46 )
          {
            goto LABEL_47;
          }
          v28 = (int **)*((_QWORD *)v26 + 1);
          if ( *v28 != v26 )
          {
            goto LABEL_47;
          }
          *v28 = (int *)v27;
          *(_QWORD *)(v27 + 8) = v28;
          v29 = *(_QWORD *)v23;
          if ( *(int **)(*(_QWORD *)v23 + 8LL) != v23 )
          {
            goto LABEL_47;
          }
          v30 = (int **)*((_QWORD *)v23 + 1);
          if ( *v30 != v23 )
          {
            goto LABEL_47;
          }
          *v30 = (int *)v29;
          *(_QWORD *)(v29 + 8) = v30;
          v31 = *a2;
          if ( *((int ***)*a2 + 1) != a2 )
          {
            goto LABEL_47;
          }
          *(_QWORD *)v23 = v31;
          *((_QWORD *)v23 + 1) = a2;
          *((_QWORD *)v31 + 1) = v23;
          *a2 = v23;
          v32 = UPDEVOBJ::cInactive((UPDEVOBJ *)&v44) - 1;
          if ( (v33 & *(_DWORD *)(i + 40)) != 0 )
          {
            v2 |= 0x10u;
            *(_DWORD *)(*(_QWORD *)v15 + 1552LL) = v32;
          }
          else
          {
            *(_DWORD *)(i + 1552) = v32;
          }
          if ( (v2 & 0x10) != 0 )
          {
            v2 &= ~0x10u;
          }
        }
        v43 = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v43);
      }
    }
  }
  v10 = v40;
  if ( v40 )
  {
    GreReleaseSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v40);
  }
  v11 = v41;
  if ( v41 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DriverMgmt", v41);
    v12 = GreGetCurrentThreadCrossSessionCheck();
    if ( v12 )
    {
      if ( (*((_BYTE *)v12 + 27))-- == 1 )
      {
        *(_QWORD *)v12 &= ~0x80000uLL;
      }
      if ( !*(_QWORD *)v12 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v11);
  }
  return SEMOBJ<18>::vUnlock(v42, v10);
}
