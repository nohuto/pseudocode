/*
 * XREFs of ?vSpDeleteSprite@@YAXPEAVSPRITE@@@Z
 * Callers:
 *     ?GdiCreateSprite@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@@Z
 *     ?GdiDeleteSprite@@YAJPEAUHDEV__@@PEAUHWND__@@PEAX@Z
 *     ?GdiDeleteSpriteDelayDelete@@YAHPEAUHDEV__@@PEAUHWND__@@PEAX@Z
 *     ?GdiSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?pSpConvertSpriteFromMeta@@YAPEAVSPRITE@@PEAUHDEV__@@0PEAU_METASPRITE@@@Z
 *     ?pSpConvertSpriteToMeta@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAVSPRITE@@@Z
 *     ?pSpMoveSpriteFromMeta@@YAPEAVSPRITE@@PEAUHDEV__@@0PEAU_METASPRITE@@K@Z
 *     ?pSpTransferMetaSprite@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAU1@@Z
 *     ?pSpTransferSprite@@YAPEAVSPRITE@@PEAUHDEV__@@PEAV1@@Z
 *     ?vSpDisableSprites@@YAXPEAUHDEV__@@@Z
 *     vSpDynamicModeChange
 * Callees:
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?vSpDeleteExMirror@@YAXPEAUHDEV__@@@Z
 *     ?vSpDeleteShape@@YAXPEAVSPRITE@@@Z
 *     ?vSpDeleteSurface@@YAXPEAU_SURFOBJ@@@Z
 *     ?vSpFreeClipResources@@YAXPEAVSPRITE@@@Z
 */

void __fastcall vSpDeleteSprite(struct SPRITE *a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  struct _SURFOBJ **v8; // rsi
  __int64 v9; // rbp
  __int64 v10; // rcx
  struct _SPRITESTATE *v11[27]; // [rsp+20h] [rbp-D8h] BYREF
  _QWORD *v12; // [rsp+100h] [rbp+8h] BYREF
  __int64 v13; // [rsp+108h] [rbp+10h] BYREF

  if ( a1 )
  {
    v1 = (__int64 *)*((_QWORD *)a1 + 2);
    v12 = (_QWORD *)*v1;
    if ( !*((_DWORD *)Gre::Base::Globals(a1) + 758) )
    {
      SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v11, (struct PDEVOBJ *)&v12);
      bSpUpdatePosition(a1, 0LL, 0, 0);
      SPRITEDDIACCESS::~SPRITEDDIACCESS(v11);
    }
    if ( (struct SPRITE *)v1[1] == a1 )
    {
      v1[1] = *((_QWORD *)a1 + 3);
      v3 = *((_QWORD *)a1 + 3);
      if ( v3 )
      {
        *(_QWORD *)(v3 + 32) = 0LL;
      }
      if ( !v1[1] )
      {
        v1[2] = 0LL;
      }
    }
    else
    {
      v10 = *((_QWORD *)a1 + 4);
      if ( (struct SPRITE *)v1[2] == a1 )
      {
        v1[2] = v10;
      }
      else
      {
        *(_QWORD *)(*((_QWORD *)a1 + 3) + 32LL) = v10;
      }
      *(_QWORD *)(*((_QWORD *)a1 + 4) + 24LL) = *((_QWORD *)a1 + 3);
    }
    v4 = *((_QWORD *)a1 + 5);
    v5 = *((_QWORD *)a1 + 6);
    if ( v4 )
    {
      *(_QWORD *)(v4 + 48) = v5;
    }
    if ( v5 )
    {
      *(_QWORD *)(v5 + 40) = v4;
    }
    else
    {
      v1[3] = v4;
    }
    if ( (*(_DWORD *)a1 & 0x100) != 0 )
    {
      vSpDeleteExMirror((_QWORD *)*v1);
    }
    vSpFreeClipResources(a1);
    v13 = *((_QWORD *)a1 + 24);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v13);
    vSpDeleteShape(a1);
    vSpDeleteSurface(*((struct _SURFOBJ **)a1 + 20));
    v6 = *((_QWORD *)a1 + 15);
    if ( v6 )
    {
      bDeleteSurface(*(_QWORD *)(v6 + 8));
      *((_QWORD *)a1 + 15) = 0LL;
    }
    v7 = (void *)*((_QWORD *)a1 + 31);
    if ( v7 )
    {
      Win32FreePool(v7);
    }
    v8 = (struct _SURFOBJ **)(v1 + 20);
    v9 = 64LL;
    do
    {
      vSpDeleteSurface(*v8);
      *v8++ = 0LL;
      --v9;
    }
    while ( v9 );
    RtlClearAllBits((PRTL_BITMAP)v1 + 42);
    Win32FreePool(a1);
  }
}
