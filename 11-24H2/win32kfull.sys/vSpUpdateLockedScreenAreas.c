/*
 * XREFs of ?vSpUpdateLockedScreenAreas@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_RECTL@@PEAU_CLIPOBJ@@H@Z
 * Callers:
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?vSpRemoveAllSpriteOverlapPresents@@YAXPEAUHDEV__@@@Z
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 * Callees:
 *     ??0ENUMAREAS@@QEAA@PEAU_SPRITESTATE@@PEAU_RECTL@@K1@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1ENUMAREAS@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEnum@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?bEnumLayers@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@@Z
 *     ?INVOKEOFFCOPYBITS@@YAHPEAU_POINTL@@PEAU_SURFOBJ@@01PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@0@Z
 *     __security_check_cookie
 */

void __fastcall vSpUpdateLockedScreenAreas(
        struct _SPRITESTATE *a1,
        struct _POINTL *a2,
        struct _RECTL *a3,
        struct _CLIPOBJ *a4,
        int a5)
{
  struct _CLIPOBJ *v6; // rdi
  __int64 v8; // rdx
  __int64 v9; // r13
  char *v10; // rsi
  int v11; // eax
  __int64 v12; // r9
  struct SPRITE *v13; // r14
  int v14; // ebx
  LONG *p_top; // rdx
  struct _SURFOBJ **v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rbx
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rdi
  int v22; // ecx
  __int64 v23; // rax
  __int64 v24; // rdi
  struct _SURFOBJ **v25; // rsi
  int v26; // ecx
  struct _SURFOBJ *v27; // rax
  PVOID *p_pvScan0; // rbx
  int hsurf; // ecx
  __int64 v30; // [rsp+40h] [rbp-C0h] BYREF
  struct SPRITE *v31; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+58h] [rbp-A8h]
  struct _POINTL *v34; // [rsp+60h] [rbp-A0h]
  __int64 v35; // [rsp+68h] [rbp-98h] BYREF
  __int64 v36; // [rsp+70h] [rbp-90h] BYREF
  struct _CLIPOBJ *v37; // [rsp+78h] [rbp-88h]
  _BYTE v38[96]; // [rsp+80h] [rbp-80h] BYREF
  struct _SPRITESTATE *v39[24]; // [rsp+E0h] [rbp-20h] BYREF
  struct _RECTL v40; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _RECTL v41; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _CLIPOBJ v42; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v43; // [rsp+1F8h] [rbp+F8h]
  __int64 v44; // [rsp+210h] [rbp+110h]
  int v45; // [rsp+218h] [rbp+118h]
  int v46; // [rsp+240h] [rbp+140h]
  __int64 v47; // [rsp+250h] [rbp+150h]

  v37 = a4;
  v31 = 0LL;
  v44 = 0LL;
  v45 = 0;
  v47 = 0LL;
  v40 = 0LL;
  v43 = 0LL;
  v6 = a4;
  v41 = 0LL;
  v34 = a2;
  v46 = 1;
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v30);
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v32);
  v35 = *(_QWORD *)a1;
  SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v39, (struct PDEVOBJ *)&v35);
  v9 = 0LL;
  if ( v30 )
  {
    if ( v32 )
    {
      v10 = (char *)a1 + 40;
      if ( (unsigned int)bIntersect((__int64)a3, (__int64)a1 + 40, (__int64)&v41) )
      {
        ENUMAREAS::ENUMAREAS((ENUMAREAS *)v38, a1, &v41, 0, 0LL);
        do
        {
          v11 = ENUMAREAS::bEnum((ENUMAREAS *)v38, &v31, &v40);
          v13 = v31;
          v14 = v11;
          v33 = v11;
          if ( v31 )
          {
            if ( !v9 )
            {
              if ( !v6 || (p_top = &v6[2].rclBounds.top, !v6->iDComplexity) )
              {
                RGNOBJ::vSet((__int64)&v32, (__int64)v10);
                p_top = (LONG *)&v32;
              }
              LOBYTE(v12) = 4;
              v36 = *((_QWORD *)a1 + 130);
              if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v30, (__int64)p_top, (__int64)&v36, v12) )
              {
                RGNOBJ::vSet((__int64)&v30);
              }
              v9 = v30;
            }
            XCLIPOBJ::vSetup((__int64)&v42, v9, (__int64)&v40, 0LL);
            if ( !ERECTL::bEmpty((ERECTL *)&v42.rclBounds) )
            {
              v16 = (struct _SURFOBJ **)((char *)a1 + 32);
              while ( a5 )
              {
                v17 = *((_QWORD *)a1 + 4);
                v18 = 0LL;
                if ( v17 )
                {
                  v19 = *(_DWORD *)(v17 + 88);
                  if ( (v19 & 0x80004000) != 0 && (v19 & 0x200) == 0 )
                  {
                    v18 = v17 - 24;
                    GreLockDisplayDevice(*(_QWORD *)(v17 - 24 + 48));
                  }
                }
                v20 = *((_QWORD *)v13 + 20);
                v21 = 0LL;
                if ( v20 )
                {
                  v22 = *(_DWORD *)(v20 + 88);
                  if ( (v22 & 0x80004000) != 0 && (v22 & 0x200) == 0 )
                  {
                    v21 = v20 - 24;
                    GreLockDisplayDevice(*(_QWORD *)(v20 - 24 + 48));
                  }
                }
                INVOKEOFFCOPYBITS(
                  (struct _POINTL *)v13 + 21,
                  *((struct _SURFOBJ **)v13 + 20),
                  v34,
                  *((struct _SURFOBJ **)a1 + 4),
                  &v42,
                  0LL,
                  &v40,
                  (struct _POINTL *)&v40);
                if ( v21 )
                {
                  GreUnlockDisplayDevice(*(_QWORD *)(v21 + 48));
                }
                if ( v18 )
                {
                  GreUnlockDisplayDevice(*(_QWORD *)(v18 + 48));
                }
                v16 = (struct _SURFOBJ **)((char *)a1 + 32);
                if ( !(unsigned int)ENUMAREAS::bEnumLayers((ENUMAREAS *)v38, &v31) )
                {
                  goto LABEL_44;
                }
                v13 = v31;
              }
              v23 = *((_QWORD *)v13 + 20);
              v24 = 0LL;
              v25 = (struct _SURFOBJ **)((char *)a1 + 32);
              if ( v23 )
              {
                v26 = *(_DWORD *)(v23 + 88);
                if ( (v26 & 0x80004000) != 0 )
                {
                  v25 = v16;
                  if ( (v26 & 0x200) == 0 )
                  {
                    v24 = v23 - 24;
                    GreLockDisplayDevice(*(_QWORD *)(v23 - 24 + 48));
                    v25 = (struct _SURFOBJ **)((char *)a1 + 32);
                  }
                }
              }
              v27 = *v25;
              p_pvScan0 = 0LL;
              if ( *v25 )
              {
                hsurf = (int)v27[1].hsurf;
                if ( (hsurf & 0x80004000) != 0 && (hsurf & 0x200) == 0 )
                {
                  p_pvScan0 = &v27[-1].pvScan0;
                  GreLockDisplayDevice((__int64)v27->hdev);
                }
              }
              INVOKEOFFCOPYBITS(
                v34,
                *v25,
                (struct _POINTL *)v13 + 21,
                *((struct _SURFOBJ **)v13 + 20),
                &v42,
                0LL,
                &v40,
                (struct _POINTL *)&v40);
              if ( p_pvScan0 )
              {
                GreUnlockDisplayDevice((__int64)p_pvScan0[6]);
              }
              if ( v24 )
              {
                GreUnlockDisplayDevice(*(_QWORD *)(v24 + 48));
              }
              v10 = (char *)a1 + 40;
LABEL_44:
              v6 = v37;
              v14 = v33;
            }
          }
        }
        while ( v14 );
        ENUMAREAS::~ENUMAREAS((ENUMAREAS *)v38);
      }
    }
  }
  SPRITEDDIACCESS::~SPRITEDDIACCESS(v39, v8);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v32);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v30);
}
