/*
 * XREFs of ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 * Callers:
 *     ?BRUSHOBJ_pvGetRbrushUMPD@@YAPEAXPEAU_BRUSHOBJ@@@Z
 *     ?pvGetEngRbrush@@YAPEAXPEAU_BRUSHOBJ@@PEAVSURFACE@@@Z
 *     BRUSHOBJ_pvGetRbrush
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepIsLockOwnedByCurrentThread@$00USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bIsCMYKColor@EBRUSHOBJ@@QEBAHXZ
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?pCreateXlate@@YAPEAVXLATE@@K@Z
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?vAcquire@HTSEMOBJ@@QEAAXXZ
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vCheckForICM@XLATE@@QEAAXPEAXK@Z
 *     ?vCheckForTrivial@XLATE@@QEAAXXZ
 *     ?vRelease@HTSEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngDitherColor
 *     HT_CreateHalftoneBrush
 *     PALLOCMEM
 */

__int64 __fastcall bGetRealizedBrush(
        struct BRUSH *a1,
        struct EBRUSHOBJ *a2,
        __int64 (__fastcall *a3)(struct _BRUSHOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _XLATEOBJ *, unsigned int))
{
  __int64 v6; // rax
  unsigned int v7; // r15d
  struct Gre::Base::SESSION_GLOBALS *v8; // rsi
  char v9; // r14
  __int64 v10; // rdx
  unsigned __int8 v11; // bl
  unsigned int v12; // ecx
  __int64 v13; // rax
  XLATE *v14; // rbx
  unsigned int NearestIndexFromColorref; // r13d
  unsigned int v16; // r12d
  _ERESOURCE **v17; // r15
  __int64 v18; // r8
  HDEV v19; // rax
  __int64 (__fastcall *v20)(struct _BRUSHOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _XLATEOBJ *, unsigned int); // r12
  __int64 v21; // rcx
  HDEV v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  ULONG *v25; // r9
  ULONG v26; // eax
  ULONG v27; // eax
  _ERESOURCE **v28; // r13
  char v29; // dl
  void *v30; // rax
  __int64 v31; // r12
  HDEV v32; // rax
  int v33; // r8d
  int v34; // ecx
  int v35; // edx
  int v36; // edx
  int v37; // edx
  int v38; // edx
  int v39; // edx
  char v40; // cl
  __m128i *v41; // rax
  __m128i v42; // xmm0
  __int64 v43; // xmm1_8
  signed int v44; // ecx
  __int64 v45; // rax
  void *v46; // rbx
  int v48; // ecx
  unsigned int v49; // r8d
  __int64 v50; // rbx
  int v51; // ecx
  __int64 IcmDIB; // rax
  bool v53; // zf
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // r10
  _ERESOURCE *v57; // r9
  int v58; // eax
  __int64 v59; // rax
  bool v60; // cf
  int v61; // r8d
  int v62; // r8d
  __int64 v63; // rdx
  __int64 v64; // r8
  unsigned int v65; // ebx
  __int64 v66; // [rsp+20h] [rbp-E0h]
  __int64 v67; // [rsp+20h] [rbp-E0h]
  __int64 v68; // [rsp+20h] [rbp-E0h]
  __int64 v69; // [rsp+38h] [rbp-C8h]
  __int64 v70; // [rsp+38h] [rbp-C8h]
  __int64 v71; // [rsp+40h] [rbp-C0h]
  __int64 v72; // [rsp+40h] [rbp-C0h]
  __int64 v73; // [rsp+48h] [rbp-B8h]
  __int64 v74; // [rsp+48h] [rbp-B8h]
  __int64 v75; // [rsp+50h] [rbp-B0h]
  __int64 v76; // [rsp+50h] [rbp-B0h]
  BOOL v77; // [rsp+60h] [rbp-A0h] BYREF
  char v78[8]; // [rsp+68h] [rbp-98h] BYREF
  struct BRUSH *v79; // [rsp+70h] [rbp-90h] BYREF
  HDEV hdev; // [rsp+78h] [rbp-88h] BYREF
  XLATE *Xlate; // [rsp+80h] [rbp-80h] BYREF
  _ERESOURCE **v82; // [rsp+88h] [rbp-78h] BYREF
  __int64 v83; // [rsp+90h] [rbp-70h] BYREF
  char v84; // [rsp+98h] [rbp-68h]
  int v85; // [rsp+9Ch] [rbp-64h]
  __int64 *v86; // [rsp+A0h] [rbp-60h] BYREF
  char v87; // [rsp+A8h] [rbp-58h]
  __int64 (__fastcall *v88)(struct _BRUSHOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _XLATEOBJ *, unsigned int); // [rsp+B0h] [rbp-50h]
  unsigned int v89; // [rsp+B8h] [rbp-48h]
  unsigned int v90; // [rsp+C0h] [rbp-40h] BYREF
  int v91; // [rsp+C4h] [rbp-3Ch]
  int v92; // [rsp+C8h] [rbp-38h]
  int v93; // [rsp+CCh] [rbp-34h]
  __int64 v94; // [rsp+D0h] [rbp-30h]
  int v95; // [rsp+D8h] [rbp-28h]
  int v96; // [rsp+DCh] [rbp-24h]
  _OWORD v97[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v98; // [rsp+100h] [rbp+0h]
  _DWORD v99[2]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v100; // [rsp+110h] [rbp+10h]
  _ERESOURCE ***v101; // [rsp+118h] [rbp+18h]
  struct _SURFOBJ *v102; // [rsp+120h] [rbp+20h]
  __m128i v103; // [rsp+128h] [rbp+28h] BYREF
  __int64 v104; // [rsp+138h] [rbp+38h]

  v88 = a3;
  v79 = a1;
  v82 = (_ERESOURCE **)Gre::Base::Globals(a1);
  v89 = *((_DWORD *)a1 + 20);
  if ( v89 == 12 )
  {
    return 0LL;
  }
  v102 = 0LL;
  memset(v97, 0, sizeof(v97));
  PushThreadGuardedObject(
    (__int64)v97,
    (__int64)v97,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v6 = *((_QWORD *)a2 + 10);
  v7 = 1;
  v98 = 0LL;
  v83 = 0LL;
  v84 = 0;
  v85 = 0;
  hdev = *(HDEV *)(v6 + 48);
  Xlate = 0LL;
  if ( ((_DWORD)hdev[10] & 1) != 0 && a3 == EngRealizeBrush )
  {
    v8 = Gre::Base::Globals((Gre::Base *)EngRealizeBrush);
    GreAcquireSemaphoreShared<1,>(v8);
    v9 = 1;
  }
  else
  {
    v9 = 0;
    v8 = Gre::Base::Globals((Gre::Base *)EngRealizeBrush);
  }
  NEEDGRELOCK::vLock((__int64)v78, (__int64)&hdev);
  v11 = 6;
  v12 = *((_DWORD *)v79 + 20);
  if ( v12 < 6 )
  {
    LOBYTE(v10) = 5;
    v13 = HmgShareLockCheck(*((_QWORD *)hdev + v12 + 182), v10);
    v98 = v13;
    if ( v13 )
    {
      v102 = (struct _SURFOBJ *)(v13 + 24);
      Xlate = pCreateXlate(2u);
      v14 = Xlate;
      if ( Xlate )
      {
        NearestIndexFromColorref = *((_DWORD *)a2 + 13);
        if ( (unsigned int)EBRUSHOBJ::bIsCMYKColor(a2) )
        {
          v16 = *((_DWORD *)a2 + 6);
          *((_DWORD *)v14 + 21) = NearestIndexFromColorref;
          *((_DWORD *)v14 + 22) = v16;
          XLATE::vCheckForICM(v14, *((_QWORD *)a2 + 8), *((_DWORD *)a2 + 18));
        }
        else
        {
          NearestIndexFromColorref = ulGetNearestIndexFromColorref(
                                       *((_QWORD *)a2 + 11),
                                       *((_QWORD *)a2 + 12),
                                       NearestIndexFromColorref,
                                       1LL);
          v16 = ulGetNearestIndexFromColorref(
                  *((_QWORD *)a2 + 11),
                  *((_QWORD *)a2 + 12),
                  *((unsigned int *)a2 + 6),
                  1LL);
          if ( *(_DWORD *)(*((_QWORD *)a2 + 10) + 96LL) == 1
            && *(_DWORD *)(*((_QWORD *)a2 + 11) + 28LL)
            && *((_DWORD *)a2 + 13) != *((_DWORD *)a2 + 6)
            && NearestIndexFromColorref == v16 )
          {
            v16 = 1 - NearestIndexFromColorref;
          }
          *((_DWORD *)v14 + 21) = NearestIndexFromColorref;
          *((_DWORD *)v14 + 22) = v16;
          XLATE::vCheckForICM(v14, *((_QWORD *)a2 + 8), *((_DWORD *)a2 + 18));
          XLATE::vCheckForTrivial(v14);
        }
        v17 = (_ERESOURCE **)v14;
        *((_QWORD *)v14 + 5) = v82[475];
        *((_QWORD *)v14 + 6) = *((_QWORD *)a2 + 11);
        *((_QWORD *)v14 + 7) = *((_QWORD *)a2 + 12);
        *((_DWORD *)v14 + 19) |= 0x100u;
        *((_DWORD *)v14 + 7) = NearestIndexFromColorref;
        *((_DWORD *)v14 + 8) = v16;
        goto LABEL_109;
      }
    }
LABEL_151:
    NEEDGRELOCK::vUnlock((__int64)v78);
    if ( v9 )
    {
      GreReleaseSemaphoreShared<1,>((__int64 *)v8);
    }
    SURFMEM::~SURFMEM((__int64)&v83);
    EXLATEOBJ::vAltUnlock(&Xlate);
    SURFREF::~SURFREF((SURFREF *)v97);
    return 0LL;
  }
  if ( v12 < 0xC )
  {
    if ( (unsigned int)EBRUSHOBJ::bIsCMYKColor(a2) )
    {
      goto LABEL_88;
    }
    v18 = *((unsigned int *)a2 + 6);
    if ( (v18 & 0x1000000) != 0 )
    {
      LODWORD(v18) = rgbFromColorref(*((_QWORD *)a2 + 11), *((_QWORD *)a2 + 12), v18);
      *((_DWORD *)a2 + 6) = v18;
    }
    v19 = hdev;
    v20 = v88;
    if ( ((_DWORD)hdev[452] & 0x200000) != 0 && v88 != EngRealizeBrush )
    {
      if ( (unsigned int)v88(
                           (struct _BRUSHOBJ *)a2,
                           (struct _SURFOBJ *)((*((_QWORD *)a2 + 10) + 24LL) & -(__int64)(*((_QWORD *)a2 + 10) != 0LL)),
                           0LL,
                           0LL,
                           0LL,
                           (unsigned int)v18 | 0x80000000) )
      {
        NEEDGRELOCK::vUnlock((__int64)v78);
        if ( v9 )
        {
          GreReleaseSemaphoreShared<1,>((__int64 *)v8);
        }
LABEL_91:
        SURFMEM::~SURFMEM((__int64)&v83);
        EXLATEOBJ::vAltUnlock(&Xlate);
        SURFREF::~SURFREF((SURFREF *)v97);
        return v7;
      }
      v19 = hdev;
    }
    v21 = *((_QWORD *)a2 + 10);
    v93 = 0;
    v96 = 0;
    v90 = *(_DWORD *)(v21 + 96) == 1 ? 1 : *((_DWORD *)v19 + 523);
    if ( !*((_WORD *)v19 + 1048) )
    {
      goto LABEL_88;
    }
    if ( !*((_WORD *)v19 + 1049) )
    {
      goto LABEL_88;
    }
    LODWORD(v75) = 0;
    LODWORD(v73) = 0;
    LODWORD(v71) = 1;
    v91 = *((unsigned __int16 *)v19 + 1048);
    LODWORD(v69) = 0;
    v92 = *((unsigned __int16 *)v19 + 1049);
    LODWORD(v66) = 0;
    v94 = 0LL;
    v95 = 1;
    if ( !(unsigned int)SURFMEM::bCreateDIB((__int64)&v83, (__int64)&v90, 0LL, 0LL, v66, 0LL, 0LL, v69, v71, v73, v75) )
    {
      goto LABEL_88;
    }
    v22 = hdev;
    v23 = *((unsigned int *)a2 + 6);
    v24 = (unsigned int)(*(_DWORD *)(*((_QWORD *)a2 + 10) + 96LL) == 1) + 1;
    v25 = *(ULONG **)(v83 + 72);
    if ( *((_QWORD *)hdev + 348) )
    {
      if ( ((_DWORD)hdev[10] & 0x8000) == 0 )
      {
        v22 = (HDEV)*((_QWORD *)hdev + 223);
      }
      v26 = (*((__int64 (__fastcall **)(HDEV, __int64, __int64, ULONG *))hdev + 348))(v22, v24, v23, v25);
    }
    else
    {
      v26 = EngDitherColor(hdev, v24, v23, v25);
    }
    v27 = v26 - 1;
    if ( v27 )
    {
      if ( v27 == 1 )
      {
        v28 = v82;
        v29 = v20 == EngRealizeBrush && !GrepIsLockOwnedByCurrentThread<1,Gre::Base::SESSION_GLOBALS>(v82);
        NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&v86, v29);
        v77 = v20 == EngRealizeBrush;
        HTSEMOBJ::vAcquire((HTSEMOBJ *)&v77);
        if ( !PDEVOBJ::pDevHTInfo((PDEVOBJ *)&hdev) && !(unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&hdev, 0LL) )
        {
          goto LABEL_47;
        }
        v30 = PDEVOBJ::pDevHTInfo((PDEVOBJ *)&hdev);
        LODWORD(v82) = *((_DWORD *)a2 + 6);
        v31 = (__int64)v30;
        LODWORD(v79) = 0;
        v101 = &v82;
        v32 = hdev;
        v100 = 1LL;
        v99[0] = 262400;
        v99[1] = 255;
        v33 = (_DWORD)hdev[591] & 0x100;
        v34 = *((_DWORD *)a2 + 18);
        LODWORD(v79) = v33 == 0 ? 2 : 0;
        if ( (v34 & 4) != 0 || (v34 & 0x20) == 0 && (v34 & 3) != 0 )
        {
          LOBYTE(v79) = v33 != 0 ? 16 : 18;
        }
        if ( *(unsigned __int16 *)(v31 + 8) != v91 || *(unsigned __int16 *)(v31 + 10) != v92 )
        {
          SURFACE::bDeleteSurface(v83, 0LL, 0LL);
          v91 = *(unsigned __int16 *)(v31 + 8);
          v92 = *(unsigned __int16 *)(v31 + 10);
          LODWORD(v76) = 0;
          LODWORD(v74) = 0;
          LODWORD(v72) = 1;
          LODWORD(v70) = 0;
          LODWORD(v67) = 0;
          if ( !(unsigned int)SURFMEM::bCreateDIB(
                                (__int64)&v83,
                                (__int64)&v90,
                                0LL,
                                0LL,
                                v67,
                                0LL,
                                0LL,
                                v70,
                                v72,
                                v74,
                                v76) )
          {
            goto LABEL_47;
          }
          v32 = hdev;
        }
        v35 = *((_DWORD *)v32 + 590);
        if ( v35 )
        {
          v36 = v35 - 2;
          if ( v36 )
          {
            v37 = v36 - 1;
            if ( v37 )
            {
              v38 = v37 - 1;
              if ( v38 )
              {
                v39 = v38 - 1;
                if ( v39 )
                {
                  if ( v39 != 2 )
                  {
                    goto LABEL_47;
                  }
                }
                else
                {
                  v11 = -3;
                }
              }
              else
              {
                v11 = -2;
              }
            }
            else
            {
              v11 = -1;
            }
          }
          else
          {
            v11 = 2;
          }
        }
        else
        {
          v11 = 1;
        }
        v40 = *((_BYTE *)v32 + 2352);
        v41 = (__m128i *)*((_QWORD *)a2 + 7);
        BYTE3(v79) = v40;
        BYTE1(v79) = v11;
        v42 = *v41;
        BYTE2(v79) = 4;
        v103 = v42;
        v43 = v41[1].m128i_i64[0];
        v103.m128i_i16[5] = 10000;
        v104 = v43;
        *(__int32 *)((char *)&v103.m128i_i32[1] + 2) = 655370000;
        if ( v11 != v90 && (v11 != 0xFF || v90 != 2) && (v11 != 0xFE || v90 != 3) && (v11 != 0xFD || v90 != 4) )
        {
          TraceLoggingWriteUnsupportedGdiUsage(24, v90, v11, 0LL, 0LL);
        }
        v44 = HT_CreateHalftoneBrush(v31, &v103, (__int64)v99, (int)v79, 0LL);
        v45 = v83;
        if ( v44 > *(_DWORD *)(v83 + 64) )
        {
          v46 = (void *)PALLOCMEM(v44, 1835167815LL);
          if ( !v46 )
          {
            goto LABEL_47;
          }
          SURFACE::bDeleteSurface(v83, 0LL, 0LL);
          LODWORD(v76) = 0;
          LODWORD(v74) = 0;
          LODWORD(v72) = 1;
          LODWORD(v70) = 0;
          LODWORD(v68) = 0;
          if ( !(unsigned int)SURFMEM::bCreateDIB(
                                (__int64)&v83,
                                (__int64)&v90,
                                (__int64)v46,
                                0LL,
                                v68,
                                0LL,
                                0LL,
                                v70,
                                v72,
                                v74,
                                v76) )
          {
            Win32FreePool(v46);
            goto LABEL_47;
          }
          *(_BYTE *)(v83 + 688) = 1;
          v45 = v83;
        }
        if ( (int)HT_CreateHalftoneBrush(v31, &v103, (__int64)v99, (int)v79, *(_BYTE **)(v45 + 72)) > 0 )
        {
          if ( ((_DWORD)hdev[10] & 0x200) != 0 )
          {
            v17 = v28 + 569;
          }
          else
          {
            EPALOBJ::EPALOBJ((EPALOBJ *)&v79, *(_QWORD *)v31);
            if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                                  (Gre::Base *)&Xlate,
                                  *((_QWORD *)a2 + 8),
                                  *((_DWORD *)a2 + 18),
                                  (__int64)v79,
                                  *(_QWORD *)(*((_QWORD *)a2 + 10) + 128LL),
                                  *((_QWORD *)a2 + 12),
                                  *((_QWORD *)a2 + 12),
                                  *((_DWORD *)a2 + 12),
                                  *((_DWORD *)a2 + 13),
                                  0xFFFFFF,
                                  0) )
            {
              EPALOBJ::~EPALOBJ((EPALOBJ *)&v79);
              HTSEMOBJ::vRelease((HTSEMOBJ *)&v77);
LABEL_86:
              if ( v87 )
              {
                GreReleaseSemaphoreShared<1,>(v86);
              }
              goto LABEL_88;
            }
            v17 = (_ERESOURCE **)Xlate;
            EPALOBJ::~EPALOBJ((EPALOBJ *)&v79);
          }
          HTSEMOBJ::vRelease((HTSEMOBJ *)&v77);
          if ( v87 )
          {
            GreReleaseSemaphoreShared<1,>(v86);
          }
          goto LABEL_109;
        }
LABEL_47:
        HTSEMOBJ::vRelease((HTSEMOBJ *)&v77);
        goto LABEL_86;
      }
LABEL_88:
      NEEDGRELOCK::vUnlock((__int64)v78);
      if ( v9 )
      {
        GreReleaseSemaphoreShared<1,>((__int64 *)v8);
      }
      v7 = 0;
      goto LABEL_91;
    }
    v17 = v82 + 569;
LABEL_109:
    v55 = v98;
    goto LABEL_110;
  }
  v48 = *((_DWORD *)a2 + 18);
  v49 = 0;
  v50 = *((_QWORD *)v79 + 3);
  v77 = 0;
  if ( (v48 & 1) == 0 )
  {
    if ( (v48 & 4) != 0 )
    {
      goto LABEL_105;
    }
    v53 = (v48 & 2) == 0;
    goto LABEL_103;
  }
  v10 = *((_QWORD *)a2 + 8);
  if ( !v10 )
  {
    if ( !(unsigned int)EBRUSHOBJ::bIsCMYKColor(a2) )
    {
      goto LABEL_105;
    }
LABEL_104:
    v7 = v49;
    goto LABEL_105;
  }
  v51 = *((_DWORD *)v79 + 10);
  if ( (v51 & 0x80u) == 0 )
  {
    v53 = (v51 & 0x20000) == 0;
LABEL_103:
    if ( !v53 )
    {
      goto LABEL_105;
    }
    goto LABEL_104;
  }
  if ( *((_DWORD *)v79 + 21) )
  {
    goto LABEL_104;
  }
  IcmDIB = BRUSH::hFindIcmDIB((__int64)v79, v10);
  if ( IcmDIB )
  {
    v50 = IcmDIB;
  }
  else
  {
    v7 = v77;
  }
