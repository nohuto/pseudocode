/*
 * XREFs of ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 * Callers:
 *     ?GdiUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?vSpCheckForWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@1@Z
 *     ?vSpComputeNoPresentRegion@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vSpFreeClipResources@@YAXPEAVSPRITE@@@Z
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpUpdateLockedScreenAreas@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_RECTL@@PEAU_CLIPOBJ@@H@Z
 *     __security_check_cookie
 *     memset_0
 *     UserVisrgnFromHwnd
 */

void __fastcall vSpUpdateSpriteVisRgn(HDEV a1, char a2)
{
  HDEV v3; // rsi
  Gre::Base *v4; // rcx
  HDEV v5; // r12
  __int64 i; // rdi
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // esi
  __int64 v10; // rbx
  int v11; // r9d
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  int v15; // edx
  struct _POINTL *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // r15d
  int v21; // r14d
  unsigned int v22; // ebx
  int v23; // esi
  int v24; // eax
  int v25; // eax
  unsigned int j; // edx
  _QWORD v27[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  struct _POINTL v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  HDEV v32; // [rsp+68h] [rbp-A0h]
  OBJECT *v33; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v34[40]; // [rsp+78h] [rbp-90h] BYREF
  int v35; // [rsp+A0h] [rbp-68h]
  struct _SPRITESTATE *v36[24]; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD v37[4]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v38[4]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v39[16]; // [rsp+17Ch] [rbp+74h] BYREF
  char v40; // [rsp+18Ch] [rbp+84h]
  __int64 v41; // [rsp+1B0h] [rbp+A8h]
  __int64 v42; // [rsp+1C8h] [rbp+C0h]
  int v43; // [rsp+1D0h] [rbp+C8h]
  int v44; // [rsp+1F8h] [rbp+F0h]
  __int64 v45; // [rsp+208h] [rbp+100h]
  _BYTE v46[4]; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v47[16]; // [rsp+21Ch] [rbp+114h] BYREF
  char v48; // [rsp+22Ch] [rbp+124h]
  __int64 v49; // [rsp+250h] [rbp+148h]
  __int64 v50; // [rsp+268h] [rbp+160h]
  int v51; // [rsp+270h] [rbp+168h]
  int v52; // [rsp+298h] [rbp+190h]
  __int64 v53; // [rsp+2A8h] [rbp+1A0h]
  _DWORD v54[84]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _DWORD v55[84]; // [rsp+408h] [rbp+300h] BYREF

  v32 = a1;
  v3 = a1;
  v28 = 0LL;
  memset_0(v54, 0, 0x144uLL);
  memset_0(v55, 0, 0x144uLL);
  v5 = v3 + 20;
  if ( *((_QWORD *)v3 + 11) )
  {
    if ( (a2 & 4) != 0 )
    {
      Gre::Base::Globals(v4);
      vSpComputeNoPresentRegion((struct _SPRITESTATE *)(v3 + 20), 1);
    }
    for ( i = *((_QWORD *)v3 + 11); ; i = *(_QWORD *)(i + 24) )
    {
      if ( !i )
      {
        return;
      }
      v7 = *(_QWORD *)(i + 72);
      if ( v7 )
      {
        break;
      }
LABEL_12:
      ;
    }
    UserVisrgnFromHwnd((HRGN *)v5 + 133, v7, 0);
    RGNMEMOBJ::RGNMEMOBJ((__int64)v27);
    RGNOBJAPI::RGNOBJAPI((__int64)&v33, *((_QWORD *)v5 + 133), 0LL, 0LL);
    if ( !v33 || !v27[0] || !(unsigned int)RGNOBJ::bCopy((__int64)v27, (__int64)&v33) )
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)v27);
LABEL_7:
      if ( !v35 )
      {
        RGNOBJ::UpdateUserRgn((__int64)&v33);
      }
      if ( v33 )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(v33);
      }
      PopThreadGuardedObject((__int64)v34);
      goto LABEL_12;
    }
    LODWORD(v28) = -*((_DWORD *)v3 + 644);
    HIDWORD(v28) = -*((_DWORD *)v3 + 645);
    RGNOBJ::bOffset((__int64)v27, (__int64)&v28);
    v8 = *(_QWORD *)(i + 184);
    v9 = 1;
    v10 = v27[0];
    v29 = (struct _POINTL)v27[0];
    if ( v8 )
    {
      v11 = *(_DWORD *)(i + 116);
      v12 = *(_DWORD *)(i + 112) + *(_DWORD *)(i + 104) - *(_DWORD *)(i + 96);
      v37[0] = *(_DWORD *)(i + 112);
      v37[2] = v12;
      v13 = v11 + *(_DWORD *)(i + 108) - *(_DWORD *)(i + 100);
      v37[1] = v11;
      v37[3] = v13;
      v42 = 0LL;
      v43 = 0;
      v44 = 1;
      v45 = 0LL;
      v41 = 0LL;
      v50 = 0LL;
      v51 = 0;
      v52 = 1;
      v53 = 0LL;
      v49 = 0LL;
      XCLIPOBJ::vSetup((__int64)v38, v8, (__int64)v37, 0LL);
      XCLIPOBJ::vSetup((__int64)v46, v10, (__int64)v37, 0LL);
      ERECTL::bEmpty((ERECTL *)v39);
      v14 = ERECTL::bEmpty((ERECTL *)v47);
      if ( v15 == v14 )
      {
        if ( !v40 )
        {
          v16 = (struct _POINTL *)(i + 112);
          if ( !v48 )
          {
            goto LABEL_22;
          }
        }
        if ( v40 == v48 )
        {
          XCLIPOBJ::cEnumStart((XCLIPOBJ *)v38, 0, 0, 4u, 0x64u);
          XCLIPOBJ::cEnumStart((XCLIPOBJ *)v46, 0, 0, 4u, 0x64u);
          v20 = 1;
          v21 = 1;
          while ( 1 )
          {
            v22 = 0;
            v23 = 0;
            v54[0] = 0;
            v55[0] = 0;
            if ( v20 )
            {
              v24 = XCLIPOBJ::bEnum((XCLIPOBJ *)v38, 0x144u, (char *)v54, 0LL);
              v22 = v54[0];
              v20 = v24;
            }
            if ( v21 )
            {
              v25 = XCLIPOBJ::bEnum((XCLIPOBJ *)v46, 0x144u, (char *)v55, 0LL);
              v23 = v55[0];
              v21 = v25;
            }
            if ( v22 != v23 )
            {
              break;
            }
            for ( j = 0; j < v22; ++j )
            {
              if ( v55[4 * j + 1] != v54[4 * j + 1]
                || v55[4 * j + 2] != v54[4 * j + 2]
                || v55[4 * j + 3] != v54[4 * j + 3]
                || v55[4 * j + 4] != v54[4 * j + 4] )
              {
                goto LABEL_49;
              }
            }
            if ( !v20 )
            {
              v9 = 1;
              v16 = (struct _POINTL *)(i + 112);
              if ( !v21 )
              {
                goto LABEL_22;
              }
            }
          }
        }
      }
LABEL_49:
      v9 = 0;
      v16 = (struct _POINTL *)(i + 112);
    }
    else
    {
      v9 = 0;
      v16 = (struct _POINTL *)(i + 112);
    }
