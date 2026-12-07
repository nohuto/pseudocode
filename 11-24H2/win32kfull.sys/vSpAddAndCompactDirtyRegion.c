/*
 * XREFs of ?vSpAddAndCompactDirtyRegion@@YAXPEAVSPRITE@@PEAVREGION@@@Z
 * Callers:
 *     ?vSpAddAndCompactDirtyRect@@YAXPEAVSPRITE@@VERECTL@@@Z
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     __security_check_cookie
 */

void __fastcall vSpAddAndCompactDirtyRegion(struct SPRITE *a1, struct REGION *a2)
{
  int v4; // esi
  int v5; // eax
  __int64 v6; // r9
  int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  struct REGION *v12; // [rsp+38h] [rbp-28h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF

  Gre::Base::Globals(a1);
  while ( 1 )
  {
    v4 = 0;
    v12 = a2;
    v9 = 0LL;
    if ( !a2 )
    {
      break;
    }
    v9 = _InterlockedExchange64((volatile __int64 *)a1 + 24, 0LL);
    if ( v9 )
    {
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v10);
      if ( v10 )
      {
        v5 = RGNOBJ::iComplexity((RGNOBJ *)&v9);
        LOBYTE(v6) = 14;
        v7 = v5;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v10, (__int64)&v9, (__int64)&v12, v6) )
        {
          RGNOBJ::vSwap((__int64)&v10, (__int64)&v9);
          v4 = 1;
          if ( v7 == 3 && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v9) == 2 )
          {
            RGNMEMOBJ::RGNMEMOBJ((__int64)&v11);
            if ( v11 )
            {
              v13 = 0LL;
              v13 = *(_OWORD *)(v9 + 52);
              RGNOBJ::vSet((__int64)&v11, (__int64)&v13);
              RGNOBJ::vDeleteRGNOBJ((__int64)&v9);
              v9 = v11;
            }
          }
        }
      }
      RGNOBJ::vDeleteRGNOBJ((__int64)&v12);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v10);
      if ( !v4 )
      {
        break;
      }
      v8 = v9;
    }
    else
    {
      v8 = (__int64)v12;
      v9 = (__int64)v12;
    }
    if ( v8 )
    {
      a2 = (struct REGION *)_InterlockedExchange64((volatile __int64 *)a1 + 24, v8);
      v9 = 0LL;
      if ( a2 )
      {
        continue;
      }
    }
    break;
  }
  RGNOBJ::vDeleteRGNOBJ((__int64)&v9);
}
