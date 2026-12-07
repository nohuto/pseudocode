/*
 * XREFs of ?vSpComputeUnlockedRegion@@YAXPEAU_SPRITESTATE@@@Z
 * Callers:
 *     ?bSpTearDownSprites@@YAHPEAUHDEV__@@PEAU_RECTL@@H@Z
 *     ?vSpComputeNoPresentRegion@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vSpDeviceControlSprites@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@K@Z
 *     ?vSpDeviceWndobjChange@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@@Z
 *     ?vSpRedrawSpriteOverlapPresent@@YAXPEAUHDEV__@@@Z
 *     vSpUnTearDownSprites
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??0UNDODESKTOPCOORD@@QEAA@PEAVEWNDOBJ@@PEAU_SPRITESTATE@@@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1UNDODESKTOPCOORD@@QEAA@XZ
 *     ?DxDdEnumLockedSurfaceRect@@YAPEAXPEAUHDEV__@@PEAXPEAU_RECTL@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?sizl@PDEVOBJ@@QEAA?AUtagSIZE@@XZ
 *     ?vSpComputeSpriteRanges@@YAXPEAU_SPRITESTATE@@W4vSpComputeSpriteRangesOptions@@@Z
 *     __security_check_cookie
 */

void __fastcall vSpComputeUnlockedRegion(HDEV *a1)
{
  HDEV v1; // rbx
  struct Gre::Base::SESSION_GLOBALS *v3; // rax
  int v4; // edx
  HDEV v5; // rcx
  struct Gre::Base::SESSION_GLOBALS *v6; // r12
  __int64 v7; // r15
  int v8; // r14d
  void **i; // rdx
  __int64 v10; // r9
  void **v11; // rsi
  Gre::Base *v12; // rcx
  struct Gre::Base::SESSION_GLOBALS *v13; // rax
  __int64 j; // rsi
  __int64 k; // rbx
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v20; // rax
  bool v21; // zf
  HDEV v22; // [rsp+20h] [rbp-60h] BYREF
  __int64 v23; // [rsp+28h] [rbp-58h] BYREF
  HDEV v24; // [rsp+30h] [rbp-50h] BYREF
  __int64 v25; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v26[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v27; // [rsp+50h] [rbp-30h] BYREF
  struct _RECTL v28; // [rsp+60h] [rbp-20h] BYREF

  v1 = *a1;
  v27 = 0LL;
  v26[0] = v1;
  v3 = Gre::Base::Globals((Gre::Base *)a1);
  v5 = a1[130];
  v6 = v3;
  if ( v5 )
  {
    v24 = a1[130];
    RGNOBJ::vDeleteRGNOBJ((__int64)&v24);
    a1[130] = 0LL;
  }
  v7 = *(_QWORD *)(W32GetSessionState((_DWORD)v5, v4) + 96);
  if ( *(_QWORD *)(v7 + 4824) || a1[131] || *((_DWORD *)v1 + 658) )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v22);
    if ( v22 )
    {
      v8 = 0;
      *(_QWORD *)&v27 = 0LL;
      *((_QWORD *)&v27 + 1) = **(_QWORD **)&PDEVOBJ::sizl((PDEVOBJ *)v26, &v25);
      RGNOBJ::vSet((__int64)&v22, (__int64)&v27);
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v24);
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v23);
      if ( !v24 || !v23 )
      {
        goto LABEL_36;
      }
      v28 = 0LL;
      GreLockDisplayDevice((__int64)v1);
      for ( i = 0LL; ; i = v11 )
      {
        v11 = DxDdEnumLockedSurfaceRect(v1, i, &v28);
        if ( !v11 )
        {
          break;
        }
        RGNOBJ::vSet((__int64)&v24, (__int64)&v28);
        RGNOBJ::bCopy((__int64)&v23, (__int64)&v22);
        LOBYTE(v10) = 4;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v22, (__int64)&v23, (__int64)&v24, v10) )
        {
          v8 = 1;
        }
        else
        {
          RGNOBJ::vSet((__int64)&v22);
        }
      }
      GreUnlockDisplayDevice((__int64)v1);
      v13 = Gre::Base::Globals(v12);
      SEMOBJ<33>::SEMOBJ<33>(&v25, v13);
      for ( j = *(_QWORD *)(v7 + 4824); j; j = *(_QWORD *)(j + 8) )
      {
        for ( k = *(_QWORD *)(j + 24); k; k = *(_QWORD *)(k + 160) )
        {
          UNDODESKTOPCOORD::UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v26, (struct EWNDOBJ *)k, (struct _SPRITESTATE *)a1);
          if ( (*(_DWORD *)(k + 184) & 0x1000000) != 0 )
          {
            RGNOBJ::bCopy((__int64)&v23, (__int64)&v22);
            LOBYTE(v16) = 4;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v22, (__int64)&v23, k + 56, v16) )
            {
              v8 = 1;
            }
            else
            {
              RGNOBJ::vSet((__int64)&v22);
            }
          }
          UNDODESKTOPCOORD::~UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v26);
        }
      }
      if ( a1[131] )
      {
        v26[0] = a1[131];
        RGNOBJ::bCopy((__int64)&v23, (__int64)&v22);
        LOBYTE(v17) = 8;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v22, (__int64)&v23, (__int64)v26, v17) )
        {
          v8 = 1;
        }
        else
        {
          RGNOBJ::vSet((__int64)&v22);
        }
      }
      v18 = v25;
      if ( v25 )
      {
        GlobalLockName = GrepGetGlobalLockName(33);
        EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v18);
        v20 = GreGetCurrentThreadCrossSessionCheck();
        if ( v20 )
        {
          v21 = (*(_QWORD *)v20 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
          *(_QWORD *)v20 &= ~0x200000000uLL;
          if ( v21 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v18);
      }
      if ( v8 == 1 )
      {
        REGION::vStamp((__int64)v22);
        a1[130] = v22;
      }
      else
      {
LABEL_36:
        RGNOBJ::vDeleteRGNOBJ((__int64)&v22);
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v23);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v24);
    }
  }
  *((_DWORD *)a1 + 29) = 0;
  vSpComputeSpriteRanges((__int64)a1);
  ++*((_DWORD *)v6 + 1060);
}
