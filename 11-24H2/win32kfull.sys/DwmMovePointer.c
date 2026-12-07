/*
 * XREFs of ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 * Callers:
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?vMovePointer@@YAXPEAUHDEV__@@HHJ@Z
 *     EngpMovePointer
 *     GreMovePointer
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ?GrepUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?hspGetNeighborSprite@@YAPEAUHSPRITE__@@PEAU1@_N1@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?vSpDwmUpdateSpriteVisibility@@YAXPEAVDWMSPRITE@@_N@Z
 *     ?vSpDwmZorderSprite@@YAXPEAUHSPRITE__@@0@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     GreUpdateSprite
 */

void __fastcall DwmMovePointer(struct _SURFOBJ *a1, int a2, int a3, struct _RECTL *a4, char a5)
{
  int v5; // esi
  struct Gre::Base::SESSION_GLOBALS *v8; // rax
  HDEV hdev; // rbx
  struct Gre::Base::SESSION_GLOBALS *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 **v15; // rdx
  __int64 v16; // rcx
  __int64 **v17; // rdx
  __int64 v18; // rcx
  ULONG64 v19; // r14
  __int64 **v20; // rdx
  __int64 v21; // rcx
  __int64 **v22; // rdx
  __int64 v23; // rbx
  Gre::Base *v24; // rbx
  Gre::Base *v25; // rcx
  __int64 v26; // rdx
  OBJECT *v27; // rax
  __int64 v28; // rdx
  _QWORD *v29; // rdi
  HDEV v30; // rbx
  Gre::Base *v31; // rcx
  struct Gre::Base::SESSION_GLOBALS *v32; // rax
  Gre::Base *v33; // rcx
  struct Gre::Base::SESSION_GLOBALS *v34; // rax
  Gre::Base *v35; // rcx
  __int64 v36; // rdx
  struct DWMSPRITE *v37; // rbx
  __int64 v38; // rsi
  Gre::Base *v39; // rcx
  __int64 v40; // rdx
  __int64 NeighborSprite; // rsi
  Gre::Base *v42; // rcx
  __int64 v43; // rdx
  OBJECT *v44; // rcx
  Gre::Base *v45; // rsi
  Gre::Base *v46; // rcx
  __int64 v47; // rdx
  OBJECT *v48; // rax
  Gre::Base *v49; // rsi
  Gre::Base *v50; // rcx
  __int64 v51; // rdx
  OBJECT *v52; // rcx
  Gre::Base *v53; // rcx
  int v54; // [rsp+78h] [rbp-90h]
  __int128 v55; // [rsp+88h] [rbp-80h] BYREF
  __int128 v56; // [rsp+98h] [rbp-70h]
  OBJECT *v57; // [rsp+A8h] [rbp-60h]
  __int128 v58; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v59; // [rsp+C0h] [rbp-48h]
  OBJECT *v60; // [rsp+D0h] [rbp-38h]
  _OWORD v61[2]; // [rsp+D8h] [rbp-30h] BYREF
  OBJECT *v62; // [rsp+F8h] [rbp-10h]
  __int64 v63; // [rsp+108h] [rbp+0h] BYREF
  int v64; // [rsp+110h] [rbp+8h]
  struct Gre::Base::SESSION_GLOBALS *v65; // [rsp+118h] [rbp+10h]
  __int64 v66; // [rsp+120h] [rbp+18h]
  int v67; // [rsp+128h] [rbp+20h]
  _OWORD v68[2]; // [rsp+130h] [rbp+28h] BYREF
  _OWORD v69[2]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v70; // [rsp+170h] [rbp+68h]
  __int16 v71; // [rsp+178h] [rbp+70h]
  __int64 v72; // [rsp+188h] [rbp+80h] BYREF
  int v73; // [rsp+190h] [rbp+88h]
  struct Gre::Base::SESSION_GLOBALS *v74; // [rsp+198h] [rbp+90h]
  __int64 v75; // [rsp+1A0h] [rbp+98h]
  int v76; // [rsp+1A8h] [rbp+A0h]
  _OWORD v77[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _OWORD v78[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  __int64 v79; // [rsp+1F0h] [rbp+E8h]
  __int16 v80; // [rsp+1F8h] [rbp+F0h]
  struct tagPOINT v81; // [rsp+248h] [rbp+140h] BYREF
  int v82; // [rsp+258h] [rbp+150h]
  struct _RECTL *v83; // [rsp+260h] [rbp+158h] BYREF

  v83 = a4;
  v82 = a3;
  v5 = a3;
  v8 = Gre::Base::Globals((Gre::Base *)a1);
  hdev = a1->hdev;
  v10 = v8;
  v11 = *((_QWORD *)v8 + 17);
  if ( *(_DWORD *)(v11 + 100) && *(_QWORD *)(v11 + 136) )
  {
    v12 = *(_QWORD *)v10 + 520LL;
    GreAcquireSemaphoreInternal(v12);
    GrepAcquireLockValidate<7>();
    if ( *(_QWORD *)(*((_QWORD *)v10 + 17) + 144LL) != *(_QWORD *)(*((_QWORD *)v10 + 17) + 136LL) )
    {
      v18 = *((_QWORD *)v10 + 17);
      v19 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      if ( (unsigned int)(v19 - *(_DWORD *)(v18 + 164)) >= *(_DWORD *)(v18 + 168) )
      {
        v38 = *(_QWORD *)(v18 + 136);
        v58 = 0LL;
        v59 = 0LL;
        PushThreadGuardedObject(
          (__int64)&v58,
          (__int64)&v58,
          (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
        v60 = 0LL;
        Gre::Base::Globals(v39);
        if ( v38 )
        {
          LOBYTE(v40) = 15;
          v60 = (OBJECT *)HmgLock(v38, v40);
        }
        NeighborSprite = hspGetNeighborSprite(*(Gre::Base **)(*((_QWORD *)v10 + 17) + 136LL), 0, 0);
        memset(v61, 0, sizeof(v61));
        PushThreadGuardedObject(
          (__int64)v61,
          (__int64)v61,
          (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
        v62 = 0LL;
        Gre::Base::Globals(v42);
        if ( NeighborSprite )
        {
          LOBYTE(v43) = 15;
          v44 = (OBJECT *)HmgLock(NeighborSprite, v43);
          v62 = v44;
        }
        else
        {
          v44 = v62;
        }
        if ( v60 && v44 )
        {
          if ( *((_DWORD *)v44 + 14) == *((_DWORD *)v60 + 14) && *((_DWORD *)v44 + 15) == *((_DWORD *)v60 + 15) )
          {
            v49 = *(Gre::Base **)(*((_QWORD *)v10 + 17) + 144LL);
            while ( v49 != *(Gre::Base **)(*((_QWORD *)v10 + 17) + 136LL) )
            {
              v55 = 0LL;
              v56 = 0LL;
              PushThreadGuardedObject(
                (__int64)&v55,
                (__int64)&v55,
                (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
              v57 = 0LL;
              Gre::Base::Globals(v50);
              if ( v49 )
              {
                LOBYTE(v51) = 15;
                v52 = (OBJECT *)HmgLock((__int64)v49, v51);
                v57 = v52;
              }
              else
              {
                v52 = v57;
              }
              if ( v52 && (*((_DWORD *)v52 + 37) & 1) != 0 )
              {
                vSpDwmUpdateSpriteVisibility(v52, 0);
                goto LABEL_50;
              }
              v49 = (Gre::Base *)hspGetNeighborSprite(v49, 1, 0);
              if ( v57 )
              {
                OBJECT::InterlockedDecrementExclusiveLockCount(v57);
              }
              v57 = 0LL;
              PopThreadGuardedObject((__int64)&v55);
            }
          }
          else
          {
            v45 = *(Gre::Base **)(*((_QWORD *)v10 + 17) + 144LL);
            v55 = 0LL;
            v56 = 0LL;
            PushThreadGuardedObject(
              (__int64)&v55,
              (__int64)&v55,
              (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
            v57 = 0LL;
            Gre::Base::Globals(v46);
            if ( v45 )
            {
              LOBYTE(v47) = 15;
              v48 = (OBJECT *)HmgLock((__int64)v45, v47);
              v57 = v48;
            }
            else
            {
              v48 = v57;
            }
            if ( v48 )
            {
              vSpDwmUpdateSpriteVisibility(v48, 0);
            }
            *(_QWORD *)(*((_QWORD *)v10 + 17) + 144LL) = hspGetNeighborSprite(v45, 1, 0);
            vSpDwmZorderSprite((__int64)v45, *(_QWORD *)(*((_QWORD *)v10 + 17) + 136LL));
            *(_QWORD *)(*((_QWORD *)v10 + 17) + 136LL) = v45;
LABEL_50:
            if ( v57 )
            {
              OBJECT::InterlockedDecrementExclusiveLockCount(v57);
            }
            v57 = 0LL;
            PopThreadGuardedObject((__int64)&v55);
          }
          *(_DWORD *)(*((_QWORD *)v10 + 17) + 164LL) = v19;
          v44 = v62;
        }
        if ( v44 )
        {
          OBJECT::InterlockedDecrementExclusiveLockCount(v44);
        }
        v62 = 0LL;
        PopThreadGuardedObject((__int64)v61);
        if ( v60 )
        {
          OBJECT::InterlockedDecrementExclusiveLockCount(v60);
        }
        v60 = 0LL;
        PopThreadGuardedObject((__int64)&v58);
        v5 = v82;
      }
    }
    v13 = (__int64 *)(hdev + 880);
    v14 = *((_QWORD *)hdev + 440);
    if ( a2 == -1 )
    {
      if ( *(__int64 **)(v14 + 8) != v13
        || (v20 = (__int64 **)*((_QWORD *)hdev + 441), *v20 != v13)
        || (*v20 = (__int64 *)v14,
            *(_QWORD *)(v14 + 8) = v20,
            v21 = *((_QWORD *)v10 + 17) + 104LL,
            v22 = *(__int64 ***)(*((_QWORD *)v10 + 17) + 112LL),
            *v22 != (__int64 *)v21) )
      {
LABEL_8:
        __fastfail(3u);
      }
      *v13 = v21;
      *((_QWORD *)hdev + 441) = v22;
      *v22 = v13;
      *(_QWORD *)(v21 + 8) = v13;
      v23 = *((_QWORD *)v10 + 17);
      if ( *(_QWORD *)(v23 + 120) == v23 + 120 )
      {
        v24 = *(Gre::Base **)(v23 + 144);
        while ( v24 )
        {
          v58 = 0LL;
          v59 = 0LL;
          PushThreadGuardedObject(
            (__int64)&v58,
            (__int64)&v58,
            (__int64)UnexpectedThreadTerminationHandler<DWMSPRITEREF>::OnUnexpectedThreadTerminationStatic);
          v60 = 0LL;
          Gre::Base::Globals(v25);
          LOBYTE(v26) = 15;
          v27 = (OBJECT *)HmgLock((__int64)v24, v26);
          v60 = v27;
          if ( v27 )
          {
            vSpDwmUpdateSpriteVisibility(v27, 0);
          }
          v24 = (Gre::Base *)hspGetNeighborSprite(v24, 1, 0);
          if ( v60 )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(v60);
          }
          v60 = 0LL;
          PopThreadGuardedObject((__int64)&v58);
        }
      }
    }
    else
    {
      if ( *(__int64 **)(v14 + 8) != v13 )
      {
        goto LABEL_8;
      }
      v15 = (__int64 **)*((_QWORD *)hdev + 441);
      if ( *v15 != v13 )
      {
        goto LABEL_8;
      }
      *v15 = (__int64 *)v14;
      *(_QWORD *)(v14 + 8) = v15;
      v16 = *((_QWORD *)v10 + 17) + 120LL;
      v17 = *(__int64 ***)(*((_QWORD *)v10 + 17) + 128LL);
      if ( *v17 != (__int64 *)v16 )
      {
        goto LABEL_8;
      }
      *v13 = v16;
      *((_QWORD *)hdev + 441) = v17;
      *v17 = v13;
      *(_QWORD *)(v16 + 8) = v13;
      v28 = *((_QWORD *)v10 + 17);
      v81.x = a2 + *((_DWORD *)hdev + 644) - *(_DWORD *)(v28 + 152);
      v81.y = v5 + *((_DWORD *)hdev + 645) - *(_DWORD *)(v28 + 156);
      v29 = *(_QWORD **)(v28 + 136);
      DrvPixelSpaceToUniformSpacePoint((__int64)&v81, (__int64)&v81.y);
      v30 = a1->hdev;
      v32 = Gre::Base::Globals(v31);
      v75 = 0LL;
      v74 = v32;
      v72 = 0LL;
      v73 = 0;
      v76 = 0;
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v77);
      UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v78);
      v79 = 0LL;
      v80 = 1;
      v34 = Gre::Base::Globals(v33);
      v66 = 0LL;
      v65 = v34;
      v63 = 0LL;
      v64 = 0;
      v67 = 0;
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v68);
      UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v69);
      v70 = 0LL;
      v71 = 1;
      GrepUpdateSprite(
        v30,
        0LL,
        v29,
        (struct OPTAPIDCOBJ *)&v72,
        &v81,
        0LL,
        (struct OPTAPIDCOBJ *)&v63,
        0LL,
        0,
        0LL,
        0x40200000u,
        0LL,
        0LL,
        1,
        0,
        0);
      if ( (_BYTE)v71 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v63);
      }
      v63 = 0LL;
      PopThreadGuardedObject((__int64)v69);
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v63);
      PopThreadGuardedObject((__int64)v68);
      if ( (_BYTE)v80 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v72);
      }
      v72 = 0LL;
      PopThreadGuardedObject((__int64)v78);
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v72);
      PopThreadGuardedObject((__int64)v77);
      Gre::Base::Globals(v35);
      if ( v29 )
      {
        LOBYTE(v36) = 15;
        v37 = (struct DWMSPRITE *)HmgShareLockCheck((__int64)v29, v36);
        if ( v37 )
        {
          if ( (a5 & 4) != 0 )
          {
            v53 = (Gre::Base *)a1->hdev;
            LODWORD(v83) = 0x1000000;
            GreUpdateSprite(
              v53,
              0LL,
              v29,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0,
              (struct _BLENDFUNCTION *)&v83,
              0x21200002u,
              0LL,
              0LL,
              1,
              v54,
              0);
          }
          if ( v37 != (struct DWMSPRITE *)-88LL )
          {
            GreAcquirePushLockExclusive((__int64)v37 + 88);
          }
          vSpDwmUpdateSpriteVisibility(v37, 1u);
          if ( v37 != (struct DWMSPRITE *)-88LL )
          {
            GreReleasePushLockExclusive((__int64)v37 + 88);
          }
          DEC_SHARE_REF_CNT((__int64)v37);
        }
      }
    }
    if ( v12 )
    {
      GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v12);
    }
  }
}
