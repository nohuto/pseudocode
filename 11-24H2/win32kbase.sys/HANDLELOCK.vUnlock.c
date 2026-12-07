/*
 * XREFs of ?vUnlock@HANDLELOCK@@QEAAXXZ
 * Callers:
 *     ??$vGarbageCollectObject@VBRUSHSELOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXPEAUHOBJ__@@@Z
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?HmgDecrementExclusiveReferenceCountExFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@W4HandleLockOptions@@PEAH@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?HmgIncrementShareReferenceCountFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@@Z
 *     ?HmgLockObjectForRemoval@@YAPEAXPEAUHOBJ__@@JJHEPEAK@Z
 *     ?HmgpThreadUnrestrictHandle@@YAXI@Z
 *     ?HmgQueryRemoveAttempted@@YAHPEAUHOBJ__@@E@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?HmgShareLockCheck2@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@E@Z
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_GRETHREAD@@PEAX@Z
 *     ?vAltUnlockFast@XDCOBJ@@QEAAXXZ
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     bDeleteBrush
 *     bDeleteSurface
 *     bPEBCacheHandle
 *     EngLockSurface
 *     GreGetBounds
 *     GreIsRendering
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetBrushOwner
 *     GreSetDCOrg
 *     GreSetRegionOwner
 *     GreSetSolidBrushLight
 *     HANDLELOCK_vUnlock
 *     HmgLockAndModifyHandleType
 *     HmgMarkDeletable
 *     HmgMarkLazyDelete
 *     HmgMarkUndeletable
 *     HmgMarkUnXferable
 *     HmgMarkXferable
 *     HmgReplaceObject
 *     HmgSetOwner
 *     HmgShareLock
 *     HmgShareLockCheckIgnoreStockBit
 *     HmgShareLockIgnoreStockBit
 *     HmgShareUnlockRemoveObject
 *     HmgSwapLockedHandleContents
 *     HmgUnlock
 *     INC_SHARE_REF_CNT
 *     SetOrCreateRectRgnIndirectPublic
 * Callees:
 *     <none>
 */

void __fastcall HANDLELOCK::vUnlock(HANDLELOCK *this)
{
  __int64 v2; // r9
  unsigned __int64 v3; // rdx
  unsigned int v4; // r8d
  __int64 v5; // r10
  unsigned int v6; // r11d
  __int64 v7; // r10
  __int64 v8; // rax
  __int64 v9; // r10
  unsigned int v10; // r8d
  __int64 v11; // r11
  _DWORD *v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // r11d
  __int64 v16; // r10
  __int64 v17; // rcx
  __int64 v18; // r9
  unsigned int v19; // r8d
  __int64 v20; // r10

  v2 = *(_QWORD *)(*((_QWORD *)this + 2) + 5672LL);
  v3 = **(unsigned int **)this;
  if ( (unsigned int)v3 >= 0x10000 )
  {
    v4 = (unsigned __int16)v3;
    if ( *(_DWORD *)v2 <= 0x10000u )
    {
      v3 = (unsigned __int16)v3;
    }
    else
    {
      v5 = *(_QWORD *)(v2 + 16);
      v6 = *(_DWORD *)(v5 + 2056);
      if ( (unsigned __int16)v3 >= v6 + ((*(unsigned __int16 *)(v5 + 2) + 0xFFFF) << 16) )
      {
        v8 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v3 >= v6 )
        {
          v7 = *(_QWORD *)(v5 + 8LL * ((((unsigned __int16)v3 - v6) >> 16) + 1) + 8);
          v4 = -65536 * (((unsigned __int16)v3 - v6) >> 16) - v6 + (unsigned __int16)v3;
        }
        else
        {
          v7 = *(_QWORD *)(v5 + 8);
        }
        v8 = 0LL;
        if ( v4 < *(_DWORD *)(v7 + 20) )
        {
          v8 = *(_QWORD *)v7 + 24LL * v4;
        }
      }
      if ( *(unsigned __int8 *)(v8 + 13) == WORD1(v3) )
      {
        v3 = (unsigned __int16)v3;
      }
    }
  }
  v9 = *(_QWORD *)(v2 + 16);
  v10 = *(_DWORD *)(v9 + 2056);
  if ( (unsigned int)v3 >= v10 + ((*(unsigned __int16 *)(v9 + 2) + 0xFFFF) << 16)
    || ((unsigned int)v3 >= v10
      ? (v11 = *(_QWORD *)(v9 + 8LL * ((((unsigned int)v3 - v10) >> 16) + 1) + 8),
         v3 = -65536 * (((unsigned int)v3 - v10) >> 16) - v10 + (unsigned int)v3)
      : (v11 = *(_QWORD *)(v9 + 8)),
        (unsigned int)v3 >= *(_DWORD *)(v11 + 20)) )
  {
    v12 = 0LL;
  }
  else
  {
    v12 = *(_DWORD **)(*(_QWORD *)(**(_QWORD **)(v11 + 24) + 8 * (v3 >> 8)) + 16LL * (unsigned __int8)v3 + 8);
  }
  v13 = (unsigned __int16)*v12 | (*v12 >> 8) & 0xFF0000;
  if ( v13 >= 0x10000 )
  {
    v14 = (unsigned __int16)*v12;
    if ( *(_DWORD *)v2 <= 0x10000u )
    {
      v13 = (unsigned __int16)*v12;
    }
    else
    {
      v15 = *(_DWORD *)(v9 + 2056);
      if ( (unsigned __int16)*v12 >= v15 + ((*(unsigned __int16 *)(v9 + 2) + 0xFFFF) << 16) )
      {
        v17 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)*v12 >= v15 )
        {
          v16 = *(_QWORD *)(v9 + 8LL * ((((unsigned __int16)*v12 - v15) >> 16) + 1) + 8);
          v14 = -65536 * (((unsigned __int16)v13 - v15) >> 16) - v15 + (unsigned __int16)v13;
        }
        else
        {
          v16 = *(_QWORD *)(v9 + 8);
        }
        v17 = 0LL;
        if ( (unsigned int)v14 < *(_DWORD *)(v16 + 20) )
        {
          v17 = *(_QWORD *)v16 + 24 * v14;
        }
      }
      if ( *(unsigned __int8 *)(v17 + 13) == HIWORD(v13) )
      {
        v13 = (unsigned __int16)v13;
      }
    }
  }
  v18 = *(_QWORD *)(v2 + 16);
  v19 = *(_DWORD *)(v18 + 2056);
  if ( v13 < v19 + ((*(unsigned __int16 *)(v18 + 2) + 0xFFFF) << 16) )
  {
    if ( v13 >= v19 )
    {
      v20 = *(_QWORD *)(v18 + 8LL * (((v13 - v19) >> 16) + 1) + 8);
      v13 += -65536 * ((v13 - v19) >> 16) - v19;
    }
    else
    {
      v20 = *(_QWORD *)(v18 + 8);
    }
    *(_BYTE *)(*(_QWORD *)v20 + 24LL * v13 + 6) = 0;
    ExReleasePushLockExclusiveEx(
      (PULONG_PTR)(*(_QWORD *)(**(_QWORD **)(v20 + 24) + 8 * ((unsigned __int64)v13 >> 8)) + 16LL * (unsigned __int8)v13),
      0);
    KeLeaveCriticalRegion();
  }
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = 0LL;
  KeLeaveCriticalRegion();
}
