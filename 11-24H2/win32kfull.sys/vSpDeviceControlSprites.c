/*
 * XREFs of ?vSpDeviceControlSprites@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@K@Z
 * Callers:
 *     EngControlSprites
 * Callees:
 *     ??0ENUMAREAS@@QEAA@PEAU_SPRITESTATE@@PEAU_RECTL@@K1@Z
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0UNDODESKTOPCOORD@@QEAA@PEAVEWNDOBJ@@PEAU_SPRITESTATE@@@Z
 *     ??1ENUMAREAS@@QEAA@XZ
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ??1UNDODESKTOPCOORD@@QEAA@XZ
 *     ?bEnum@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?bEnumLayers@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@@Z
 *     ?INVOKEOFFCOPYBITS@@YAHPEAU_POINTL@@PEAU_SURFOBJ@@01PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@0@Z
 *     ?vSpComputeUnlockedRegion@@YAXPEAU_SPRITESTATE@@@Z
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     __security_check_cookie
 */

void __fastcall vSpDeviceControlSprites(HDEV a1, struct EWNDOBJ *a2, int a3)
{
  HDEV v5; // rdi
  int v6; // eax
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  struct SPRITE *v10; // rdx
  int v11; // ebx
  __int64 v12; // rdx
  struct SPRITE *v13; // [rsp+40h] [rbp-C0h] BYREF
  HDEV v14; // [rsp+48h] [rbp-B8h] BYREF
  struct _POINTL v15; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v17[96]; // [rsp+70h] [rbp-90h] BYREF
  struct _SPRITESTATE *v18[24]; // [rsp+D0h] [rbp-30h] BYREF
  struct _RECTL v19; // [rsp+190h] [rbp+90h] BYREF
  struct _RECTL v20; // [rsp+1A0h] [rbp+A0h] BYREF

  v13 = 0LL;
  v14 = a1;
  v19 = 0LL;
  v20 = 0LL;
  SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v18, (struct PDEVOBJ *)&v14);
  v5 = v14 + 20;
  UNDODESKTOPCOORD::UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v16, a2, (struct _SPRITESTATE *)(v14 + 20));
  v15 = 0LL;
  v6 = *((_DWORD *)a2 + 46);
  if ( a3 == 1 )
  {
    v7 = v6 | 0x1000000;
    *((_DWORD *)a2 + 46) = v7;
    if ( (v7 & 0x2000000) != 0 && (unsigned int)bIntersect((__int64)a2 + 4, (__int64)(v5 + 10), (__int64)&v20) )
    {
      ENUMAREAS::ENUMAREAS((ENUMAREAS *)v17, (struct _SPRITESTATE *)v5, &v20, 0, 0LL);
      do
      {
        v8 = ENUMAREAS::bEnum((ENUMAREAS *)v17, &v13, &v19);
        if ( v13 )
        {
          INVOKEOFFCOPYBITS(
            &v15,
            *((struct _SURFOBJ **)v5 + 4),
            (struct _POINTL *)v13 + 21,
            *((struct _SURFOBJ **)v13 + 20),
            (struct _CLIPOBJ *)a2,
            0LL,
            &v19,
            (struct _POINTL *)&v19);
        }
      }
      while ( v8 );
      ENUMAREAS::~ENUMAREAS((ENUMAREAS *)v17);
    }
    vSpComputeUnlockedRegion((HDEV *)v5);
  }
  else
  {
    *((_DWORD *)a2 + 46) = v6 & 0xFEFFFFFF;
    vSpComputeUnlockedRegion((HDEV *)v5);
    if ( (*((_DWORD *)a2 + 46) & 0x2000000) != 0
      && (unsigned int)bIntersect((__int64)a2 + 4, (__int64)(v5 + 10), (__int64)&v20) )
    {
      ENUMAREAS::ENUMAREAS((ENUMAREAS *)v17, (struct _SPRITESTATE *)v5, &v20, 0, 0LL);
      do
      {
        v9 = ENUMAREAS::bEnum((ENUMAREAS *)v17, &v13, &v19);
        v10 = v13;
        v11 = v9;
        if ( v13 )
        {
          while ( 1 )
          {
            INVOKEOFFCOPYBITS(
              (struct _POINTL *)v10 + 21,
              *((struct _SURFOBJ **)v10 + 20),
              &v15,
              *((struct _SURFOBJ **)v5 + 4),
              (struct _CLIPOBJ *)a2,
              0LL,
              &v19,
              (struct _POINTL *)&v19);
            if ( !(unsigned int)ENUMAREAS::bEnumLayers((ENUMAREAS *)v17, &v13) )
            {
              break;
            }
            v10 = v13;
          }
        }
      }
      while ( v11 );
      vSpRedrawArea((struct _SPRITESTATE *)v5, &v20, 1);
      ENUMAREAS::~ENUMAREAS((ENUMAREAS *)v17);
    }
  }
  UNDODESKTOPCOORD::~UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v16);
  SPRITEDDIACCESS::~SPRITEDDIACCESS(v18, v12);
}
