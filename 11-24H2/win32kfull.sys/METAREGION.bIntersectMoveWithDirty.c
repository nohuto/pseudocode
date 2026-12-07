/*
 * XREFs of ?bIntersectMoveWithDirty@METAREGION@@AEAAHPEAU_RECTL@@@Z
 * Callers:
 *     ?vApplyMoveData@METAREGION@@AEAAHPEAU_RECTL@@PEAU_POINTL@@PEAVREGION@@@Z
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bTrimMoveWithRegion@METAREGION@@AEAAHPEAVREGION@@H@Z
 *     ?vClearMoveData@METAREGION@@QEAAXH@Z
 */

__int64 __fastcall METAREGION::bIntersectMoveWithDirty(METAREGION *this, struct _RECTL *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  struct REGION *v6; // rsi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-40h]
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  struct REGION *v13; // [rsp+40h] [rbp-20h] BYREF
  _DWORD v14[6]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+90h] [rbp+30h] BYREF
  _DWORD *v16; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+48h] BYREF

  v4 = 1;
  if ( *((_DWORD *)this + 10) == 1 && (*((_QWORD *)this + 1) || *(_QWORD *)this) )
  {
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v11);
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v15);
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v17);
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v16);
    v5 = *((_QWORD *)this + 4);
    v12 = v5;
    if ( !v11 || !v15 || !v17 || !v16 || !v5 )
    {
      goto LABEL_20;
    }
    v6 = (struct REGION *)*((_QWORD *)this + 1);
    if ( !v6 )
    {
      v6 = *(struct REGION **)this;
    }
    v13 = v6;
    RGNOBJ::vSet((__int64)&v17);
    if ( (unsigned int)RGNOBJ::iCombine((__int64)&v15, (__int64)&v12, (__int64)&v17, 2LL)
      && (unsigned int)RGNOBJ::bOffset((__int64)&v15, (__int64)this + 24)
      && (unsigned int)RGNOBJ::iCombine((__int64)&v11, (__int64)&v12, (__int64)&v15, 2LL)
      && (v7 = RGNOBJ::iCombine((__int64)&v16, (__int64)&v11, (__int64)&v13, 1LL)) != 0 )
    {
      if ( v7 != 1 )
      {
        v14[0] = v16[13];
        v14[1] = v16[14];
        v14[2] = v16[15];
        v14[3] = v16[16];
        if ( !ERECTL::bEmpty((ERECTL *)v14) )
        {
          v4 = METAREGION::bTrimMoveWithRegion(this, v6, 0);
          if ( !v4 )
          {
            LODWORD(v10) = a2->bottom;
            EtwLogicalSurfRemovedTranslationFromMoveEvent(
              *((_QWORD *)this + 6),
              (unsigned int)a2->left,
              (unsigned int)a2->top,
              (unsigned int)a2->right,
              v10);
            EtwTraceMoveRegion(*(_QWORD *)this, 0LL, 0LL, *((_QWORD *)this + 4));
            EtwTraceMoveRegion(*(_QWORD *)this, 1LL, 0LL, *(_QWORD *)this);
            v8 = *((_QWORD *)this + 1);
            if ( v8 )
            {
              EtwTraceMoveRegion(v8, 1LL, 0LL, *((_QWORD *)this + 1));
            }
          }
        }
      }
    }
    else
    {
LABEL_20:
      METAREGION::vClearMoveData(this, 1);
      v4 = 0;
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v16);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v17);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v15);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v11);
  }
  return v4;
}