LABEL_105:
  LOBYTE(v10) = 5;
  v54 = HmgShareLock(v50, v10);
  v98 = v54;
  v55 = v54;
  if ( !v54 )
  {
    goto LABEL_151;
  }
  v56 = *((_QWORD *)a2 + 10);
  v57 = *(_ERESOURCE **)(v54 + 128);
  v58 = *((_DWORD *)v79 + 10);
  if ( (v58 & 0x1000) != 0 )
  {
    if ( !(unsigned int)EXLATEOBJ::bMakeXlate(
                          &Xlate,
                          (unsigned __int16 *)v57[1].SystemResourcesList.Blink,
                          *((_QWORD *)a2 + 12),
                          *((_QWORD *)a2 + 10),
                          *((_DWORD *)&v57->OwnerEntry.8 + 1),
                          *(_DWORD *)(&v57->WaiterPriority + 1)) )
    {
      goto LABEL_151;
    }
    goto LABEL_108;
  }
  if ( (v58 & 0x2000) == 0 )
  {
    if ( (*(_WORD *)(v55 + 100) || *(_QWORD *)(v55 + 24)) && *(HDEV *)(v55 + 48) != hdev )
    {
      goto LABEL_151;
    }
    if ( v57 )
    {
      goto LABEL_134;
    }
    v61 = *(_DWORD *)(v55 + 96);
    if ( v61 == *((_DWORD *)hdev + 523) )
    {
      if ( ((_DWORD)hdev[539] & 0x100) == 0 )
      {
        v57 = (_ERESOURCE *)*((_QWORD *)hdev + 224);
        goto LABEL_134;
      }
    }
    else
    {
      if ( v61 == *((_DWORD *)a2 + 19) )
      {
        v57 = (_ERESOURCE *)*((_QWORD *)a2 + 13);
        goto LABEL_134;
      }
      if ( v61 == 3 )
      {
        if ( ((_DWORD)hdev[539] & 0x100) == 0 )
        {
          v57 = v82[473];
          goto LABEL_134;
        }
      }
      else if ( ((_DWORD)hdev[10] & 0x20000) == 0 )
      {
        goto LABEL_151;
      }
    }
    v57 = 0LL;
LABEL_134:
    if ( v7 )
    {
      v62 = *((_DWORD *)a2 + 18);
      v63 = *((_QWORD *)a2 + 8);
    }
    else
    {
      v62 = 0;
      v63 = 0LL;
    }
    if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                          (Gre::Base *)&Xlate,
                          v63,
                          v62,
                          (__int64)v57,
                          *(_QWORD *)(v56 + 128),
                          *((_QWORD *)a2 + 12),
                          *((_QWORD *)a2 + 12),
                          *((_DWORD *)a2 + 12),
                          *((_DWORD *)a2 + 13),
                          0xFFFFFF,
                          0) )
    {
      NEEDGRELOCK::vUnlock((__int64)v78);
      if ( v9 )
      {
        GreReleaseSemaphoreShared<1,>((__int64 *)v8);
      }
      SURFMEM::~SURFMEM((__int64)&v83);
      EXLATEOBJ::vAltUnlock(&Xlate);
      if ( v98 )
      {
        DEC_SHARE_REF_CNT(v98);
      }
      PopThreadGuardedObject((__int64)v97);
      return 0LL;
    }
