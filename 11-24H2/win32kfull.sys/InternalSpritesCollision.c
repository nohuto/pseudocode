/*
 * XREFs of ?InternalSpritesCollision@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHRGN__@@@Z
 * Callers:
 *     DxgkEngDetectGDIPath
 * Callees:
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?GdiGetSpriteClipRgns@@YAHPEAUHDEV__@@PEAUHRGN__@@@Z
 *     ?GreAddSpriteOverlapPresent@@YAHPEAUHDEV__@@PEAUHWND__@@@Z
 *     ?vLockExclusive@SPRITERANGELOCK@@QEAAXXZ
 *     ?vSpComputeUncoveredRegion@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vUnlockExclusive@SPRITERANGELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     GreDeleteSpriteOverlapPresent
 *     IsDwmActive
 */

__int64 __fastcall InternalSpritesCollision(_QWORD *a1, HWND a2, __int64 a3)
{
  unsigned int v4; // r12d
  __int64 RectRgn; // rsi
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r14
  unsigned int v11; // r13d
  int v12; // edx
  int v13; // ecx
  int v14; // edx
  int v15; // ecx
  int v16; // ebx
  __int64 v17; // r13
  Gre::Base *v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-89h]
  __int64 v22; // [rsp+20h] [rbp-89h]
  __int64 v23; // [rsp+30h] [rbp-79h]
  _QWORD v26[7]; // [rsp+48h] [rbp-61h] BYREF
  _QWORD v27[7]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+Fh] BYREF
  int v29; // [rsp+C0h] [rbp+17h]
  int v30; // [rsp+C4h] [rbp+1Bh]

  v4 = 0;
  RGNOBJAPI::RGNOBJAPI((__int64)v26, a3, 0LL, 0LL);
  if ( v26[0] )
  {
    v28 = a1[15];
    v29 = *((_DWORD *)a1 + 32);
    v30 = *((_DWORD *)a1 + 33);
    ERECTL::bOffsetAdd((ERECTL *)&v28, (const struct _POINTL *)a1 + 322, 0);
    if ( (unsigned int)RGNOBJ::bInside((__int64)v26, (__int64)&v28) != 2 )
    {
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v26);
      return 0LL;
    }
  }
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v26);
  if ( *((_DWORD *)a1 + 34) )
  {
    RectRgn = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
    if ( RectRgn )
    {
      v23 = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
      v7 = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
      v8 = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
      v9 = v23;
      v10 = v8;
      if ( !v23 )
      {
LABEL_34:
        if ( v7 )
        {
          GreDeleteObject(v7);
        }
        if ( v10 )
        {
          GreDeleteObject(v10);
        }
        GreDeleteObject(RectRgn);
        return v4;
      }
      if ( v7 && v8 )
      {
        v11 = 0;
        LODWORD(v21) = *((_DWORD *)a1 + 33);
        if ( (unsigned int)GreSetRectRgn(
                             v23,
                             *((unsigned int *)a1 + 30),
                             *((unsigned int *)a1 + 31),
                             *((unsigned int *)a1 + 32),
                             v21) )
        {
          SPRITERANGELOCK::vLockExclusive((SPRITERANGELOCK *)(a1 + 25));
          if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v13, v12) + 96) + 136LL) == 1 && a1[141] )
          {
            vSpComputeUncoveredRegion((struct _SPRITESTATE *)(a1 + 10), 0);
          }
          SPRITERANGELOCK::vUnlockExclusive((SPRITERANGELOCK *)(a1 + 25));
          RGNOBJAPI::RGNOBJAPI((__int64)v27, RectRgn, 0LL, 0LL);
          RGNOBJAPI::RGNOBJAPI((__int64)v26, v23, 1LL, 0LL);
          v28 = a1[98];
          if ( v27[0] && v26[0] )
          {
            v11 = RGNOBJAPI::iCombine((__int64)v27, (__int64)v26, (__int64)&v28, 4LL);
          }
          RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v26);
          RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v27);
          if ( v11 > 1 )
          {
            v16 = 0;
            v17 = *(_QWORD *)(W32GetSessionState(v15, v14) + 96);
            if ( *(_DWORD *)(v17 + 136) == 1 )
            {
              LODWORD(v22) = 0;
              GreSetRectRgn(v7, 0LL, 0LL, 0LL, v22);
              if ( !IsDwmActive(v18) )
              {
                GdiGetSpriteClipRgns(a1, v7);
              }
              GreGetRgnBox(v7, (__int64)&v28);
              if ( !ERECTL::bEmpty((ERECTL *)&v28) && (unsigned int)GreCombineRgn(v10, RectRgn, v7, 1LL) > 1 )
              {
                v19 = RectRgn;
                v16 = 1;
                RectRgn = v10;
                v10 = v19;
              }
            }
            v20 = GreOffsetRgn(RectRgn, *((unsigned int *)a1 + 644), *((unsigned int *)a1 + 645));
            v9 = v23;
            if ( v20 <= 1 )
            {
              goto LABEL_33;
            }
            if ( (unsigned int)GreCombineRgn(v23, RectRgn, a3, 1LL) > 1 )
            {
              v4 = 1;
            }
            if ( *(_DWORD *)(v17 + 136) == 1 )
            {
              if ( v4 )
              {
                GreDeleteSpriteOverlapPresent(a1, (__int64)a2);
              }
              else if ( v16 )
              {
                GreAddSpriteOverlapPresent(a1, a2);
              }
            }
            else
            {
              v4 = 1;
            }
          }
        }
        v9 = v23;
      }
LABEL_33:
      GreDeleteObject(v9);
      goto LABEL_34;
    }
  }
  return v4;
}
