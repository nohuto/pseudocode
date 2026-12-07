/*
 * XREFs of ?UMPDDrvTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 *     ?pbo@UMPDOBJ@@QEAAHPEAPEAU_BRUSHOBJ@@@Z
 *     ?pboFill@UMPDOBJ@@QEAAHPEAPEAU_BRUSHOBJ@@@Z
 *     ?pfo@UMPDOBJ@@QEAAHPEAPEAU_FONTOBJ@@@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?pstro@UMPDOBJ@@QEAAHPEAPEAU_STROBJ@@@Z
 *     ?RestoreBitmap@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAX1HH@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     __security_check_cookie
 */

__int64 __fastcall UMPDDrvTextOut(
        struct _SURFOBJ *a1,
        struct _STROBJ *a2,
        struct _FONTOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _RECTL *a5,
        struct _RECTL *a6,
        struct _BRUSHOBJ *a7,
        struct _BRUSHOBJ *a8,
        struct _POINTL *a9,
        unsigned int a10)
{
  unsigned int v10; // edi
  int v11; // r13d
  int v12; // r15d
  struct UMPDOBJ *v14; // rbx
  unsigned int v15; // esi
  __int64 v16; // rcx
  struct _SURFOBJ *v17; // rcx
  struct _FONTOBJ *v18; // r12
  int v19; // eax
  int v21; // eax
  unsigned int v22; // edx
  unsigned int v23; // eax
  __int64 cGlyphs; // rax
  unsigned int v25; // edx
  unsigned __int64 v26; // rax
  unsigned int v27; // ecx
  int v28; // edx
  unsigned int v29; // ecx
  int v30; // esi
  struct _RECTL *i; // rcx
  int Size; // [rsp+20h] [rbp-E0h]
  size_t Sizea; // [rsp+20h] [rbp-E0h]
  unsigned int v35; // [rsp+48h] [rbp-B8h] BYREF
  int v36[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v37; // [rsp+58h] [rbp-A8h] BYREF
  void *v38; // [rsp+60h] [rbp-A0h] BYREF
  void *v39; // [rsp+68h] [rbp-98h] BYREF
  struct UMPDOBJ *v40; // [rsp+70h] [rbp-90h] BYREF
  struct _FONTOBJ *v41; // [rsp+78h] [rbp-88h]
  struct _CLIPOBJ *v42; // [rsp+80h] [rbp-80h]
  struct _RECTL *v43; // [rsp+88h] [rbp-78h]
  struct _BRUSHOBJ *v44; // [rsp+90h] [rbp-70h]
  struct _BRUSHOBJ *v45; // [rsp+98h] [rbp-68h]
  struct _POINTL *v46; // [rsp+A0h] [rbp-60h]
  _DWORD v47[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-48h]
  __int64 v49; // [rsp+C0h] [rbp-40h]
  struct _SURFOBJ *v50; // [rsp+C8h] [rbp-38h] BYREF
  struct _STROBJ *v51; // [rsp+D0h] [rbp-30h] BYREF
  struct _FONTOBJ *v52; // [rsp+D8h] [rbp-28h] BYREF
  void *v53; // [rsp+E0h] [rbp-20h] BYREF
  void *v54; // [rsp+E8h] [rbp-18h] BYREF
  void *v55; // [rsp+F0h] [rbp-10h] BYREF
  struct _BRUSHOBJ *v56; // [rsp+F8h] [rbp-8h] BYREF
  struct _BRUSHOBJ *v57; // [rsp+100h] [rbp+0h] BYREF
  void *v58; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v59; // [rsp+110h] [rbp+10h]
  int v60; // [rsp+114h] [rbp+14h]

  v10 = 1;
  v11 = 0;
  v43 = a6;
  v12 = 0;
  v44 = a7;
  v45 = a8;
  v46 = a9;
  v42 = a4;
  v41 = a3;
  v35 = 1;
  v37 = 0;
  v36[0] = 0;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v40);
  v14 = v40;
  *(_WORD *)((char *)v47 + 1) = 0;
  v39 = 0LL;
  v38 = 0LL;
  HIBYTE(v47[0]) = 0;
  v48 = 0LL;
  v60 = 0;
  if ( !v40 )
  {
    goto LABEL_21;
  }
  if ( a5 )
  {
    v30 = 1;
    for ( i = a5; i->left != i->right; ++v30 )
    {
      ++i;
    }
    v15 = 16 * v30;
  }
  else
  {
    v15 = 0;
  }
  if ( !*((_BYTE *)v40 + 456) )
  {
    goto LABEL_5;
  }
  v21 = 272;
  v22 = 272;
  if ( a2 )
  {
    cGlyphs = a2->cGlyphs;
    v25 = 2 * cGlyphs;
    if ( (unsigned __int64)(2 * cGlyphs) > 0xFFFFFFFF )
    {
      goto LABEL_21;
    }
    v26 = 24 * cGlyphs;
    if ( v26 > 0xFFFFFFFF )
    {
      goto LABEL_21;
    }
    if ( v25 + 7 < v25 )
    {
      goto LABEL_21;
    }
    v27 = (v25 + 7) & 0xFFFFFFF8;
    if ( (int)v26 + 7 < (unsigned int)v26 )
    {
      goto LABEL_21;
    }
    v28 = (v26 + 7) & 0xFFFFFFF8;
    v29 = v27 + 320;
    if ( v29 < 0x140 )
    {
      goto LABEL_21;
    }
    v21 = v29 + v28;
    if ( v29 + v28 < v29 )
    {
      goto LABEL_21;
    }
    v22 = v29 + v28;
  }
  if ( v15 + 7 < v15 || v21 + ((v15 + 7) & 0xFFFFFFF8) < v22 )
  {
LABEL_21:
    v10 = 0;
    goto LABEL_22;
  }
  v35 = v21 + ((v15 + 7) & 0xFFFFFFF8);
  v23 = UMPDOBJ::bThunkLargeBitmap(v40, a1, &v39, &v38, &v37, v36, &v35);
  v11 = v37;
  v10 = v23;
  v12 = v36[0];
  v35 = v23;
LABEL_5:
  v47[1] = 23;
  LOBYTE(v47[0]) = 0;
  v16 = *(_QWORD *)v14;
  v53 = v42;
  v55 = v43;
  v56 = v44;
  v57 = v45;
  v54 = a5;
  v49 = v16;
  v17 = a1;
  v51 = a2;
  v18 = v41;
  v58 = v46;
  v59 = a10;
  v50 = a1;
  v52 = v41;
  if ( v10 )
  {
    if ( (unsigned int)UMPDOBJ::pso(v14, (struct UMPDOBJ *)((char *)v14 + 80), &v50)
      && (unsigned int)UMPDOBJ::pstro(v14, &v51)
      && (unsigned int)UMPDOBJ::pfo(v14, &v52)
      && (unsigned int)UMPDOBJ::ThunkDDIOBJ(v14, (struct UMPDOBJ *)((char *)v14 + 128), (const void **)&v53, 0x18u, 0LL)
      && (unsigned int)UMPDOBJ::ThunkMemBlock(v14, (const void **)&v54, v15)
      && (unsigned int)UMPDOBJ::ThunkMemBlock(v14, (const void **)&v55, 0x10u)
      && (unsigned int)UMPDOBJ::pbo(v14, &v56)
      && (unsigned int)UMPDOBJ::pboFill(v14, &v57)
      && (unsigned int)UMPDOBJ::ThunkMemBlock(v14, (const void **)&v58, 8u) )
    {
      *(_QWORD *)v36 = v18;
      UMPDReleaseRFONTSem((struct RFONTOBJ *)v36, v14, 0LL, 0LL, 0LL);
      LODWORD(Sizea) = 4;
      v19 = UMPDOBJ::Thunk(v14, v47, 0x68u, &v35, Sizea);
      v10 = v35;
      if ( v19 == -1 )
      {
        v10 = 0;
      }
      UMPDAcquireRFONTSem((struct RFONTOBJ *)v36, v14, 0, 0, 0LL);
      *(_QWORD *)v36 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v36);
    }
    v17 = a1;
  }
  if ( v11 )
  {
    UMPDOBJ::RestoreBitmap(v14, v17, v39, v38, Size, v12);
  }
LABEL_22:
  XUMPDOBJ::~XUMPDOBJ((char ***)&v40);
  return v10;
}