LABEL_108:
    v17 = (_ERESOURCE **)Xlate;
    goto LABEL_109;
  }
  if ( *(_DWORD *)(v55 + 96) != *(_DWORD *)(v56 + 96) )
  {
    goto LABEL_151;
  }
  v17 = v82 + 569;
LABEL_110:
  if ( !v55 )
  {
    if ( v83 )
    {
      v59 = v83 + 24;
      v60 = v83 != 0;
      goto LABEL_145;
    }
    if ( v88 != EngRealizeBrush )
    {
      v64 = 0LL;
      goto LABEL_148;
    }
    goto LABEL_151;
  }
  v59 = v55 + 24;
  v60 = v55 != 0;
LABEL_145:
  v64 = v59 & -(__int64)v60;
LABEL_148:
  v65 = v88(
          (struct _BRUSHOBJ *)a2,
          (struct _SURFOBJ *)((*((_QWORD *)a2 + 10) + 24LL) & -(__int64)(*((_QWORD *)a2 + 10) != 0LL)),
          (struct _SURFOBJ *)v64,
          v102,
          (struct _XLATEOBJ *)v17,
          v89);
  NEEDGRELOCK::vUnlock((__int64)v78);
  if ( v9 )
  {
    GreReleaseSemaphoreShared<1,>((__int64 *)v8);
  }
  SURFMEM::~SURFMEM((__int64)&v83);
  EXLATEOBJ::vAltUnlock(&Xlate);
  SURFREF::~SURFREF((SURFREF *)v97);
  return v65;
}
