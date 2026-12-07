/*
 * XREFs of ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 * Callers:
 *     ?bSpDwmUpdateDragRectShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagPOINT@@PEAUtagSIZE@@PEAKPEAPEAV3@@Z
 *     ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJAEAVXDCOBJ@@PEAX@Z
 *     GreAddBitmapD3DDirtyRgn
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?vApplyMoveData@METAREGION@@AEAAHPEAU_RECTL@@PEAU_POINTL@@PEAVREGION@@@Z
 *     ?vCalculateNoMoveDirty@METAREGION@@AEAAXXZ
 *     ?vIntersectDirtyRectWithMoveData@METAREGION@@AEAAXPEAUtagRECT@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall vSpUpdateDirtyRgn(
        struct DWMSPRITE *a1,
        struct SFMLOGICALSURFACE *a2,
        __int64 a3,
        struct tagRECT *a4,
        unsigned int *a5,
        int a6)
{
  METAREGION *v6; // rsi
  int v7; // ebx
  int v12; // eax
  Gre::Base *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r14
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // rcx
  __int128 v24; // xmm0
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // ecx
  __int64 v28; // r9
  __int64 v29; // rdx
  _DWORD *v30; // r9
  __int64 *v31; // r11
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 CurrentProcessWin32Process; // rax
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rbx
  int v41; // eax
  __int64 v42; // [rsp+20h] [rbp-C9h]
  __int64 v43; // [rsp+40h] [rbp-A9h] BYREF
  __int64 v44; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v45; // [rsp+50h] [rbp-99h] BYREF
  __int64 v46; // [rsp+58h] [rbp-91h] BYREF
  __int64 v47; // [rsp+60h] [rbp-89h] BYREF
  __int64 v48; // [rsp+68h] [rbp-81h] BYREF
  __int64 v49; // [rsp+70h] [rbp-79h] BYREF
  int v50; // [rsp+78h] [rbp-71h]
  struct Gre::Base::SESSION_GLOBALS *v51; // [rsp+80h] [rbp-69h]
  __int64 v52; // [rsp+88h] [rbp-61h]
  int v53; // [rsp+90h] [rbp-59h]
  _OWORD v54[2]; // [rsp+98h] [rbp-51h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-29h] BYREF
  int v56; // [rsp+C8h] [rbp-21h]
  int v57; // [rsp+CCh] [rbp-1Dh]
  __int128 v58; // [rsp+D0h] [rbp-19h] BYREF

  v6 = (struct SFMLOGICALSURFACE *)((char *)a2 + 128);
  v7 = 0;
  LODWORD(v46) = 0;
  if ( !*((_QWORD *)a2 + 16) )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v43);
    *(_QWORD *)v6 = v43;
  }
  if ( !*((_QWORD *)a2 + 10) )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v46);
    v33 = v46;
    v34 = *(_QWORD *)a2;
    *((_QWORD *)a2 + 10) = v46;
    EtwTraceLifetimeAccum(v34, 1LL, v33);
    LODWORD(v46) = 1;
  }
  if ( !*((_QWORD *)a2 + 23) )
  {
    v43 = *(_QWORD *)v6;
    RGNOBJ::vSet((__int64)&v43);
    if ( *((_QWORD *)a2 + 10) )
    {
      v55 = *((_QWORD *)a2 + 10);
      RGNOBJ::vSet((__int64)&v55);
      EtwTraceLifetimeAccum(*(_QWORD *)a2, 1LL, *((_QWORD *)a2 + 10));
    }
  }
  v48 = *(_QWORD *)v6;
  v44 = 0LL;
  RGNMEMOBJ::vInitialize((__int64)&v44, 112LL);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v44);
  v45 = 0LL;
  RGNMEMOBJ::vInitialize((__int64)&v45, 112LL);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v45);
  v47 = 0LL;
  RGNMEMOBJ::vInitialize((__int64)&v47, 112LL);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v47);
  if ( v48 && v44 && v45 && v47 )
  {
    RGNOBJ::vSet((__int64)&v44, (__int64)a4);
    if ( (*((_DWORD *)a2 + 63) & 1) == 0 || !a3 )
    {
      goto LABEL_34;
    }
    v51 = Gre::Base::Globals(v13);
    v52 = 0LL;
    v49 = 0LL;
    v50 = 0;
    v53 = 0;
    memset(v54, 0, sizeof(v54));
    PushThreadGuardedObject(
      (__int64)v54,
      (__int64)&v49,
      (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
    LOBYTE(v14) = 1;
    v15 = HmgShareLockEx(a3, v14, 0LL);
    v49 = v15;
    v16 = v15;
    if ( !v15 || (*(_DWORD *)(v15 + 36) & 1) == 0 )
    {
LABEL_17:
      if ( v16 )
      {
        LODWORD(v43) = 0;
        v17 = *(_QWORD *)v16;
        HmgDecrementShareReferenceCountEx(v16, (__int64)&v43);
        if ( (_DWORD)v43 )
        {
          GrepDeleteDC(v17, 0x2000000LL);
        }
      }
      PopThreadGuardedObject((__int64)v54);
      if ( v7 )
      {
LABEL_21:
        LOBYTE(v18) = 14;
        if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v45, (__int64)&v48, (__int64)&v44, v18) )
        {
LABEL_27:
          if ( *((_QWORD *)a2 + 10) )
          {
            LOBYTE(v19) = 14;
            v43 = *((_QWORD *)a2 + 10);
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v47, (__int64)&v43, (__int64)&v44, v19) )
            {
              RGNOBJ::vSwap((__int64)&v47, (__int64)&v43);
              v22 = v43;
              v23 = *(_QWORD *)a2;
              *((_QWORD *)a2 + 10) = v43;
              EtwTraceLifetimeAccum(v23, 1LL, v22);
            }
            if ( !(_DWORD)v46 && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v43) == 2 )
            {
              v58 = 0LL;
              RGNMEMOBJ::RGNMEMOBJ((__int64)&v46);
              if ( v46 )
              {
                v24 = *(_OWORD *)(v43 + 52);
                v55 = *((_QWORD *)a2 + 10);
                v58 = v24;
                RGNOBJ::vDeleteRGNOBJ((__int64)&v55);
                RGNOBJ::vSet((__int64)&v46, (__int64)&v58);
                v25 = v46;
                v26 = *(_QWORD *)a2;
                *((_QWORD *)a2 + 10) = v46;
                EtwTraceLifetimeAccum(v26, 1LL, v25);
              }
            }
          }
          goto LABEL_7;
        }
        RGNOBJ::vSwap((__int64)&v45, (__int64)&v48);
        v20 = *(_QWORD *)a2;
        if ( a6 )
        {
          EtwTranslationUpdateOffset(v20, *((unsigned int *)a2 + 38), HIDWORD(*((_QWORD *)a2 + 19)));
          LODWORD(v42) = a4->bottom;
          EtwTranslationUpdate(
            *(_QWORD *)a2,
            (unsigned int)a4->left,
            (unsigned int)a4->top,
            (unsigned int)a4->right,
            v42);
          v40 = v48;
          v41 = METAREGION::vApplyMoveData(
                  v6,
                  (struct _RECTL *)a2 + 7,
                  (struct _POINTL *)a2 + 13,
                  *((struct REGION **)a2 + 12));
          *(_QWORD *)v6 = v40;
          if ( !v41 )
          {
LABEL_25:
            v21 = *((_DWORD *)a2 + 63);
            if ( (v21 & 2) == 0 )
            {
              *((_DWORD *)a2 + 63) = v21 | 2;
              *a5 |= 1u;
            }
            goto LABEL_27;
          }
        }
        else
        {
          LODWORD(v42) = a4->bottom;
          EtwDirtyRectUpdate(v20, (unsigned int)a4->left, (unsigned int)a4->top, (unsigned int)a4->right, v42);
          *(_QWORD *)v6 = v48;
          METAREGION::vIntersectDirtyRectWithMoveData(v6, a4);
        }
        METAREGION::vCalculateNoMoveDirty(v6);
        goto LABEL_25;
      }
LABEL_34:
      if ( !a1 )
      {
        goto LABEL_39;
      }
      v43 = 0LL;
      RGNMEMOBJ::vInitialize((__int64)&v43, 112LL);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v43);
      v27 = *((_DWORD *)a1 + 16) - *((_DWORD *)a1 + 14);
      v55 = 0LL;
      v56 = v27;
      v57 = *((_DWORD *)a1 + 17) - *((_DWORD *)a1 + 15);
      if ( v43 )
      {
        RGNOBJ::vSet((__int64)&v43, (__int64)&v55);
        LOBYTE(v28) = 8;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v45, (__int64)&v44, (__int64)&v43, v28) )
        {
          RGNOBJ::vSwap((__int64)&v45, (__int64)&v44);
          v7 = 1;
        }
      }
      RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v43);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v43);
      if ( !v7 )
      {
LABEL_39:
        RGNOBJ::vSet((__int64)&v44);
      }
      goto LABEL_21;
    }
    v29 = *(_QWORD *)(v15 + 1168);
    if ( v29 && (*(_DWORD *)(v15 + 40) & 2) != 0 && (unsigned int)DC::bDpiScaledSurface((DC *)v15) )
    {
      v31 = (__int64 *)(v16 + 1152);
    }
    else
    {
      v30 = (_DWORD *)(v16 + 40);
      v31 = (__int64 *)(v16 + 1152);
      if ( !*(_QWORD *)(v16 + 1152) )
      {
        if ( !*(_QWORD *)(v16 + 1160)
          || (*(_DWORD *)(v16 + 40) & 2) == 0
          || !(unsigned int)DC::bDpiScaledSurface((DC *)v16) )
        {
          v32 = *(_QWORD *)(v16 + 1144);
        }
        goto LABEL_45;
      }
      if ( !v29 )
      {
        goto LABEL_50;
      }
    }
    if ( (*v30 & 2) != 0 && (unsigned int)DC::bDpiScaledSurface((DC *)v16) )
    {
LABEL_45:
      v55 = v32;
      if ( v32 )
      {
        LOBYTE(v30) = 8;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v45, (__int64)&v55, (__int64)&v44, (__int64)v30) )
        {
          RGNOBJ::vSwap((__int64)&v45, (__int64)&v44);
          v7 = 1;
        }
        else
        {
          RGNOBJ::vSet((__int64)&v45);
        }
        v16 = v49;
      }
      goto LABEL_17;
    }
LABEL_50:
    v32 = *v31;
    goto LABEL_45;
  }
LABEL_7:
  v12 = *((_DWORD *)a2 + 63);
  if ( (v12 & 0x20) != 0 )
  {
    if ( (v12 & 4) != 0 )
    {
      *a5 |= 2u;
    }
    *((_DWORD *)a2 + 63) &= ~0x20u;
  }
  if ( a1 )
  {
    if ( (*((_DWORD *)a1 + 37) & 2) != 0 && (*a5 & 1) != 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process )
        {
          v36 = *(_DWORD *)(CurrentProcessWin32Process + 276);
          if ( (v36 & 2) == 0 )
          {
            *(_DWORD *)(CurrentProcessWin32Process + 276) = v36 | 2;
            if ( (unsigned int)dword_1403BFC98 > 5 )
            {
              if ( tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
              {
                v55 = 0x2000000LL;
                LODWORD(v46) = 1;
                LODWORD(v43) = 1;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                  v37,
                  byte_14038E615,
                  v38,
                  v39,
                  (__int64)&v43,
                  (__int64)&v46,
                  (__int64)&v55);
              }
            }
          }
        }
      }
    }
  }
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v47);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v47);
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v45);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v45);
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v44);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v44);
}
