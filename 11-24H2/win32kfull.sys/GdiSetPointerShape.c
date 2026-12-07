/*
 * XREFs of ?GdiSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 * Callers:
 *     EngSetPointerShape
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ?bSpUpdateCursor@@YAHPEAVSPRITE@@PEAU_SURFOBJ@@1PEAU_XLATEOBJ@@PEAU_RECTL@@@Z
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?pSpCreateSprite@@YAPEAVSPRITE@@PEAUHDEV__@@PEAU_RECTL@@PEAUHWND__@@PEAU_POINTL@@@Z
 *     ?vSpDeleteSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 *     ?vUnlock@?$SEMOBJ@$05@@QEAAXXZ
 */

__int64 __fastcall GdiSetPointerShape(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _XLATEOBJ *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        struct _RECTL *a9,
        unsigned int a10)
{
  unsigned int v13; // edi
  Gre::Base *v14; // rcx
  unsigned int v16; // ebp
  unsigned int v17; // esi
  HDEV hdev; // rbx
  struct _RECTL *v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rbx
  struct SPRITE *Sprite; // rax
  __int64 v23; // rcx
  bool v24; // zf
  __int64 v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // rdi
  struct _RECTL *v28; // rsi
  int v29; // ecx
  struct _SPRITESTATE *v31[31]; // [rsp+30h] [rbp-F8h] BYREF
  HDEV v32; // [rsp+130h] [rbp+8h] BYREF
  __int64 v33; // [rsp+138h] [rbp+10h] BYREF

  v13 = ((a10 >> 8) & 0xF) + 1;
  v14 = (Gre::Base *)(unsigned __int8)(a10 >> 12);
  v16 = 2;
  if ( (unsigned __int8)(a10 >> 12) )
  {
    v17 = 0x3E8 / (unsigned int)v14;
  }
  else
  {
    v17 = 0;
  }
  hdev = a1->hdev;
  v32 = hdev;
  v33 = *(_QWORD *)Gre::Base::Globals(v14) + 1040LL;
  GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v33);
  if ( a2 || a3 )
  {
    while ( *((_DWORD *)hdev + 293) < v13 )
    {
      Sprite = pSpCreateSprite(hdev, 0LL, 0LL, 0LL);
      if ( !Sprite )
      {
        break;
      }
      if ( !*((_QWORD *)hdev + 150) )
      {
        *((_QWORD *)hdev + 150) = Sprite;
      }
      ++*((_DWORD *)hdev + 293);
      *((_QWORD *)hdev + 151) = Sprite;
    }
    while ( *((_DWORD *)hdev + 293) > v13 )
    {
      v23 = *((_QWORD *)hdev + 151);
      *((_QWORD *)hdev + 151) = *(_QWORD *)(v23 + 24);
      vSpDeleteSprite((struct SPRITE *)v23);
      --*((_DWORD *)hdev + 293);
    }
    v24 = *((_QWORD *)hdev + 150) == 0LL;
    *((_DWORD *)hdev + 295) = v17;
    if ( !v24 )
    {
      v25 = *((_QWORD *)hdev + 151);
      SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v31, (struct PDEVOBJ *)&v32);
      while ( v25 )
      {
        bSpUpdatePosition((struct SPRITE *)v25, 0LL, 0, 0);
        vSpRedrawSprite((struct SPRITE *)v25);
        v25 = *(_QWORD *)(v25 + 24);
      }
      SPRITEDDIACCESS::~SPRITEDDIACCESS(v31, v26);
      v27 = *((_QWORD *)hdev + 151);
      v28 = a9;
      while ( v27 )
      {
        if ( !(unsigned int)bSpUpdateCursor((struct SPRITE *)v27, a2, a3, a4, v28) )
        {
          v16 = 0;
          break;
        }
        v27 = *(_QWORD *)(v27 + 24);
      }
      v29 = a6;
      *((_DWORD *)hdev + 290) = a5 - v28->left;
      *((_DWORD *)hdev + 291) = v29 - v28->top;
    }
    GdiMovePointer(a1, a7, a8, v19, 1);
  }
  else
  {
    v20 = *((_QWORD *)hdev + 151);
    *((_QWORD *)hdev + 151) = 0LL;
    *((_QWORD *)hdev + 150) = 0LL;
    *((_DWORD *)hdev + 293) = 0;
    if ( v20 )
    {
      do
      {
        v21 = *(_QWORD *)(v20 + 24);
        vSpDeleteSprite((struct SPRITE *)v20);
        v20 = v21;
      }
      while ( v21 );
    }
  }
  SEMOBJ<6>::vUnlock(&v33);
  return v16;
}
