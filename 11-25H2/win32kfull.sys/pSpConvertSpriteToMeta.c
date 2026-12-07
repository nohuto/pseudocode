/*
 * XREFs of ?pSpConvertSpriteToMeta@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAVSPRITE@@@Z
 * Callers:
 *     vSpDynamicModeChange
 * Callees:
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ?bSpTransferShape@@YAHPEAVSPRITE@@0@Z
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?pSpCreateSprite@@YAPEAVSPRITE@@PEAUHDEV__@@PEAU_RECTL@@PEAUHWND__@@PEAU_POINTL@@@Z
 *     ?pSpHintSpriteShape@@YAHPEAVSPRITE@@PEAUHBITMAP__@@H@Z
 *     ?vSpCreateExMirror@@YAXPEAUHDEV__@@@Z
 *     ?vSpDeleteSprite@@YAXPEAVSPRITE@@@Z
 *     PALLOCNOZ
 */

struct _METASPRITE *__fastcall pSpConvertSpriteToMeta(_DWORD *a1, _DWORD *a2, struct SPRITE *a3)
{
  unsigned int v3; // edi
  _QWORD *v7; // rbx
  int v8; // ecx
  unsigned int i; // ebp
  struct SPRITE *Sprite; // rax
  struct SPRITE *v11; // r15
  HDEV v12; // rcx
  unsigned int j; // ebp
  _DWORD *v14; // rax
  struct _SPRITESTATE *v16[31]; // [rsp+20h] [rbp-F8h] BYREF
  HDEV v17; // [rsp+130h] [rbp+18h] BYREF
  struct _POINTL v18; // [rsp+138h] [rbp+20h] BYREF

  v3 = 0;
  v7 = 0LL;
  if ( *((_QWORD *)a3 + 9) )
  {
    v8 = a1[35];
    if ( v8 )
    {
      v7 = (_QWORD *)PALLOCNOZ(8 * v8 + 32, 1836086087LL);
      if ( v7 )
      {
        for ( i = 0; i < a1[35]; ++i )
        {
          v17 = *(HDEV *)(*((_QWORD *)a1 + 18) + 8LL * i);
          SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v16, (struct PDEVOBJ *)&v17);
          Sprite = pSpCreateSprite(v17, 0LL, *((HWND *)a3 + 9), 0LL);
          v11 = Sprite;
          if ( !Sprite )
          {
            goto LABEL_10;
          }
          bSpTransferShape(Sprite, a3);
          *((_QWORD *)v11 + 24) = *((_QWORD *)a3 + 24);
          v12 = v17;
          *((_QWORD *)a3 + 24) = 0LL;
          v18.x = *((_DWORD *)a3 + 28) + a2[644] - *((_DWORD *)v12 + 644);
          v18.y = *((_DWORD *)a3 + 29) + a2[645] - *((_DWORD *)v12 + 645);
          if ( !(unsigned int)bSpUpdatePosition(v11, &v18, 0, 0) )
          {
            vSpDeleteSprite(v11);
LABEL_10:
            SPRITEDDIACCESS::~SPRITEDDIACCESS(v16);
            while ( i )
            {
              vSpDeleteSprite((struct SPRITE *)v7[--i + 3]);
            }
            Win32FreePool(v7);
            v7 = 0LL;
            goto LABEL_22;
          }
          v7[i + 3] = v11;
          *((_QWORD *)v11 + 1) = v7;
          SPRITEDDIACCESS::~SPRITEDDIACCESS(v16);
        }
        *v7 = *((_QWORD *)a3 + 9);
        *((_DWORD *)v7 + 5) = a1[35];
        *((_DWORD *)v7 + 4) = 0;
        v7[1] = *((_QWORD *)a1 + 19);
        *((_QWORD *)a1 + 19) = v7;
        if ( (*(_DWORD *)a3 & 0x40) != 0 )
        {
          for ( j = 0; j < a1[35]; ++j )
          {
            pSpHintSpriteShape((struct SPRITE *)v7[j + 3], *((HSURF *)a3 + 30), 0);
          }
          *((_DWORD *)v7 + 4) |= 0x40u;
        }
        if ( (*(_DWORD *)a3 & 0x100) != 0 )
        {
          if ( a1[35] )
          {
            do
            {
              v14 = (_DWORD *)v7[v3 + 3];
              *v14 |= 0x100u;
              vSpCreateExMirror(*(HDEV *)(*((_QWORD *)a1 + 18) + 8LL * v3++));
            }
            while ( v3 < a1[35] );
          }
          *((_DWORD *)v7 + 4) |= 0x100u;
        }
      }
    }
  }
LABEL_22:
  if ( (*(_DWORD *)a3 & 0x40) != 0 )
  {
    pSpHintSpriteShape(a3, 0LL, 0);
  }
  vSpDeleteSprite(a3);
  return (struct _METASPRITE *)v7;
}