LABEL_22:
    vSpFreeClipResources((struct SPRITE *)i);
    v17 = (__int64)v29;
    *(struct _POINTL *)(i + 184) = v29;
    REGION::vStamp(v17);
    v30 = *(_QWORD *)v5;
    SPRITELOCK::SPRITELOCK((__int64)&v31, (__int64)&v30);
    SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v36, (struct PDEVOBJ *)&v30);
    *(_DWORD *)i &= ~1u;
    if ( (unsigned int)RGNOBJ::bInside((__int64)v27, (__int64)(v5 + 10)) != 2 )
    {
      *(_DWORD *)i |= 1u;
    }
    bSpUpdatePosition((struct SPRITE *)i, v16, 0, 0);
    if ( *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v19, v18) + 96) + 4824LL) )
    {
      vSpCheckForWndobjOverlap((struct _SPRITESTATE *)v5, (struct _RECTL *)(i + 80), (struct _RECTL *)(i + 80));
    }
    if ( !v9 )
    {
      if ( *((_QWORD *)v5 + 130) )
      {
        v29 = 0LL;
        vSpUpdateLockedScreenAreas((struct _SPRITESTATE *)v5, &v29, (struct _RECTL *)(i + 80), 0LL, 1);
      }
      vSpRedrawSprite((struct SPRITE *)i);
    }
    SPRITEDDIACCESS::~SPRITEDDIACCESS(v36);
    SPRITELOCK::~SPRITELOCK((__int64)&v31);
    v3 = v32;
    goto LABEL_7;
  }
}
