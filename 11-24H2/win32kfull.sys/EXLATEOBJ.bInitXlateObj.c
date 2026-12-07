/*
 * XREFs of ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 * Callers:
 *     ?bBitBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bBitBltScreenToScreen@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?bSpDwmUpdateMaskCursor@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@3PEAU_RECTL@@PEAKPEAPEAV3@@Z
 *     ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 *     ?bSpTransferShape@@YAHPEAVSPRITE@@0@Z
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?bSpUpdateShape@@YAHPEAVSPRITE@@KAEAVOPTAPIDCOBJ@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 *     ?EngNineGridHelper@@YAHAEAVXDCOBJ@@PEAVPALETTE@@1PEAU_SURFOBJ@@2PEAU_RECTL@@3PEAU_MARGINS@@@Z
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     ?MulAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?MulBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?MulDrawStream@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@KPEAXPEAU_DSSTATE@@@Z
 *     ?MulGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 *     ?MulStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?MulTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KK@Z
 *     ?vProcessCursorShape@@YAXPEAUHDEV__@@HHPEAU_SURFOBJ@@1PEAVPALETTE@@PEAU_RECTL@@PEAPEAUHBITMAP__@@@Z
 *     ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpDrawCursor@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@1@Z
 *     ?vSpReadFromScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     EngCopyBits
 *     EngHTBlt
 *     GreAlphaBlend
 *     GreDrawStream
 *     GreGradientFill
 * Callees:
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?ulTime@XEPALOBJ@@QEAAKXZ
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall EXLATEOBJ::bInitXlateObj(
        Gre::Base *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  __int64 v11; // rbp
  _QWORD *v13; // rsi
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rax
  __int64 v17; // r13
  int v18; // r14d
  __int64 result; // rax
  Gre::Base *v20; // rcx
  struct Gre::Base::SESSION_GLOBALS *v21; // r15
  struct _KTHREAD *v22; // r12
  __int64 *v23; // rax
  unsigned int v24; // r12d
  __int64 *v25; // r14
  __int64 v26; // rdx
  char v27; // cl
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // ecx
  __int64 v32; // rcx
  int v33; // ecx
  __int64 v34; // rcx
  int v35; // ecx
  __int64 v36; // rax
  int v37; // ecx
  __int64 *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  unsigned int v41; // r14d
  struct _KTHREAD *CurrentThread; // r12
  __int64 *ThreadWin32Thread; // rax
  __int64 *v44; // r15
  __int64 v45; // rdx
  char v46; // cl
  struct Gre::Base::SESSION_GLOBALS *v47; // r15
  unsigned int j; // edx
  __int64 v49; // rax
  int v50; // ecx
  char *v51; // r8
  struct _KTHREAD *v52; // r12
  __int64 v53; // r15
  __int64 *v54; // rax
  __int64 v55; // rdx
  __int64 v57; // rax
  int v58; // ecx
  __int64 v59; // rax
  int v60; // ecx
  _DWORD *v61; // r9
  int v62; // r10d
  int v63; // r11d
  int v64; // eax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // r15d
  __int64 CurrentThreadProcess; // rax
  __int64 v68; // rax
  int v69; // r14d
  __int64 v70; // rax
  __int64 v71; // rax
  int v72; // r14d
  __int64 v73; // rax
  int v74; // r8d
  unsigned __int64 i; // rcx
  int v76; // eax
  unsigned __int64 v77; // rcx
  int v78; // ebp
  int v79; // eax
  __int64 v80; // [rsp+50h] [rbp-68h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v81; // [rsp+58h] [rbp-60h]
  __int64 v82; // [rsp+60h] [rbp-58h] BYREF
  __int64 v83; // [rsp+68h] [rbp-50h] BYREF
  Gre::Base *v84; // [rsp+C0h] [rbp+8h]
  __int64 v85; // [rsp+C8h] [rbp+10h]
  __int64 v87; // [rsp+D8h] [rbp+20h]

  v85 = a2;
  v84 = a1;
  v11 = a7;
  v13 = a1;
  if ( !a4 )
  {
    if ( a5 )
    {
      if ( (*(_DWORD *)(a5 + 24) & 0x800) == 0 )
      {
        goto LABEL_9;
      }
      v40 = *(_QWORD *)(a7 + 80);
      if ( v40 )
      {
        if ( v40 != *(_QWORD *)(a7 + 72) )
        {
          goto LABEL_9;
        }
      }
    }
    goto LABEL_45;
  }
  if ( !a5 )
  {
    if ( (*(_DWORD *)(a4 + 24) & 0x800) == 0 )
    {
      goto LABEL_9;
    }
    v39 = *(_QWORD *)(a7 + 80);
    if ( v39 )
    {
      if ( v39 != *(_QWORD *)(a7 + 72) )
      {
        goto LABEL_9;
      }
    }
LABEL_45:
    *v13 = (char *)Gre::Base::Globals(a1) + 4552;
    return 1LL;
  }
  v14 = *(_QWORD *)(a4 + 120);
  if ( v14 == a4 )
  {
    v15 = *(_DWORD *)(a4 + 32);
  }
  else
  {
    v15 = *(_DWORD *)(v14 + 32);
  }
  v16 = *(_QWORD *)(a5 + 120);
  if ( v16 == a5 )
  {
    a1 = (Gre::Base *)*(unsigned int *)(a5 + 32);
  }
  else
  {
    a1 = (Gre::Base *)*(unsigned int *)(v16 + 32);
  }
  if ( v15 == (_DWORD)a1 )
  {
    goto LABEL_45;
  }
  a2 = v85;
LABEL_9:
  v17 = 0LL;
  v18 = 1;
  if ( (a3 & 7) != 0 && a2 )
  {
    v18 = 0;
  }
  else if ( a4 && a5 )
  {
    v41 = *(_DWORD *)(a4 + 56);
    v82 = a6;
    v81 = Gre::Base::Globals(a1);
    v87 = *(_QWORD *)v81 + 312LL;
    v83 = v87;
    GreAcquireSemaphoreInternal(v87);
    CurrentThread = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentProcess = PsGetCurrentProcess(),
          ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v17 = *ThreadWin32Thread;
      }
      v44 = 0LL;
      if ( v17 )
      {
        v44 = (__int64 *)(v17 + 8);
      }
      if ( v44 )
      {
        v45 = *v44;
        if ( (*v44 & 0xFFFFFFFFFFFFE000uLL) != 0 && (*v44 & 0x2000) == 0 )
        {
          v74 = 37;
          for ( i = 0LL; i < 0x40; ++i )
          {
            v76 = i;
            if ( !_bittest64(&v45, i) )
            {
              v76 = v74;
            }
            v74 = v76;
          }
          if ( v76 > 13 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(i, v45, (unsigned int)v76);
          }
        }
        v46 = *((_BYTE *)v44 + 21);
        *((_BYTE *)v44 + 21) = v46 + 1;
        if ( !v46 )
        {
          *v44 |= 0x2000uLL;
        }
      }
    }
    v47 = v81;
    v17 = 0LL;
    for ( j = 0; j < 8; ++j )
    {
      v49 = *(_QWORD *)(a4 + 120);
      if ( v49 == a4 )
      {
        v50 = *(_DWORD *)(a4 + 32);
      }
      else
      {
        v50 = *(_DWORD *)(v49 + 32);
      }
      v51 = (char *)v47 + 32 * v41;
      if ( *((_DWORD *)v51 + 1076) == v50 )
      {
        v57 = *(_QWORD *)(a5 + 120);
        v58 = v57 == a5 ? *(_DWORD *)(a5 + 32) : *(_DWORD *)(v57 + 32);
        if ( *((_DWORD *)v51 + 1077) == v58 )
        {
          v59 = *(_QWORD *)(a7 + 120);
          v60 = v59 == a7 ? *(_DWORD *)(a7 + 32) : *(_DWORD *)(v59 + 32);
          if ( *((_DWORD *)v51 + 1079) == v60 )
          {
            v61 = (_DWORD *)*((_QWORD *)v51 + 537);
            *(_QWORD *)v84 = v61;
            v62 = v61[19];
            if ( (v62 & 0x6000) == a11 )
            {
              if ( (v63 = v61[1], (v63 & 4) == 0 && (v62 & 0x100) == 0)
                || (v63 & 4) != 0
                && a10 == v61[6]
                && (v64 = XEPALOBJ::ulTime((XEPALOBJ *)&v82), *((_DWORD *)v51 + 1078) == v64)
                || (v62 & 0x100) != 0 && a8 == v61[7] && a9 == v61[8] )
              {
                _InterlockedIncrement((volatile signed __int32 *)v51 + 1072);
                *(_DWORD *)(a4 + 56) = v41;
                v38 = &v83;
                goto LABEL_39;
              }
            }
          }
        }
      }
      v41 = ((_BYTE)v41 + 1) & 7;
    }
    *(_QWORD *)v84 = 0LL;
    if ( v87 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", v87);
      v52 = KeGetCurrentThread();
      v53 = 0LL;
      if ( !(unsigned __int8)KeIsAttachedProcess()
        || (v68 = PsGetCurrentProcess(),
            v69 = PsGetProcessSessionIdEx(v68),
            v70 = PsGetCurrentThreadProcess(),
            v69 == (unsigned int)PsGetProcessSessionIdEx(v70)) )
      {
        v54 = (__int64 *)PsGetThreadWin32Thread((__int64)v52);
        if ( v54 )
        {
          v53 = *v54;
        }
        v55 = 0LL;
        if ( v53 )
        {
          v55 = v53 + 8;
        }
        if ( v55 )
        {
          if ( (*(_BYTE *)(v55 + 21))-- == 1 )
          {
            *(_QWORD *)v55 &= ~0x2000uLL;
          }
          if ( !*(_QWORD *)v55 )
          {
            GrepOnAllLocksReleased();
          }
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v87);
    }
    v18 = 1;
  }
  result = (__int64)CreateXlateObject(v85, a3, a4, a5, a6, a7, a8, a9, a10, a11);
  *(_QWORD *)v84 = result;
  if ( result )
  {
    if ( v18 && a4 && a5 && (*(_DWORD *)(result + 76) & 0x200) == 0 )
    {
      v21 = Gre::Base::Globals(v20);
      v80 = *(_QWORD *)v21 + 312LL;
      GreAcquireSemaphoreInternal(v80);
      v22 = KeGetCurrentThread();
      if ( !(unsigned __int8)KeIsAttachedProcess()
        || (v71 = PsGetCurrentProcess(),
            v72 = PsGetProcessSessionIdEx(v71),
            v73 = PsGetCurrentThreadProcess(),
            v72 == (unsigned int)PsGetProcessSessionIdEx(v73)) )
      {
        v23 = (__int64 *)PsGetThreadWin32Thread((__int64)v22);
        if ( v23 )
        {
          v17 = *v23;
        }
        v24 = 0;
        v25 = 0LL;
        if ( v17 )
        {
          v25 = (__int64 *)(v17 + 8);
        }
        if ( v25 )
        {
          if ( (*v25 & 0xFFFFFFFFFFFFE000uLL) != 0 && (*v25 & 0x2000) == 0 )
          {
            v77 = 0LL;
            v78 = 37;
            do
            {
              v79 = v77;
              v26 = *v25;
              if ( !_bittest64(&v26, v77) )
              {
                v79 = v78;
              }
              ++v77;
              v78 = v79;
            }
            while ( v77 < 0x40 );
            v11 = a7;
            if ( v79 > 13 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v77);
            }
          }
          v27 = *((_BYTE *)v25 + 21);
          *((_BYTE *)v25 + 21) = v27 + 1;
          if ( !v27 )
          {
            *v25 |= 0x2000uLL;
          }
        }
      }
      else
      {
        v24 = 0;
      }
      while ( v24 < 8 )
      {
        v28 = *((unsigned int *)v21 + 1136);
        v29 = *((_QWORD *)v21 + 4 * v28 + 537);
        if ( !v29 )
        {
          goto LABEL_29;
        }
        if ( !*((_DWORD *)v21 + 8 * v28 + 1072) )
        {
          FreeThreadBufferWithTag(v29);
LABEL_29:
          PopThreadGuardedObject(*(_QWORD *)v84 - 32LL);
          *((_DWORD *)v21 + 8 * *((unsigned int *)v21 + 1136) + 1072) = 1;
          *((_QWORD *)v21 + 4 * *((unsigned int *)v21 + 1136) + 537) = *(_QWORD *)v84;
          v30 = *(_QWORD *)(a4 + 120);
          if ( v30 == a4 )
          {
            v31 = *(_DWORD *)(a4 + 32);
          }
          else
          {
            v31 = *(_DWORD *)(v30 + 32);
          }
          *((_DWORD *)v21 + 8 * *((unsigned int *)v21 + 1136) + 1076) = v31;
          v32 = *(_QWORD *)(a5 + 120);
          if ( v32 == a5 )
          {
            v33 = *(_DWORD *)(a5 + 32);
          }
          else
          {
            v33 = *(_DWORD *)(v32 + 32);
          }
          *((_DWORD *)v21 + 8 * *((unsigned int *)v21 + 1136) + 1077) = v33;
          v34 = *(_QWORD *)(a6 + 120);
          if ( v34 == a6 )
          {
            v35 = *(_DWORD *)(a6 + 32);
          }
          else
          {
            v35 = *(_DWORD *)(v34 + 32);
          }
          *((_DWORD *)v21 + 8 * *((unsigned int *)v21 + 1136) + 1078) = v35;
          v36 = *(_QWORD *)(v11 + 120);
          if ( v36 == v11 )
          {
            v37 = *(_DWORD *)(v11 + 32);
          }
          else
          {
            v37 = *(_DWORD *)(v36 + 32);
          }
          *((_DWORD *)v21 + 8 * *((unsigned int *)v21 + 1136) + 1079) = v37;
          *(_DWORD *)(*(_QWORD *)v84 + 36LL) = *((_DWORD *)v21 + 1136);
          *(_DWORD *)(a4 + 56) = *((_DWORD *)v21 + 1136);
          *((_DWORD *)v21 + 1136) = ((unsigned __int8)*((_DWORD *)v21 + 1136) + 1) & 7;
          break;
        }
        *((_DWORD *)v21 + 1136) = ((_BYTE)v28 + 1) & 7;
        ++v24;
      }
      v38 = &v80;
LABEL_39:
      SEMOBJ<13>::vUnlock(v38);
    }
    return 1LL;
  }
  return result;
}
