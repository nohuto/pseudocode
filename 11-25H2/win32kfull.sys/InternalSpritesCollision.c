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

__int64 __fastcall InternalSpritesCollision(HDEV a1, HWND a2, __int64 a3)
{
  unsigned int v4; // r12d
  __int64 RectRgn; // rsi
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r14
  unsigned int v11; // r13d
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // r13
  Gre::Base *v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-89h]
  __int64 v20; // [rsp+20h] [rbp-89h]
  __int64 v21; // [rsp+30h] [rbp-79h]
  _QWORD v24[7]; // [rsp+48h] [rbp-61h] BYREF
  _QWORD v25[7]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+Fh] BYREF
  int v27; // [rsp+C0h] [rbp+17h]
  int v28; // [rsp+C4h] [rbp+1Bh]

  v4 = 0;
  RGNOBJAPI::RGNOBJAPI((__int64)v24, a3, 0LL, 0LL);
  if ( v24[0] )
  {
    v26 = *((_QWORD *)a1 + 15);
    v27 = *((_DWORD *)a1 + 32);
    v28 = *((_DWORD *)a1 + 33);
    ERECTL::bOffsetAdd((ERECTL *)&v26, (const struct _POINTL *)a1 + 322, 0);
    if ( (unsigned int)RGNOBJ::bInside((__int64)v24, (__int64)&v26) != 2 )
    {
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v24);
      return 0LL;
    }
  }
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v24);
  if ( *((_DWORD *)a1 + 34) )
  {
    RectRgn = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
    if ( RectRgn )
    {
      v21 = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
      v7 = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
      v8 = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
      v9 = v21;
      v10 = v8;
      if ( !v21 )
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
        LODWORD(v19) = a1[33];
        if ( (unsigned int)GreSetRectRgn(
                             v21,
                             *((unsigned int *)a1 + 30),
                             *((unsigned int *)a1 + 31),
                             *((unsigned int *)a1 + 32),
                             v19) )
        {
          SPRITERANGELOCK::vLockExclusive((SPRITERANGELOCK *)(a1 + 50));
          if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v12) + 96) + 136LL) == 1 && *((_QWORD *)a1 + 141) )
          {
            vSpComputeUncoveredRegion((struct _SPRITESTATE *)(a1 + 20), 0);
          }
          SPRITERANGELOCK::vUnlockExclusive((SPRITERANGELOCK *)(a1 + 50));
          RGNOBJAPI::RGNOBJAPI((__int64)v25, RectRgn, 0LL, 0LL);
          RGNOBJAPI::RGNOBJAPI((__int64)v24, v21, 1LL, 0LL);
          v26 = *((_QWORD *)a1 + 98);
          if ( v25[0] && v24[0] )
          {
            v11 = RGNOBJAPI::iCombine((__int64)v25, (__int64)v24, (__int64)&v26, 4LL);
          }
          RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v24);
          RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v25);
          if ( v11 > 1 )
          {
            v14 = 0;
            v15 = *(_QWORD *)(W32GetSessionState(v13) + 96);
            if ( *(_DWORD *)(v15 + 136) == 1 )
            {
              LODWORD(v20) = 0;
              GreSetRectRgn(v7, 0LL, 0LL, 0LL, v20);
              if ( !IsDwmActive(v16) )
              {
                GdiGetSpriteClipRgns(a1, v7);
              }
              GreGetRgnBox(v7, (__int64)&v26);
              if ( !ERECTL::bEmpty((ERECTL *)&v26) && (unsigned int)GreCombineRgn(v10, RectRgn, v7, 1LL) > 1 )
              {
                v17 = RectRgn;
                v14 = 1;
                RectRgn = v10;
                v10 = v17;
              }
            }
            v18 = GreOffsetRgn(RectRgn, *((unsigned int *)a1 + 644), *((unsigned int *)a1 + 645));
            v9 = v21;
            if ( v18 <= 1 )
            {
              goto LABEL_33;
            }
            if ( (unsigned int)GreCombineRgn(v21, RectRgn, a3, 1LL) > 1 )
            {
              v4 = 1;
            }
            if ( *(_DWORD *)(v15 + 136) == 1 )
            {
              if ( v4 )
              {
                GreDeleteSpriteOverlapPresent(a1, (__int64)a2);
              }
              else if ( v14 )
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
        v9 = v21;
      }
LABEL_33:
      GreDeleteObject(v9);
      goto LABEL_34;
    }
  }
  return v4;
}
