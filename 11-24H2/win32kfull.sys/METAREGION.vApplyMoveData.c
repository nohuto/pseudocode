/*
 * XREFs of ?vApplyMoveData@METAREGION@@AEAAHPEAU_RECTL@@PEAU_POINTL@@PEAVREGION@@@Z
 * Callers:
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bIntersectMoveWithDirty@METAREGION@@AEAAHPEAU_RECTL@@@Z
 *     ?vAddRectToMoveRegionHelper@METAREGION@@AEAAHPEAU_RECTL@@@Z
 *     ?vClearMoveData@METAREGION@@QEAAXH@Z
 *     ?vDeleteMoveRegionHelper@METAREGION@@AEAAXXZ
 */

__int64 __fastcall METAREGION::vApplyMoveData(
        METAREGION *this,
        struct _RECTL *a2,
        struct _POINTL *a3,
        struct REGION *a4)
{
  struct REGION *v4; // rsi
  unsigned int v8; // edi
  struct _POINTL *v9; // r15
  struct REGION **v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+40h] [rbp-10h]
  int v17; // [rsp+44h] [rbp-Ch]
  struct REGION *v18; // [rsp+98h] [rbp+48h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+58h] BYREF

  v4 = a4;
  v8 = 1;
  if ( a2 && a3 && *((_DWORD *)this + 10) )
  {
    v13 = 0LL;
    RGNMEMOBJ::vInitialize((__int64)&v13, 112LL);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v13);
    v19 = 0LL;
    RGNMEMOBJ::vInitialize((__int64)&v19, 112LL);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v19);
    v18 = 0LL;
    RGNMEMOBJ::vInitialize((__int64)&v18, 112LL);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v18);
    v12 = 0LL;
    RGNMEMOBJ::vInitialize((__int64)&v12, 112LL);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v12);
    if ( !v13 || !v19 || !v18 || !v12 )
    {
      goto LABEL_28;
    }
    v15 = *((_QWORD *)this + 4);
    if ( (unsigned int)RGNOBJ::bCopy((__int64)&v19, (__int64)&v15) )
    {
      v9 = (struct _POINTL *)((char *)this + 24);
      if ( !(unsigned int)RGNOBJ::bOffset((__int64)&v19, (__int64)this + 24) )
      {
        if ( *((_QWORD *)this + 2) )
        {
          v14 = *((_QWORD *)this + 2);
          RGNOBJ::vDeleteRGNOBJ((__int64)&v14);
        }
        if ( *((_QWORD *)this + 1) )
        {
          v14 = *((_QWORD *)this + 1);
          RGNOBJ::vDeleteRGNOBJ((__int64)&v14);
          *((_QWORD *)this + 1) = 0LL;
        }
        if ( *((_QWORD *)this + 4) )
        {
          v14 = *((_QWORD *)this + 4);
          RGNOBJ::vDeleteRGNOBJ((__int64)&v14);
        }
        v9->x = 0;
        *((_DWORD *)this + 7) = 0;
        *((_QWORD *)this + 4) = 0LL;
        *((_QWORD *)this + 2) = 0LL;
        *((_DWORD *)this + 10) = 0;
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v12);
        RGNOBJ::vDeleteRGNOBJ((__int64)&v12);
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v18);
        RGNOBJ::vDeleteRGNOBJ((__int64)&v18);
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v19);
        RGNOBJ::vDeleteRGNOBJ((__int64)&v19);
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v13);
        v10 = (struct REGION **)&v13;
        goto LABEL_17;
      }
      RGNOBJ::vSet((__int64)&v13, (__int64)a2);
      if ( !(unsigned int)RGNOBJ::iCombine((__int64)&v18, (__int64)&v13, (__int64)&v19, 1LL) )
      {
        METAREGION::vClearMoveData(this, 1);
        v8 = 0;
        goto LABEL_28;
      }
      v15 = *(_QWORD *)((char *)v18 + 52);
      v16 = *((_DWORD *)v18 + 15);
      v17 = *((_DWORD *)v18 + 16);
      if ( ERECTL::bEmpty((ERECTL *)&v15) )
      {
        METAREGION::vDeleteMoveRegionHelper(this);
        METAREGION::vAddRectToMoveRegionHelper(this, a2);
        *v9 = *a3;
        if ( *((_QWORD *)this + 2) )
        {
          v15 = *((_QWORD *)this + 2);
          RGNOBJ::vDeleteRGNOBJ((__int64)&v15);
        }
        *((_QWORD *)this + 2) = v4;
        v4 = 0LL;
        goto LABEL_28;
      }
      v14 = *((_QWORD *)this + 4);
      LODWORD(v15) = -v9->x;
      HIDWORD(v15) = -*((_DWORD *)this + 7);
      RGNOBJ::bOffset((__int64)&v18, (__int64)&v15);
      if ( (unsigned int)RGNOBJ::iCombine((__int64)&v12, (__int64)&v18, (__int64)&v14, 1LL) )
      {
        RGNOBJ::vSwap((__int64)&v14, (__int64)&v12);
        *((_QWORD *)this + 4) = v14;
        v9->x += a3->x;
        *((_DWORD *)this + 7) += a3->y;
LABEL_28:
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v12);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v18);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v19);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v13);
        goto LABEL_30;
      }
    }
    METAREGION::vClearMoveData(this, 1);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v12);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v18);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v19);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v13);
    return v8;
  }
  *((_QWORD *)this + 2) = a4;
  v4 = 0LL;
  METAREGION::vAddRectToMoveRegionHelper(this, a2);
  *((struct _POINTL *)this + 3) = *a3;
  *((_DWORD *)this + 10) = 1;
LABEL_30:
  if ( *((_DWORD *)this + 10) )
  {
    v8 = METAREGION::bIntersectMoveWithDirty(this, a2);
  }
  if ( v4 )
  {
    v18 = v4;
    v10 = &v18;
LABEL_17:
    RGNOBJ::vDeleteRGNOBJ((__int64)v10);
  }
  return v8;
}
