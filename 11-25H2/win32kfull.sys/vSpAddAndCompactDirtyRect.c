/*
 * XREFs of ?vSpAddAndCompactDirtyRect@@YAXPEAVSPRITE@@VERECTL@@@Z
 * Callers:
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@AEAVOPTAPIDCOBJ@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?GdiHintSpriteShape@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@HH@Z
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bContain@RGNOBJ@@QEAAHAEAU_RECTL@@@Z
 *     ?bRectl@RGNOBJ@@QEBAHXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?vSpAddAndCompactDirtyRegion@@YAXPEAVSPRITE@@PEAVREGION@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall vSpAddAndCompactDirtyRect(volatile __int64 *a1, struct _RECTL *a2)
{
  int v4; // edi
  __int64 v5; // rdx
  struct REGION *v6; // rdx
  int v7; // eax
  __int64 v8; // r9
  int v9; // esi
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  __int128 v16; // [rsp+48h] [rbp-18h] BYREF

  Gre::Base::Globals((Gre::Base *)a1);
  v4 = 0;
  v11 = _InterlockedExchange64(a1 + 24, 0LL);
  if ( v11 )
  {
    if ( (unsigned int)RGNOBJ::bRectl((RGNOBJ *)&v11) && (unsigned int)RGNOBJ::bContain((RGNOBJ *)&v11, a2) )
    {
      v6 = (struct REGION *)_InterlockedExchange64(a1 + 24, v11);
      v11 = 0LL;
      goto LABEL_18;
    }
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v13);
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v12);
    if ( v13 )
    {
      if ( v12 )
      {
        RGNOBJ::vSet((__int64)&v12, (__int64)a2);
        v7 = RGNOBJ::iComplexity((RGNOBJ *)&v11);
        LOBYTE(v8) = 14;
        v9 = v7;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v13, (__int64)&v11, (__int64)&v12, v8) )
        {
          RGNOBJ::vSwap((__int64)&v13, (__int64)&v11);
          v4 = 1;
          if ( v9 == 3 && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v11) == 2 )
          {
            RGNMEMOBJ::RGNMEMOBJ((__int64)&v15);
            if ( v15 )
            {
              v16 = 0LL;
              v16 = *(_OWORD *)(v11 + 52);
              RGNOBJ::vSet((__int64)&v15, (__int64)&v16);
              RGNOBJ::vDeleteRGNOBJ((__int64)&v11);
              v11 = v15;
            }
          }
        }
      }
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v12);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v13);
    v5 = v11;
  }
  else
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v14);
    if ( !v14 )
    {
      return RGNOBJ::vDeleteRGNOBJ((__int64)&v11);
    }
    RGNOBJ::vSet((__int64)&v14, (__int64)a2);
    v5 = v14;
    v4 = 1;
    v11 = v14;
  }
  if ( !v4 || !v5 )
  {
    return RGNOBJ::vDeleteRGNOBJ((__int64)&v11);
  }
  v6 = (struct REGION *)_InterlockedExchange64(a1 + 24, v5);
  v11 = 0LL;
LABEL_18:
  if ( v6 )
  {
    vSpAddAndCompactDirtyRegion((struct SPRITE *)a1, v6);
  }
  return RGNOBJ::vDeleteRGNOBJ((__int64)&v11);
}
