/*
 * XREFs of ?GrepInvertRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 * Callers:
 *     NtGdiInvertRgn
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?GrepScaleValues@@YAHAEAVXDCOBJ@@PEAJI@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     __security_check_cookie
 *     EngPaint
 */

__int64 __fastcall GrepInvertRgn(struct XDCOBJ *a1, __int64 a2)
{
  __int64 v3; // r14
  __int64 v4; // rcx
  unsigned int v5; // esi
  int v7; // ebx
  __int64 v8; // rax
  int v9; // r15d
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  struct REGION *v15; // rax
  struct ECLIPOBJ *v16; // rdx
  __int64 v18; // rcx
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  bool v20; // [rsp+38h] [rbp-C8h]
  _QWORD v21[7]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i rclBounds; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v23[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v24; // [rsp+98h] [rbp-68h]
  int v25[4]; // [rsp+120h] [rbp+20h] BYREF
  CLIPOBJ pco; // [rsp+130h] [rbp+30h] BYREF

  v3 = 0LL;
  v4 = *(_QWORD *)a1;
  v5 = 0;
  if ( (*(_DWORD *)(v4 + 36) & 0x10000) != 0 )
  {
    return v5;
  }
  v7 = *(_DWORD *)(*(_QWORD *)(v4 + 976) + 208LL);
  DC::QuickInitXform(v4, (__int64)v25, 2147484164LL);
  v19 = *(_QWORD *)v25;
  v8 = *(_QWORD *)a1;
  v20 = v7 != 2;
  v9 = *(_DWORD *)(*(_QWORD *)(v8 + 976) + 340LL) & 0x802;
  RGNOBJAPI::RGNOBJAPI((__int64)v21, a2, 1LL, 0LL);
  if ( v21[0] )
  {
    if ( v9 == 2050 )
    {
      goto LABEL_9;
    }
    PATHMEMOBJ::PATHMEMOBJ((__int64)v23);
    if ( v24 )
    {
      if ( !v19 || !(unsigned int)RGNOBJ::bCreate((__int64)v21, (__int64)v23, (__int64)&v19) )
      {
        goto LABEL_25;
      }
      *(_QWORD *)v25 = 0LL;
      RGNMEMOBJ::vCreate((__int64)v25, (__int64)v23, 1LL, 0LL);
      if ( *(_QWORD *)v25 )
      {
        v3 = v21[0];
        v21[0] = *(_QWORD *)v25;
        PATHMEMOBJ::~PATHMEMOBJ((__int64)v23);
LABEL_9:
        if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)v21) == 1 )
        {
          goto LABEL_28;
        }
        v10 = *(_QWORD *)a1;
        *(_OWORD *)v25 = *(_OWORD *)(v21[0] + 52LL);
        if ( (*(_DWORD *)(v10 + 36) & 0xE0) != 0 )
        {
          XDCOBJ::vAccumulate(a1, (struct ERECTL *)v25);
        }
        if ( !*(_QWORD *)(*(_QWORD *)a1 + 496LL) )
        {
LABEL_28:
          v5 = 1;
        }
        else
        {
          DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v23);
          v11 = DEVLOCKOBJ::bLock((__int64)v23, (__int64)a1, 0LL);
          v12 = v21[0];
          v13 = *(_QWORD *)a1;
          if ( !v21[0] )
          {
            *(_DWORD *)(v13 + 36) |= 0x10u;
          }
          *(_QWORD *)(v13 + 1128) = v12;
          v14 = *(_QWORD *)(*(_QWORD *)a1 + 496LL);
          if ( v11 && DC::bTightenRao(*(DC **)a1) )
          {
            if ( !(unsigned int)ERECTL::bOffsetAdd(
                                  (ERECTL *)v25,
                                  (const struct _POINTL *)(*(_QWORD *)a1
                                                         + 8 * ((*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 1) + 127LL)),
                                  1) )
            {
              *(_OWORD *)v25 = 0LL;
            }
            GrepScaleValues(a1, v25, 4u);
            v15 = XDCOBJ::prgnEffRao((DC **)a1);
            ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&pco, v15, (struct ERECTL *)v25, 0LL);
            if ( !ERECTL::bEmpty((ERECTL *)&pco.rclBounds) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0xE0) != 0 )
              {
                rclBounds = (__m128i)pco.rclBounds;
                XDCOBJ::vAccumulateTight(a1, v16, &rclBounds);
              }
              ++*(_DWORD *)(v14 + 92);
              EngPaint((SURFOBJ *)(v14 + 24), &pco, 0LL, 0LL, 0x606u);
            }
            v5 = 1;
          }
          else
          {
            v5 = XDCOBJ::bFullScreen(a1);
          }
          v18 = *(_QWORD *)a1;
          *(_DWORD *)(v18 + 36) |= 0x10u;
          *(_QWORD *)(v18 + 1128) = 0LL;
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v23, (__int64)v16);
        }
        if ( v9 != 2050 )
        {
          RGNOBJ::vDeleteRGNOBJ((__int64)v21);
          v21[0] = v3;
        }
        goto LABEL_31;
      }
    }
    EngSetLastError(8u);
LABEL_25:
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v23);
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v21);
    return 0LL;
  }
LABEL_31:
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v21);
  return v5;
}
