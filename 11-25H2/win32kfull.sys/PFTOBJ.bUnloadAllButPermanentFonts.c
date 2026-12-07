/*
 * XREFs of ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 * Callers:
 *     ?bCleanupFontTable@@YAHPEAPEAVPFT@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vCleanupFontFile@@YAXPEAVPFFCLEANUP@@@Z
 *     ?vKill@PFFOBJ@@QEAAXXZ
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     bKillPFFOBJ
 *     PALLOCNOZ
 *     prfntKillList
 *     vKillRFONTList
 */

__int64 __fastcall PFTOBJ::bUnloadAllButPermanentFonts(PFTOBJ *this)
{
  int v2; // r13d
  __int64 SessionState; // rax
  __int64 v4; // rcx
  unsigned int v5; // edi
  __int64 v6; // rdx
  char *v7; // rbx
  __int64 v8; // rcx
  char *v9; // r14
  struct PFF **i; // r15
  struct PFF *v11; // r9
  _QWORD *v12; // rsi
  struct PFF *v13; // rax
  int v14; // r12d
  int v15; // r12d
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // ebp
  __int64 v22; // r14
  char *v23; // rsi
  void *v25[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v26; // [rsp+70h] [rbp+8h] BYREF
  struct PFF *v27; // [rsp+80h] [rbp+18h]

  v2 = 0;
  SessionState = W32GetSessionState(this);
  SEMOBJ<17>::SEMOBJ<17>(&v26, *(_QWORD *)(SessionState + 96) + 4872LL);
  v5 = 1;
  v6 = *(unsigned int *)(*(_QWORD *)this + 28LL);
  if ( !(_DWORD)v6 )
  {
    goto LABEL_5;
  }
  if ( (unsigned int)v6 <= 0x40 )
  {
    v7 = (char *)(*(_QWORD *)(W32GetSessionState(v4) + 96) + 20440LL);
  }
  else
  {
    v7 = (char *)PALLOCNOZ(56 * (int)v6, 1769367111LL);
    if ( !v7 )
    {
      v5 = 0;
LABEL_5:
      SEMOBJ<17>::vUnlock(&v26, v6);
      return v5;
    }
    v2 = 1;
  }
  v8 = *(_QWORD *)this;
  v9 = v7;
  for ( i = (struct PFF **)(*(_QWORD *)this + 40LL);
        (unsigned __int64)i < v8 + 8 * (unsigned __int64)*(unsigned int *)(v8 + 24) + 40;
        ++i )
  {
    v11 = SkipInvalidPff(*i);
    if ( v11 )
    {
      v12 = v9 + 8;
      do
      {
        v13 = (struct PFF *)*((_QWORD *)v11 + 1);
        v14 = *((_DWORD *)v11 + 13);
        *((_DWORD *)v11 + 14) = 0;
        v15 = v14 & 0x200;
        *((_DWORD *)v11 + 15) = 0;
        v27 = v13;
        v25[0] = v11;
        PFFOBJ::vKill((PFFOBJ *)v25);
        if ( *i == (struct PFF *)v17 )
        {
          *i = *(struct PFF **)(v17 + 8);
        }
        v18 = *(_QWORD *)(v17 + 8);
        if ( v18 )
        {
          *(_QWORD *)(v18 + 16) = *(_QWORD *)(v17 + 16);
        }
        v19 = *(_QWORD *)(v17 + 16);
        if ( v19 )
        {
          *(_QWORD *)(v19 + 8) = *(_QWORD *)(v17 + 8);
        }
        *(_QWORD *)v9 = v17;
        PFFOBJ::vRemoveHash((PFFOBJ *)v25, v16);
        v20 = *(_QWORD *)this;
        if ( !v15 )
        {
          ++*(_DWORD *)(v20 + 32);
        }
        --*(_DWORD *)(v20 + 28);
        v12[1] = v12;
        *v12 = v12;
        prfntKillList(v25, (int **)v12);
        if ( (_QWORD *)*v12 == v12 )
        {
          *((_DWORD *)v12 + 10) = bKillPFFOBJ(v25, (struct PFFCLEANUP *)(v12 + 2));
        }
        v9 += 56;
        v12 += 7;
        v11 = SkipInvalidPff(v27);
      }
      while ( v11 );
    }
    v8 = *(_QWORD *)this;
  }
  SEMOBJ<17>::vUnlock(&v26, v6);
  v21 = 0;
  v22 = 0x6DB6DB6DB6DB6DB7LL * ((v9 - v7) >> 3);
  if ( (_DWORD)v22 )
  {
    v23 = v7 + 8;
    do
    {
      if ( *(char **)v23 == v23 )
      {
        if ( *((_DWORD *)v23 + 10) )
        {
          vCleanupFontFile((struct PFFCLEANUP *)&v7[56 * v21 + 24]);
        }
      }
      else
      {
        v25[0] = *((void **)v23 - 1);
        vKillRFONTList(v25, (__int64 **)&v7[56 * v21 + 8]);
      }
      ++v21;
      v23 += 56;
    }
    while ( v21 < (unsigned int)v22 );
  }
  if ( v2 )
  {
    Win32FreePool(v7);
  }
  return v5;
}
