/*
 * XREFs of ?vSpHideSprites@@YAXPEAUHDEV__@@H@Z
 * Callers:
 *     GreHideSprites
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$08P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$08@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?vSpComputeSpriteRanges@@YAXPEAU_SPRITESTATE@@W4vSpComputeSpriteRangesOptions@@@Z
 *     ?vSpHook@@YAXPEAU_SPRITESTATE@@@Z
 *     ?vSpUnhook@@YAXPEAU_SPRITESTATE@@@Z
 */

void __fastcall vSpHideSprites(HDEV a1, int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned int v6; // edx
  int v7; // eax
  struct _SPRITESTATE *v8[24]; // [rsp+20h] [rbp-C8h] BYREF
  HDEV v9; // [rsp+F0h] [rbp+8h] BYREF
  __int64 v10; // [rsp+100h] [rbp+18h] BYREF

  v9 = a1;
  SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v8, (struct PDEVOBJ *)&v9);
  v3 = (__int64)(v9 + 20);
  *((_BYTE *)v9 + 208) = 1;
  v4 = *(_QWORD *)(v3 + 8);
  if ( v4 )
  {
    do
    {
      v5 = *(_QWORD *)(v4 + 24);
      v6 = *(_DWORD *)v4 | 0x10;
      if ( !a2 )
      {
        v6 = *(_DWORD *)v4 & 0xFFFFFFEF;
      }
      *(_DWORD *)v4 = v6;
      bSpUpdatePosition((struct SPRITE *)v4, (struct _POINTL *)(v4 + 112), 0, 1);
      v4 = v5;
    }
    while ( v5 );
  }
  v7 = *(_DWORD *)(v3 + 1088);
  if ( a2 )
  {
    if ( v7 )
    {
      vSpUnhook((struct _SPRITESTATE *)v3);
    }
  }
  else if ( !v7 )
  {
    vSpHook((struct _SPRITESTATE *)v3);
    if ( !*(_DWORD *)(v3 + 116) )
    {
      SEMOBJ<9>::SEMOBJ<9>(&v10, *(_QWORD *)(v3 + 120));
      vSpComputeSpriteRanges(v3);
      if ( v10 )
      {
        GreReleaseSemaphoreCommon<9,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v10);
      }
    }
  }
  *(_BYTE *)(v3 + 128) = 0;
  SPRITEDDIACCESS::~SPRITEDDIACCESS(v8);
}
