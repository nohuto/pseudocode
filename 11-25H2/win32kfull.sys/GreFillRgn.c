/*
 * XREFs of GreFillRgn
 * Callers:
 *     ?DrawWindowShadow@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAH@Z
 *     NtGdiFillRgn
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bReadBackRect@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHPEBU_RECTL@@@Z
 *     ?bSyncBrushObj@@YAHPEAVBRUSH@@@Z
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?GrepScaleValues@@YAHAEAVXDCOBJ@@PEAJI@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?mixBest@EBRUSHOBJ@@QEBAKEE@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vDecShareRefCntLazy0@BRUSHSELOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     EngPaint
 */

__int64 __fastcall GreFillRgn(__int64 a1, __int64 a2, HBRUSH a3)
{
  unsigned int v3; // esi
  int v5; // r14d
  struct BRUSH *v6; // r15
  int v7; // ebx
  int v8; // r12d
  __int64 v9; // rdx
  DC *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r13
  struct REGION *v13; // rax
  __int64 v15; // rbx
  __int64 v16; // rdi
  struct ECLIPOBJ *v17; // rdx
  MIX mix; // eax
  DC *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // [rsp+30h] [rbp-D0h]
  int v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h]
  HBRUSH v29[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  bool v31; // [rsp+70h] [rbp-90h]
  _QWORD v32[7]; // [rsp+78h] [rbp-88h] BYREF
  DC *v33[14]; // [rsp+B0h] [rbp-50h] BYREF
  BRUSHOBJ pbo; // [rsp+120h] [rbp+20h] BYREF
  int v35; // [rsp+13Ch] [rbp+3Ch]
  __int64 v36; // [rsp+140h] [rbp+40h]
  __int64 v37; // [rsp+148h] [rbp+48h]
  char *v38; // [rsp+158h] [rbp+58h]
  __int64 v39; // [rsp+178h] [rbp+78h]
  __int128 v40; // [rsp+180h] [rbp+80h]
  int v41; // [rsp+198h] [rbp+98h]
  struct BRUSH *v42[10]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v43[8]; // [rsp+200h] [rbp+100h] BYREF
  __int64 v44; // [rsp+208h] [rbp+108h]
  _BYTE v45[144]; // [rsp+280h] [rbp+180h] BYREF
  struct _RECTL v46; // [rsp+310h] [rbp+210h] BYREF
  CLIPOBJ pco; // [rsp+320h] [rbp+220h] BYREF

  v3 = 0;
  v29[0] = a3;
  v26 = 0;
  v5 = 0;
  v6 = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v33, a1);
  v28 = 0LL;
  if ( !v33[0] || (*((_DWORD *)v33[0] + 9) & 0x10000) != 0 )
  {
    goto LABEL_46;
  }
  v7 = *(_DWORD *)(*((_QWORD *)v33[0] + 122) + 208LL);
  DC::QuickInitXform((__int64)v33[0], (__int64)&v27, 2147484164LL);
  v30 = v27;
  v31 = v7 != 2;
  v8 = *(_DWORD *)(*((_QWORD *)v33[0] + 122) + 340LL) & 0x802;
  RGNOBJAPI::RGNOBJAPI((__int64)v32, a2, 0LL, 0LL);
  if ( !v32[0] )
  {
LABEL_44:
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v32);
    if ( (_DWORD)v6 )
    {
      v24 = UserReferenceDwmApiPort(v21, v20, v22, v23);
      DwmSyncFlushAndWaitForBatch(v24);
    }
