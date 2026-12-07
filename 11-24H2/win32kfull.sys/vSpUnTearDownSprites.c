/*
 * XREFs of vSpUnTearDownSprites
 * Callers:
 *     ??1DEVEXCLUDERECT@@QEAA@XZ
 *     ?DxLddmSharedPrimaryUnLockNotification@@YAJU_LUID@@I@Z
 * Callees:
 *     ??0ENUMAREAS@@QEAA@PEAU_SPRITESTATE@@PEAU_RECTL@@K1@Z
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1ENUMAREAS@@QEAA@XZ
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ?bEnum@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?bEnumLayers@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@@Z
 *     ?vSpComputeUnlockedRegion@@YAXPEAU_SPRITESTATE@@@Z
 *     ?vSpReadFromScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     __security_check_cookie
 */

void __fastcall vSpUnTearDownSprites(__int64 a1, __int64 a2, int a3)
{
  HDEV *v3; // rbx
  int v5; // eax
  struct SPRITE *v6; // r8
  int v7; // edi
  __int64 v8; // rdx
  struct SPRITE *v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v11[96]; // [rsp+40h] [rbp-C0h] BYREF
  struct _SPRITESTATE *v12[24]; // [rsp+A0h] [rbp-60h] BYREF
  struct _RECTL v13; // [rsp+160h] [rbp+60h] BYREF
  struct _RECTL v14; // [rsp+170h] [rbp+70h] BYREF

  v9 = 0LL;
  v3 = (HDEV *)(a1 + 80);
  v10 = a1;
  v14 = 0LL;
  v13 = 0LL;
  if ( *(_DWORD *)(a1 + 136) && (unsigned int)bIntersect(a2, a1 + 120, (__int64)&v13) )
  {
    SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v12, (struct PDEVOBJ *)&v10);
    if ( a3 )
    {
      vSpComputeUnlockedRegion(v3);
    }
    ENUMAREAS::ENUMAREAS((ENUMAREAS *)v11, (struct _SPRITESTATE *)v3, &v13, 0, 0LL);
    do
    {
      v5 = ENUMAREAS::bEnum((ENUMAREAS *)v11, &v9, &v14);
      v6 = v9;
      v7 = v5;
      if ( v9 )
      {
        while ( 1 )
        {
          vSpReadFromScreen((struct _SPRITESTATE *)v3, (struct _POINTL *)v6 + 21, *((struct _SURFOBJ **)v6 + 20), &v14);
          if ( !(unsigned int)ENUMAREAS::bEnumLayers((ENUMAREAS *)v11, &v9) )
          {
            break;
          }
          v6 = v9;
        }
      }
    }
    while ( v7 );
    vSpRedrawArea((struct _SPRITESTATE *)v3, &v13, 1);
    ENUMAREAS::~ENUMAREAS((ENUMAREAS *)v11);
    SPRITEDDIACCESS::~SPRITEDDIACCESS(v12, v8);
  }
}
