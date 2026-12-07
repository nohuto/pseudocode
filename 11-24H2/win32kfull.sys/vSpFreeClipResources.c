/*
 * XREFs of ?vSpFreeClipResources@@YAXPEAVSPRITE@@@Z
 * Callers:
 *     ?vSpDeleteSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 * Callees:
 *     <none>
 */

void __fastcall vSpFreeClipResources(struct SPRITE *a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 23);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v2);
  *((_QWORD *)a1 + 23) = 0LL;
}
