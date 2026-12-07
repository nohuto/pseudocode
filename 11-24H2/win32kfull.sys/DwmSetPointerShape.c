/*
 * XREFs of ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 * Callers:
 *     EngSetPointerShape
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VDWMSPRITEREF@@@@QEAA@XZ
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     ?AltLockSpriteObj@DWMALTSPRITEREF@@AEAAXPEAUHSPRITE__@@@Z
 *     ?bSpDwmUpdateCursor@@YAHPEAUHSPRITE__@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_BLENDFUNCTION@@@Z
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 *     ?hspGetNeighborSprite@@YAPEAUHSPRITE__@@PEAU1@_N1@Z
 *     ?vSpDwmDestroyCursorSprites@@YAXPEAUHDEV__@@@Z
 *     ?vSpDwmUpdateSpriteVisibility@@YAXPEAVDWMSPRITE@@_N@Z
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 *     DwmAsyncUpdateCursorHotspot
 *     Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DwmSetPointerShape(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _XLATEOBJ *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        struct _POINTL *a9,
        unsigned int a10)
{
  HDEV hdev; // rbx
  struct Gre::Base::SESSION_GLOBALS *v14; // rax
  struct Gre::Base::SESSION_GLOBALS *v15; // rdi
  unsigned int v16; // r12d
  _QWORD *v17; // rbx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  char v21; // r14
  unsigned int v22; // esi
  unsigned int v23; // r15d
  struct _RECTL *v24; // r9
  struct _POINTL *v25; // rbx
  int v26; // eax
  struct SPRITE *SpriteInternal; // rax
  __int64 v28; // rcx
  Gre::Base *v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rcx
  Gre::Base *v32; // rdx
  Gre::Base *v33; // rsi
  __int64 NeighborSprite; // rax
  Gre::Base *v35; // r15
  struct DWMSPRITE *v36; // rbx
  char *v37; // rcx
  Gre::Base *v38; // rbx
  struct _SURFOBJ *v39; // r15
  __int64 v40; // rsi
  struct _XLATEOBJ *v41; // r9
  struct _RECTL *v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rbx
  int v47; // eax
  __int64 v48; // rbx
  void *v49; // rax
  __int64 v51; // [rsp+68h] [rbp-31h] BYREF
  _OWORD v52[2]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v53; // [rsp+90h] [rbp-9h]
  struct DWMSPRITE *v54; // [rsp+E8h] [rbp+4Fh] BYREF
  struct _SURFOBJ *v55; // [rsp+F0h] [rbp+57h]
  struct _SURFOBJ *v56; // [rsp+F8h] [rbp+5Fh]
  struct _XLATEOBJ *v57; // [rsp+100h] [rbp+67h] BYREF

  v57 = a4;
  v56 = a3;
  v55 = a2;
  hdev = a1->hdev;
  v14 = Gre::Base::Globals((Gre::Base *)a1);
  v15 = v14;
  v16 = 2;
  if ( *(_DWORD *)(*((_QWORD *)v14 + 17) + 100LL) )
  {
    if ( a2 || a3 )
    {
      UnexpectedThreadTerminationHandler<DWMSPRITEREF>::UnexpectedThreadTerminationHandler<DWMSPRITEREF>(v52);
      v21 = a10;
      v53 = 0LL;
      v22 = ((a10 >> 8) & 0xF) + 1;
      if ( (unsigned __int8)(a10 >> 12) )
      {
        v23 = 0x3E8u / (unsigned __int8)(a10 >> 12);
      }
      else
      {
        v23 = 0;
      }
      LODWORD(v57) = 0x1000000;
      SEMOBJ<7>::SEMOBJ<7>(&v51, v15);
      if ( *(_DWORD *)(*((_QWORD *)v15 + 17) + 160LL) < v22 )
      {
        v25 = a9;
        do
        {
          if ( a7 == -1 && a8 == -1 || (v26 = 1, (v21 & 0x40) != 0) )
          {
            v26 = 0;
          }
          SpriteInternal = GreCreateSpriteInternal(
                             (Gre::Base *)a1->hdev,
                             0LL,
                             v25,
                             0LL,
                             0x9900u,
                             1,
                             v26,
                             0,
                             0,
                             0,
                             0,
                             0LL);
          if ( !SpriteInternal )
          {
            break;
          }
          v28 = *((_QWORD *)v15 + 17);
          if ( !*(_QWORD *)(v28 + 136) )
          {
            *(_QWORD *)(v28 + 136) = SpriteInternal;
          }
          *(_QWORD *)(*((_QWORD *)v15 + 17) + 144LL) = SpriteInternal;
          ++*(_DWORD *)(*((_QWORD *)v15 + 17) + 160LL);
        }
        while ( *(_DWORD *)(*((_QWORD *)v15 + 17) + 160LL) < v22 );
      }
      while ( 1 )
      {
        v30 = *((_QWORD *)v15 + 17);
        if ( *(_DWORD *)(v30 + 160) <= v22 )
        {
          break;
        }
        v29 = *(Gre::Base **)(v30 + 144);
        *(_QWORD *)(*((_QWORD *)v15 + 17) + 144LL) = hspGetNeighborSprite(v29, 1, 0);
        GreDeleteSpriteInternal((Gre::Base *)a1->hdev, 0LL, v29, 1);
        --*(_DWORD *)(*((_QWORD *)v15 + 17) + 160LL);
      }
      *(_DWORD *)(v30 + 168) = v23;
      v31 = *((_QWORD *)v15 + 17);
      v32 = *(Gre::Base **)(v31 + 136);
      if ( v32 )
      {
        v33 = *(Gre::Base **)(v31 + 144);
        if ( v33 != v32 )
        {
          do
          {
            NeighborSprite = hspGetNeighborSprite(v33, 1, 0);
            v54 = 0LL;
            v35 = (Gre::Base *)NeighborSprite;
            DWMALTSPRITEREF::AltLockSpriteObj((DWMALTSPRITEREF *)&v54, (__int64)v33);
            v36 = v54;
            if ( v54 )
            {
              v37 = (char *)v54 + 88;
              v54 = (struct DWMSPRITE *)((char *)v54 + 88);
              if ( v36 != (struct DWMSPRITE *)-88LL )
              {
                GreAcquirePushLockExclusive((__int64)v37);
              }
              vSpDwmUpdateSpriteVisibility(v36, 0);
              Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v54, 0);
            }
            v33 = v35;
            if ( v36 )
            {
              DEC_SHARE_REF_CNT((__int64)v36);
            }
            v31 = *((_QWORD *)v15 + 17);
          }
          while ( v35 != *(Gre::Base **)(v31 + 136) );
        }
        v38 = *(Gre::Base **)(v31 + 144);
        if ( v38 )
        {
          v39 = v56;
          while ( 1 )
          {
            v40 = hspGetNeighborSprite(v38, 1, 0);
            if ( !(unsigned int)bSpDwmUpdateCursor(
                                  v38,
                                  v55,
                                  v39,
                                  v41,
                                  (struct _RECTL *)a9,
                                  (struct _BLENDFUNCTION *)((unsigned __int64)&v57 & -(__int64)((v21 & 0x40) != 0))) )
            {
              break;
            }
            v38 = (Gre::Base *)v40;
            if ( !v40 )
            {
              goto LABEL_41;
            }
          }
          v16 = 0;
        }
        else
        {
LABEL_41:
          v16 = 2;
        }
        v42 = (struct _RECTL *)a9;
        *(_DWORD *)(*((_QWORD *)v15 + 17) + 152LL) = a5 - a9->x;
        *(_DWORD *)(*((_QWORD *)v15 + 17) + 156LL) = a6 - v42->top;
        if ( (unsigned int)Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline()
          && !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
        {
          v46 = *((_QWORD *)v15 + 17);
          LODWORD(v57) = *(_DWORD *)(v46 + 152);
          v47 = *(_DWORD *)(v46 + 156);
          v48 = *(_QWORD *)(v46 + 136);
          HIDWORD(v57) = v47;
          v49 = (void *)UserReferenceDwmApiPort(v44, v43, v45, v24);
          DwmAsyncUpdateCursorHotspot(v49, v48, (__int64)v57);
        }
      }
      if ( v51 )
      {
        GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v51);
      }
      DwmMovePointer(a1, a7, a8, v24, (v21 & 0x60) != 0 ? 4 : 0);
      DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v52);
    }
    else
    {
      SEMOBJ<7>::SEMOBJ<7>((__int64 *)&v57, v14);
      v17 = hdev + 880;
      v18 = *v17;
      if ( *(_QWORD **)(*v17 + 8LL) != v17 || (v19 = (_QWORD *)v17[1], (_QWORD *)*v19 != v17) )
      {
        __fastfail(3u);
      }
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
      v17[1] = v17;
      *v17 = v17;
      v20 = *((_QWORD *)v15 + 17);
      if ( *(_QWORD *)(v20 + 104) == v20 + 104 && *(_QWORD *)(v20 + 120) == v20 + 120 )
      {
        vSpDwmDestroyCursorSprites((Gre::Base *)a1->hdev);
      }
      if ( v57 )
      {
        GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, (__int64)v57);
      }
    }
  }
  return v16;
}
