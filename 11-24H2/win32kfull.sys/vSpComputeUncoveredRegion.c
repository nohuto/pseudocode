/*
 * XREFs of ?vSpComputeUncoveredRegion@@YAXPEAU_SPRITESTATE@@H@Z
 * Callers:
 *     ?InternalSpritesCollision@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHRGN__@@@Z
 *     ?vSpComputeSpriteRanges@@YAXPEAU_SPRITESTATE@@W4vSpComputeSpriteRangesOptions@@@Z
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bSpComputeUncoveredSpriteRegion@@YAHAEAVPDEVOBJ@@AEAVRGNOBJ@@@Z
 */

void __fastcall vSpComputeUncoveredRegion(struct _SPRITESTATE *a1, int a2)
{
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+20h] BYREF
  __int64 v8; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  v8 = *((_QWORD *)a1 + 88);
  v7 = *(_QWORD *)a1;
  if ( (unsigned int)bSpComputeUncoveredSpriteRegion((struct PDEVOBJ *)&v7, (struct RGNOBJ *)&v8) )
  {
    RGNOBJ::vTighten((__int64)&v8);
    *((_QWORD *)a1 + 88) = v8;
    if ( *((_QWORD *)a1 + 130) && a2 == 1 )
    {
      v6 = *((_QWORD *)a1 + 130);
      v7 = *((_QWORD *)a1 + 89);
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v9);
      if ( v9 )
      {
        RGNOBJ::vSet((__int64)&v7, (__int64)a1 + 40);
        LOBYTE(v4) = 4;
        if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v9, (__int64)&v7, (__int64)&v6, v4) )
        {
          RGNOBJ::vSet((__int64)&v9);
        }
        LOBYTE(v5) = 14;
        if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v7, (__int64)&v8, (__int64)&v9, v5) )
        {
          RGNOBJ::vSet((__int64)&v7);
        }
        *((_QWORD *)a1 + 88) = v7;
        *((_QWORD *)a1 + 89) = v8;
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v9);
    }
    REGION::vStamp(*((_QWORD *)a1 + 88));
  }
}
