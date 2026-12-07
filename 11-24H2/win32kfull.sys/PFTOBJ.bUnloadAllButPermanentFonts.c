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

__int64 __fastcall PFTOBJ::bUnloadAllButPermanentFonts(PFTOBJ *this, int a2)
{
  int v3; // r13d
  __int64 SessionState; // rax
  int v5; // ecx
  unsigned int v6; // edi
  unsigned int v7; // edx
  char *v8; // rbx
  __int64 v9; // rcx
  char *v10; // r14
  struct PFF **i; // r15
  struct PFF *v12; // r9
  _QWORD *v13; // rsi
  struct PFF *v14; // rax
  int v15; // r12d
  int v16; // r12d
  int v17; // edx
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // ebp
  __int64 v23; // r14
  char *v24; // rsi
  void *v26[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v27; // [rsp+70h] [rbp+8h] BYREF
  struct PFF *v28; // [rsp+80h] [rbp+18h]

  v3 = 0;
  SessionState = W32GetSessionState((_DWORD)this, a2);
  SEMOBJ<17>::SEMOBJ<17>(&v27, *(_QWORD *)(SessionState + 96) + 4872LL);
  v6 = 1;
  v7 = *(_DWORD *)(*(_QWORD *)this + 28LL);
  if ( !v7 )
  {
    goto LABEL_5;
  }
  if ( v7 <= 0x40 )
  {
    v8 = (char *)(*(_QWORD *)(W32GetSessionState(v5, v7) + 96) + 20440LL);
  }
  else
  {
    v8 = (char *)PALLOCNOZ(56 * v7, 1769367111LL);
    if ( !v8 )
    {
      v6 = 0;
LABEL_5:
      SEMOBJ<17>::vUnlock(&v27, v7);
      return v6;
    }
    v3 = 1;
  }
  v9 = *(_QWORD *)this;
  v10 = v8;
  for ( i = (struct PFF **)(*(_QWORD *)this + 40LL);
        (unsigned __int64)i < v9 + 8 * (unsigned __int64)*(unsigned int *)(v9 + 24) + 40;
        ++i )
  {
    v12 = SkipInvalidPff(*i);
    if ( v12 )
    {
      v13 = v10 + 8;
      do
      {
        v14 = (struct PFF *)*((_QWORD *)v12 + 1);
        v15 = *((_DWORD *)v12 + 13);
        *((_DWORD *)v12 + 14) = 0;
        v16 = v15 & 0x200;
        *((_DWORD *)v12 + 15) = 0;
        v28 = v14;
        v26[0] = v12;
        PFFOBJ::vKill((PFFOBJ *)v26);
        if ( *i == (struct PFF *)v18 )
        {
          *i = *(struct PFF **)(v18 + 8);
        }
        v19 = *(_QWORD *)(v18 + 8);
        if ( v19 )
        {
          *(_QWORD *)(v19 + 16) = *(_QWORD *)(v18 + 16);
        }
        v20 = *(_QWORD *)(v18 + 16);
        if ( v20 )
        {
          *(_QWORD *)(v20 + 8) = *(_QWORD *)(v18 + 8);
        }
        *(_QWORD *)v10 = v18;
        PFFOBJ::vRemoveHash((PFFOBJ *)v26, v17);
        v21 = *(_QWORD *)this;
        if ( !v16 )
        {
          ++*(_DWORD *)(v21 + 32);
        }
        --*(_DWORD *)(v21 + 28);
        v13[1] = v13;
        *v13 = v13;
        prfntKillList(v26, (int **)v13);
        if ( (_QWORD *)*v13 == v13 )
        {
          *((_DWORD *)v13 + 10) = bKillPFFOBJ(v26, (struct PFFCLEANUP *)(v13 + 2));
        }
        v10 += 56;
        v13 += 7;
        v12 = SkipInvalidPff(v28);
      }
      while ( v12 );
    }
    v9 = *(_QWORD *)this;
  }
  SEMOBJ<17>::vUnlock(&v27, v7);
  v22 = 0;
  v23 = 0x6DB6DB6DB6DB6DB7LL * ((v10 - v8) >> 3);
  if ( (_DWORD)v23 )
  {
    v24 = v8 + 8;
    do
    {
      if ( *(char **)v24 == v24 )
      {
        if ( *((_DWORD *)v24 + 10) )
        {
          vCleanupFontFile((struct PFFCLEANUP *)&v8[56 * v22 + 24]);
        }
      }
      else
      {
        v26[0] = *((void **)v24 - 1);
        vKillRFONTList(v26, (__int64 **)&v8[56 * v22 + 8]);
      }
      ++v22;
      v24 += 56;
    }
    while ( v22 < (unsigned int)v23 );
  }
  if ( v3 )
  {
    Win32FreePool(v8);
  }
  return v6;
}
