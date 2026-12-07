/*
 * XREFs of ?vIntersectDirtyRectWithMoveData@METAREGION@@AEAAXPEAUtagRECT@@@Z
 * Callers:
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bTrimMoveWithRegion@METAREGION@@AEAAHPEAVREGION@@H@Z
 *     ?vClearMoveData@METAREGION@@QEAAXH@Z
 */

void __fastcall METAREGION::vIntersectDirtyRectWithMoveData(METAREGION *this, struct tagRECT *a2)
{
  __int64 v4; // rax
  __int64 v5; // [rsp+20h] [rbp-30h]
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  _DWORD v7[6]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v8; // [rsp+70h] [rbp+20h] BYREF
  struct REGION *v9; // [rsp+80h] [rbp+30h] BYREF
  _DWORD *v10; // [rsp+88h] [rbp+38h] BYREF

  if ( *((_DWORD *)this + 10) && a2 )
  {
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v9);
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v8);
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v10);
    v4 = *((_QWORD *)this + 4);
    v6 = v4;
    if ( v9
      && v8
      && v10
      && v4
      && (unsigned int)RGNOBJ::bCopy((__int64)&v8, (__int64)&v6)
      && (unsigned int)RGNOBJ::bOffset((__int64)&v8, (__int64)this + 24) )
    {
      RGNOBJ::vSet((__int64)&v9, (__int64)a2);
      if ( !v9 )
      {
        goto LABEL_18;
      }
      if ( !v8 )
      {
        goto LABEL_18;
      }
      if ( !v10 )
      {
        goto LABEL_18;
      }
      if ( !(unsigned int)RGNOBJ::iCombine((__int64)&v10, (__int64)&v9, (__int64)&v8, 1LL) )
      {
        goto LABEL_18;
      }
      v7[0] = v10[13];
      v7[1] = v10[14];
      v7[2] = v10[15];
      v7[3] = v10[16];
      if ( ERECTL::bEmpty((ERECTL *)v7) || (unsigned int)METAREGION::bTrimMoveWithRegion(this, v9, 1) )
      {
        goto LABEL_18;
      }
      LODWORD(v5) = a2->bottom;
      EtwLogicalSurfRemovedTranslationFromDirtyEvent(
        *((_QWORD *)this + 6),
        (unsigned int)a2->left,
        (unsigned int)a2->top,
        (unsigned int)a2->right,
        v5);
      EtwTraceMoveRegion(*((_QWORD *)this + 4), 0LL, 0LL, *((_QWORD *)this + 4));
    }
    METAREGION::vClearMoveData(this, 1);
LABEL_18:
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v10);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v8);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v9);
  }
}
