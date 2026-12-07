/*
 * XREFs of ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 * Callers:
 *     ?GdiSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?vMovePointer@@YAXPEAUHDEV__@@HHJ@Z
 *     EngpMovePointer
 *     GreMovePointer
 * Callees:
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepIsLockOwnedExclusiveByCurrentThread@$05USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vLock@PIDLOCKSPRITEAREA@@QEAAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vLock@SINGLEREADERLOCK@@QEAAXXZ
 *     ?vLockExclusive@SPRITERANGELOCK@@QEAAXXZ
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpZorderSprite@@YAXPEAUHDEV__@@PEAVSPRITE@@1@Z
 *     ?vUnlock@?$SEMOBJ@$05@@QEAAXXZ
 *     ?vUnlock@PIDLOCKSPRITEAREA@@QEAAXXZ
 *     ?vUnlock@SINGLEREADERLOCK@@QEAAXXZ
 *     ?vUnlockExclusive@SPRITERANGELOCK@@QEAAXXZ
 */

void __fastcall GdiMovePointer(struct _SURFOBJ *a1, int a2, int a3, struct _RECTL *a4, int a5)
{
  HDEV hdev; // rax
  HDEV v9; // rdi
  __int64 v10; // rax
  struct Gre::Base::SESSION_GLOBALS *v11; // rax
  ULONG64 v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 i; // rax
  struct SPRITE *v17; // r8
  _ERESOURCE **v18; // rax
  int v19; // esi
  __int64 *v20; // r14
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 j; // rbx
  __int64 v24; // r13
  struct _RECTL *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // ecx
  __int64 v32; // rbx
  struct _GRETHREAD *v33; // rax
  __int128 v35; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v36; // [rsp+30h] [rbp-D0h]
  struct _RECTL v37; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  struct _SPRITESTATE *v40[30]; // [rsp+60h] [rbp-A0h] BYREF
  struct _POINTL v41; // [rsp+160h] [rbp+60h] BYREF
  struct _RECTL *v42; // [rsp+178h] [rbp+78h] BYREF

  v42 = a4;
  hdev = a1->hdev;
  v41 = 0LL;
  v42 = (struct _RECTL *)hdev;
  v9 = hdev + 20;
  v10 = *((_QWORD *)hdev + 150);
  if ( v10 )
  {
    if ( *((_QWORD *)v9 + 141) != v10 )
    {
      v11 = Gre::Base::Globals((Gre::Base *)a1);
      SEMOBJ<6>::SEMOBJ<6>(&v38, v11);
      v12 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      if ( (unsigned int)(v12 - *((_DWORD *)v9 + 274)) >= *((_DWORD *)v9 + 275) )
      {
        SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v40, (struct PDEVOBJ *)&v42);
        v13 = *((_QWORD *)v9 + 141);
        v14 = *((_QWORD *)v9 + 140);
        v15 = v13;
        for ( i = *(_QWORD *)(v13 + 24); i != v14; i = *(_QWORD *)(i + 24) )
        {
          v15 = i;
        }
        if ( *(_DWORD *)(v15 + 80) == *(_DWORD *)(v14 + 80) && *(_DWORD *)(v15 + 84) == *(_DWORD *)(v14 + 84) )
        {
          while ( v13 != v14 )
          {
            if ( (*(_DWORD *)v13 & 0x20) != 0 )
            {
              bSpUpdatePosition((struct SPRITE *)v13, 0LL, 0, 0);
              break;
            }
            v13 = *(_QWORD *)(v13 + 24);
          }
        }
        else
        {
          bSpUpdatePosition(*((struct SPRITE **)v9 + 141), 0LL, 0, 0);
          v17 = (struct SPRITE *)*((_QWORD *)v9 + 140);
          *((_QWORD *)v9 + 141) = *(_QWORD *)(v13 + 24);
          vSpZorderSprite(a1->hdev, (struct SPRITE *)v13, v17);
          *((_QWORD *)v9 + 140) = v13;
        }
        *((_DWORD *)v9 + 274) = v12;
        SPRITEDDIACCESS::~SPRITEDDIACCESS(v40, v14);
      }
      SEMOBJ<6>::vUnlock(&v38);
    }
    v18 = (_ERESOURCE **)Gre::Base::Globals((Gre::Base *)a1);
    v19 = a5;
    v20 = (__int64 *)v18;
    if ( !a5 )
    {
      v19 = GrepIsLockOwnedExclusiveByCurrentThread<6,Gre::Base::SESSION_GLOBALS>(v18);
    }
    if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v42) )
    {
      v21 = *v20;
      EtwTraceGreLockAcquireSemaphoreSharedStarveExclusive((__int64)L"Sprite", *v20 + 1040);
      GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(
        (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedStarveExclusiveInternal,
        v21 + 1040);
    }
    else
    {
      GreAcquireSemaphore<6,>(v20);
    }
    if ( !v19 )
    {
      GreIncNonRBLockCount(*v20 + 1040);
    }
    SEMOBJ<8>::SEMOBJ<8>(&v39, (__int64)&v42);
    v35 = 0LL;
    v36 = 0LL;
    SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v40, (struct PDEVOBJ *)&v42);
    if ( a2 == -1 )
    {
      v41.x = 0x7FFFFFFF;
      v41.y = 0x7FFFFFFF;
      for ( j = *((_QWORD *)v9 + 141); j; j = *(_QWORD *)(j + 24) )
      {
        if ( !v19 )
        {
          SPRITERANGELOCK::vLockExclusive((SPRITERANGELOCK *)(v9 + 30));
          PIDLOCKSPRITEAREA::vLock((PIDLOCKSPRITEAREA *)&v35, (struct _SPRITESTATE *)v9, (struct _RECTL *)(j + 80));
          SINGLEREADERLOCK::vLock((SINGLEREADERLOCK *)(j + 248));
          *((_QWORD *)v9 + 168) = j;
        }
        if ( (_QWORD)v35 || v19 )
        {
          bSpUpdatePosition((struct SPRITE *)j, &v41, 0, 0);
          if ( v19 )
          {
            continue;
          }
        }
        *((_QWORD *)v9 + 168) = 0LL;
        SINGLEREADERLOCK::vUnlock((_KMUTANT **)(j + 248));
        PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)&v35);
        SPRITERANGELOCK::vUnlockExclusive((SPRITERANGELOCK *)(v9 + 30));
      }
    }
    else
    {
      v41.x = a2 - *((_DWORD *)v9 + 270);
      v41.y = a3 - *((_DWORD *)v9 + 271);
      v24 = *((_QWORD *)v9 + 140);
      if ( !v19 )
      {
        SPRITERANGELOCK::vLockExclusive((SPRITERANGELOCK *)(v9 + 30));
        PIDLOCKSPRITEAREA::vLock((PIDLOCKSPRITEAREA *)&v35, (struct _SPRITESTATE *)v9, (struct _RECTL *)(v24 + 80));
        SINGLEREADERLOCK::vLock((SINGLEREADERLOCK *)(v24 + 248));
        *((_QWORD *)v9 + 168) = v24;
      }
      bSpUpdatePosition((struct SPRITE *)v24, &v41, 0, 0);
      if ( !v19 )
      {
        *((_QWORD *)v9 + 168) = 0LL;
        SINGLEREADERLOCK::vUnlock((_KMUTANT **)(v24 + 248));
        PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)&v35);
        SPRITERANGELOCK::vUnlockExclusive((SPRITERANGELOCK *)(v9 + 30));
      }
      v37 = *(struct _RECTL *)(v24 + 80);
      if ( !v19 )
      {
        PIDLOCKSPRITEAREA::vLock((PIDLOCKSPRITEAREA *)&v35, (struct _SPRITESTATE *)v9, &v37);
      }
      if ( !(_QWORD)v35 && !v19 || (vSpRedrawSprite((struct SPRITE *)v24), !v19) )
      {
        PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)&v35);
      }
    }
    SPRITEDDIACCESS::~SPRITEDDIACCESS(v40, v22);
    if ( !v19 )
    {
      GreDecNonRBLockCount(*v20 + 1040);
    }
    if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v42) )
    {
      GreReleaseSemaphoreShared<6,>(v20);
    }
    else
    {
      GreReleaseSemaphoreExclusive<6,>(v20);
    }
    v25 = v42;
    if ( (v42[132].left & 0x80u) != 0 )
    {
      v26 = *(_QWORD *)&v42[159].left;
      v27 = 0LL;
      v28 = v26 + 24;
      v29 = -v26;
      v30 = v28 & -(__int64)(v29 != 0);
      if ( v30 )
      {
        v31 = *(_DWORD *)((v28 & -(__int64)(v29 != 0)) + 0x58);
        if ( (v31 & 0x80004000) != 0 && (v31 & 0x200) == 0 )
        {
          v27 = v30 - 24;
          GreLockDisplayDevice(*(_QWORD *)(v30 - 24 + 48));
          v25 = v42;
        }
      }
      PDEVOBJ::vSync(
        (__int64)&v42,
        (*(_QWORD *)&v25[159].left + 24LL) & -(__int64)(*(_QWORD *)&v25[159].left != 0LL),
        0LL,
        1LL);
      if ( v27 )
      {
        GreUnlockDisplayDevice(*(_QWORD *)(v27 + 48));
      }
    }
    PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)&v35);
    v32 = v39;
    if ( v39 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", v39);
      v33 = GreGetCurrentThreadCrossSessionCheck();
      if ( v33 )
      {
        if ( (*((_BYTE *)v33 + 16))-- == 1 )
        {
          *(_QWORD *)v33 &= ~0x100uLL;
        }
        if ( !*(_QWORD *)v33 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v32);
    }
  }
}
