/*
 * XREFs of ?vSpRedrawSpriteOverlapPresent@@YAXPEAUHDEV__@@@Z
 * Callers:
 *     GreRedrawSpriteOverlapPresent
 * Callees:
 *     ??$GreAcquireSemaphore@$08PEAUHSEMAPHORE__@@@@YAXPEAUHSEMAPHORE__@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$08PEAUHSEMAPHORE__@@@@YAXPEAUHSEMAPHORE__@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?vLock@PIDLOCKSPRITEAREA@@QEAAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vSpComputeUnlockedRegion@@YAXPEAU_SPRITESTATE@@@Z
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     ?vUnlock@PIDLOCKSPRITEAREA@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall vSpRedrawSpriteOverlapPresent(HDEV a1)
{
  HDEV v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rsi
  int v4; // r14d
  int v5; // edi
  int v6; // eax
  int v7; // edx
  int v8; // esi
  unsigned int v9; // edi
  int v10; // r15d
  int v11; // eax
  int v12; // eax
  unsigned int i; // edx
  __int64 v14; // r15
  __int64 v15; // r9
  int v16; // edi
  struct _RECTL v17; // xmm0
  unsigned int j; // esi
  __int64 v19; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  HDEV v22; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v23[4]; // [rsp+58h] [rbp-B0h] BYREF
  struct _SPRITESTATE *v24[24]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v25[4]; // [rsp+138h] [rbp+30h] BYREF
  char v26[16]; // [rsp+13Ch] [rbp+34h] BYREF
  char v27; // [rsp+14Ch] [rbp+44h]
  __int64 v28; // [rsp+170h] [rbp+68h]
  __int64 v29; // [rsp+188h] [rbp+80h]
  int v30; // [rsp+190h] [rbp+88h]
  int v31; // [rsp+1B8h] [rbp+B0h]
  __int64 v32; // [rsp+1C8h] [rbp+C0h]
  _BYTE v33[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  char v34[16]; // [rsp+1DCh] [rbp+D4h] BYREF
  char v35; // [rsp+1ECh] [rbp+E4h]
  __int64 v36; // [rsp+210h] [rbp+108h]
  __int64 v37; // [rsp+228h] [rbp+120h]
  int v38; // [rsp+230h] [rbp+128h]
  int v39; // [rsp+258h] [rbp+150h]
  __int64 v40; // [rsp+268h] [rbp+160h]
  int v41; // [rsp+278h] [rbp+170h] BYREF
  struct _RECTL v42; // [rsp+27Ch] [rbp+174h] BYREF
  char v43; // [rsp+28Ch] [rbp+184h]
  __int64 v44; // [rsp+2B0h] [rbp+1A8h]
  __int64 v45; // [rsp+2C8h] [rbp+1C0h]
  int v46; // [rsp+2D0h] [rbp+1C8h]
  int v47; // [rsp+2F8h] [rbp+1F0h]
  __int64 v48; // [rsp+308h] [rbp+200h]
  unsigned int v49; // [rsp+3C8h] [rbp+2C0h] BYREF
  struct _RECTL v50[20]; // [rsp+3CCh] [rbp+2C4h] BYREF

  v22 = a1;
  v1 = a1 + 20;
  SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v24, (struct PDEVOBJ *)&v22);
  if ( !*((_BYTE *)v1 + 128) )
  {
    GreAcquireSemaphore<9,HSEMAPHORE__ *>(*((_QWORD *)v1 + 15));
  }
  v2 = *((_QWORD *)v1 + 131);
  if ( !v2 )
  {
    goto LABEL_4;
  }
  v3 = *((_QWORD *)v1 + 132);
  if ( !v3 )
  {
    goto LABEL_4;
  }
  v4 = 1;
  v29 = 0LL;
  v30 = 0;
  v31 = 1;
  v32 = 0LL;
  v28 = 0LL;
  v5 = 1;
  v37 = 0LL;
  v38 = 0;
  v39 = 1;
  v40 = 0LL;
  v36 = 0LL;
  XCLIPOBJ::vSetup((__int64)v25, v2, (__int64)(v1 + 10), 0LL);
  XCLIPOBJ::vSetup((__int64)v33, v3, (__int64)(v1 + 10), 0LL);
  ERECTL::bEmpty((ERECTL *)v26);
  v6 = ERECTL::bEmpty((ERECTL *)v34);
  if ( v7 == v6 )
  {
    if ( !v27 && !v35 )
    {
      goto LABEL_30;
    }
    if ( v27 == v35 )
    {
      memset_0(v50, 0, sizeof(v50));
      memset_0(&v42, 0, 0x140uLL);
      XCLIPOBJ::cEnumStart((XCLIPOBJ *)v25, 0, 0, 4u, 0x64u);
      XCLIPOBJ::cEnumStart((XCLIPOBJ *)v33, 0, 0, 4u, 0x64u);
      v8 = 1;
      while ( 1 )
      {
        v49 = 0;
        v9 = 0;
        v41 = 0;
        v10 = 0;
        if ( v4 )
        {
          v11 = XCLIPOBJ::bEnum((XCLIPOBJ *)v25, 0x144u, (char *)&v49, 0LL);
          v9 = v49;
          v4 = v11;
        }
        if ( v8 )
        {
          v12 = XCLIPOBJ::bEnum((XCLIPOBJ *)v33, 0x144u, (char *)&v41, 0LL);
          v10 = v41;
          v8 = v12;
        }
        if ( v9 != v10 )
        {
          break;
        }
        for ( i = 0; i < v9; ++i )
        {
          if ( *(&v42.left + 4 * i) != v50[i].left
            || *(&v42.top + 4 * i) != v50[i].top
            || *(&v42.right + 4 * i) != v50[i].right
            || *(&v42.bottom + 4 * i) != v50[i].bottom )
          {
            goto LABEL_29;
          }
        }
        if ( !v4 )
        {
          v5 = 1;
          if ( !v8 )
          {
            goto LABEL_30;
          }
        }
      }
LABEL_29:
      v5 = 0;
      goto LABEL_30;
    }
  }
  v5 = 0;
LABEL_30:
  if ( !v5 )
  {
    v14 = *((_QWORD *)v1 + 131);
    *((_QWORD *)v1 + 131) = *((_QWORD *)v1 + 132);
    vSpComputeUnlockedRegion((HDEV *)v1);
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v21);
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v19);
    if ( !v21 )
    {
      goto LABEL_48;
    }
    if ( !v19 )
    {
      goto LABEL_48;
    }
    RGNOBJ::vSet((__int64)&v21, (__int64)(v1 + 10));
    LOBYTE(v15) = 4;
    v20 = v14;
    if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v19, (__int64)&v21, (__int64)&v20, v15) )
    {
      goto LABEL_48;
    }
    v45 = 0LL;
    v46 = 0;
    v47 = 1;
    v48 = 0LL;
    v44 = 0LL;
    XCLIPOBJ::vSetup((__int64)&v41, v19, (__int64)(v1 + 10), 1LL);
    memset_0(&v49, 0, 0x144uLL);
    if ( v43 )
    {
      if ( v43 != 1 )
      {
        if ( v43 == 3 )
        {
          v16 = 1;
          XCLIPOBJ::cEnumStart((XCLIPOBJ *)&v41, 0, 0, 4u, 0x14u);
LABEL_41:
          if ( !v16 )
          {
            goto LABEL_43;
          }
          do
          {
            v16 = XCLIPOBJ::bEnum((XCLIPOBJ *)&v41, 0x144u, (char *)&v49, 0LL);
LABEL_43:
            for ( j = 0; j < v49; ++j )
            {
              PIDLOCKSPRITEAREA::vLock((PIDLOCKSPRITEAREA *)v23, (struct _SPRITESTATE *)v1, &v50[j]);
              if ( v23[0] )
              {
                vSpRedrawArea((struct _SPRITESTATE *)v1, &v50[j], 0);
              }
              PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)v23);
            }
          }
          while ( v16 );
        }
LABEL_48:
        v20 = v14;
        RGNOBJ::vDeleteRGNOBJ((__int64)&v20);
        *((_QWORD *)v1 + 132) = 0LL;
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v19);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v21);
        goto LABEL_4;
      }
      v17 = v42;
    }
    else
    {
      v17 = *(struct _RECTL *)(v1 + 10);
    }
    v50[0] = v17;
    v49 = 1;
    v16 = 0;
    goto LABEL_41;
  }
  v20 = *((_QWORD *)v1 + 132);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v20);
  *((_QWORD *)v1 + 132) = 0LL;
LABEL_4:
  if ( !*((_BYTE *)v1 + 128) )
  {
    GreReleaseSemaphoreExclusive<9,HSEMAPHORE__ *>(*((_QWORD *)v1 + 15));
  }
  SPRITEDDIACCESS::~SPRITEDDIACCESS(v24, v2);
}