LABEL_46:
    v3 = v5;
    goto LABEL_47;
  }
  if ( v8 == 2050 )
  {
LABEL_10:
    if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)v32) == 1 )
    {
      v5 = 1;
    }
    else
    {
      v46 = 0LL;
      v46 = *(struct _RECTL *)(v32[0] + 52LL);
      if ( (*((_DWORD *)v33[0] + 9) & 0xE0) != 0 )
      {
        XDCOBJ::vAccumulate((XDCOBJ *)v33, (struct ERECTL *)&v46);
      }
      v42[3] = (struct BRUSH *)v33;
      if ( !ERECTL::bEmpty((ERECTL *)&v46) )
      {
        v26 = DWMSCREENREADMODIFYWRITEASSIST::bReadBackRect((DWMSCREENREADMODIFYWRITEASSIST *)v42, &v46);
      }
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v45);
      if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v45, (__int64)v33, 0LL) )
      {
        v10 = v33[0];
        if ( *((_QWORD *)v33[0] + 62) )
        {
          v11 = v32[0];
          if ( !v32[0] )
          {
            *((_DWORD *)v33[0] + 9) |= 0x10u;
          }
          *((_QWORD *)v10 + 141) = v11;
          v12 = *((_QWORD *)v33[0] + 62);
          if ( (v45[24] & 1) != 0 && DC::bTightenRao(v33[0]) )
          {
            if ( !(unsigned int)ERECTL::bOffsetAdd(
                                  (ERECTL *)&v46,
                                  (const struct _POINTL *)v33[0] + (*((_DWORD *)v33[0] + 10) & 1LL) + 127,
                                  1) )
            {
              v46 = 0LL;
            }
            GrepScaleValues((struct XDCOBJ *)v33, &v46.left, 4u);
            v13 = XDCOBJ::prgnEffRao(v33);
            ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&pco, v13, (struct ERECTL *)&v46, 0LL);
            if ( ERECTL::bEmpty((ERECTL *)&pco.rclBounds) )
            {
              v5 = 1;
            }
            else
            {
              v15 = *(_QWORD *)(v12 + 128);
              v16 = *((_QWORD *)v33[0] + 11);
              v35 = -1;
              v39 = 0LL;
              v40 = 0LL;
              pbo.pvRbrush = 0LL;
              pbo.flColorType = 0;
              v36 = 0LL;
              v37 = 0LL;
              v41 = 0;
              BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v42, (__int64)v29[0]);
              if ( v42[0] )
              {
                v6 = v42[0];
              }
              if ( v6 )
              {
                if ( (*((_DWORD *)v33[0] + 9) & 0xE0) != 0 && (*((_DWORD *)v6 + 10) & 0x100) == 0 )
                {
                  *(RECTL *)v29 = pco.rclBounds;
                  XDCOBJ::vAccumulateTight((XDCOBJ *)v33, v17, (__m128i *)v29);
                }
                bSyncBrushObj(v6);
                LODWORD(v25) = 1;
                EBRUSHOBJ::vInitBrush((__int64)&pbo, (__int64)v33[0], (__int64)v6, v16, v15, v12, v25);
                v38 = (char *)v33[0] + 176;
                if ( (*((_DWORD *)v6 + 10) & 0x100) == 0 )
                {
                  mix = EBRUSHOBJ::mixBest(
                          (EBRUSHOBJ *)&pbo,
                          *(_BYTE *)(*((_QWORD *)v33[0] + 122) + 212LL),
                          *(_BYTE *)(*((_QWORD *)v33[0] + 122) + 213LL));
                  ++*(_DWORD *)(v12 + 92);
                  EngPaint((SURFOBJ *)(v12 + 24), &pco, &pbo, (POINTL *)v33[0] + 149, mix);
                  v5 = 1;
                }
                BRUSHSELOBJ::vDecShareRefCntLazy0((BRUSHSELOBJ *)v42);
              }
              BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v42);
              EBRUSHOBJ::vDelete((__int64)&pbo);
            }
          }
          else
          {
            v5 = XDCOBJ::bFullScreen((XDCOBJ *)v33);
          }
          v19 = v33[0];
          *((_DWORD *)v33[0] + 9) |= 0x10u;
          *((_QWORD *)v19 + 141) = 0LL;
        }
        else
        {
          v5 = 1;
        }
      }
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v45, v9);
      LODWORD(v6) = v26;
    }
    if ( v8 != 2050 )
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)v32);
      v32[0] = v28;
    }
    goto LABEL_44;
  }
  PATHMEMOBJ::PATHMEMOBJ((__int64)v43);
  if ( v44 )
  {
    if ( !v30 || !(unsigned int)RGNOBJ::bCreate((__int64)v32, (__int64)v43, (__int64)&v30) )
    {
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v43);
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v32);
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v33);
      return 0LL;
    }
    v27 = 0LL;
    RGNMEMOBJ::vCreate((__int64)&v27, (__int64)v43, 1LL, 0LL);
    if ( v27 )
    {
      v28 = v32[0];
      v32[0] = v27;
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v43);
      goto LABEL_10;
    }
  }
  EngSetLastError(8u);
  PATHMEMOBJ::~PATHMEMOBJ((__int64)v43);
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v32);
LABEL_47:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v33);
  return v3;
}
