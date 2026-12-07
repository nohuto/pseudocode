/*
 * XREFs of NtGdiUpdateColors
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0XLATEMEMOBJ@@QEAA@VXEPALOBJ@@0@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1XLATEMEMOBJ@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?MulUpdateColors@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtGdiUpdateColors(__int64 a1)
{
  unsigned int v1; // esi
  DC *v2; // rbx
  __int64 v3; // rbx
  DC *v4; // rdx
  __int64 v6; // r14
  __int64 v7; // r10
  __int64 v8; // r9
  struct REGION *v9; // rax
  struct ECLIPOBJ *v10; // rdx
  BOOL (__stdcall *v11)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  __int64 v12; // rdx
  unsigned int updated; // eax
  struct _XLATEOBJ *v14; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15[3]; // [rsp+50h] [rbp-B8h] BYREF
  DC *v16[14]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v17[144]; // [rsp+D8h] [rbp-30h] BYREF
  struct _CLIPOBJ v18; // [rsp+168h] [rbp+60h] BYREF

  v1 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v16, a1);
  v2 = v16[0];
  if ( !v16[0] || !(unsigned int)XDCOBJ::bValidSurf((XDCOBJ *)v16) )
  {
    goto LABEL_5;
  }
  v3 = *((_QWORD *)v2 + 6);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)v15);
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v17);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v17, (__int64)v16, 0LL) )
  {
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v17, (__int64)v4);
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v15[0]);
LABEL_5:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v16);
    return 0LL;
  }
  if ( (*(_DWORD *)(v3 + 2156) & 0x100) != 0 )
  {
    v4 = v16[0];
    v6 = *((_QWORD *)v16[0] + 62);
    if ( v6 == *(_QWORD *)(v3 + 2544) )
    {
      v7 = *(_QWORD *)(v6 + 128);
      v8 = *((_QWORD *)v16[0] + 11);
      if ( (*((_DWORD *)v16[0] + 9) & 0xE0) != 0 )
      {
        XDCOBJ::vAccumulate((XDCOBJ *)v16, (DC *)((char *)v16[0] + 1032));
      }
      if ( (v17[24] & 1) != 0 )
      {
        if ( *(_QWORD *)(v8 + 80) && *(_QWORD *)(v8 + 88) )
        {
          XLATEMEMOBJ::XLATEMEMOBJ((XLATE **)&v14, v7, v8);
          if ( v14 )
          {
            v9 = XDCOBJ::prgnEffRao(v16);
            ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&v18, v9, (DC *)((char *)v16[0] + 1032), 0LL);
            if ( ERECTL::bEmpty((ERECTL *)&v18.rclBounds) )
            {
              v1 = 1;
            }
            else
            {
              if ( (*((_DWORD *)v16[0] + 9) & 0xE0) != 0 )
              {
                *(RECTL *)&v15[1] = v18.rclBounds;
                XDCOBJ::vAccumulateTight((XDCOBJ *)v16, v10, (__m128i *)&v15[1]);
              }
              ++*(_DWORD *)(v6 + 92);
              if ( (*(_DWORD *)(v3 + 40) & 0x20000) != 0 )
              {
                updated = MulUpdateColors((struct _SURFOBJ *)(v6 + 24), &v18, v14);
              }
              else
              {
                if ( (*(_DWORD *)(v6 + 112) & 0x400) != 0 )
                {
                  v11 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v3 + 2832);
                }
                else
                {
                  v11 = EngCopyBits;
                }
                v12 = (v6 + 24) & -(__int64)(v6 != 0);
                updated = ((__int64 (__fastcall *)(__int64, __int64, struct _CLIPOBJ *, struct _XLATEOBJ *, RECTL *, RECTL *))v11)(
                            v12,
                            v12,
                            &v18,
                            v14,
                            &v18.rclBounds,
                            &v18.rclBounds);
              }
              v1 = updated;
            }
          }
          XLATEMEMOBJ::~XLATEMEMOBJ((Gre::Base **)&v14);
        }
        else
        {
          v1 = 1;
        }
      }
      else
      {
        v1 = XDCOBJ::bFullScreen((XDCOBJ *)v16);
      }
    }
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v17, (__int64)v4);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v15[0]);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v16);
  return v1;
}
