/*
 * XREFs of ?vProcessCursorShape@@YAXPEAUHDEV__@@HHPEAU_SURFOBJ@@1PEAVPALETTE@@PEAU_RECTL@@PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bShadowAlphaCursor@@YAHPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@1PEAU_RECTL@@H@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vCalculateCursorBounds@@YAXPEAU_SURFOBJ@@0PEAU_RECTL@@@Z
 *     __security_check_cookie
 *     EngCopyBits
 *     EngEraseSurface
 */

void __fastcall vProcessCursorShape(
        Gre::Base *a1,
        int a2,
        int a3,
        struct _SURFOBJ *a4,
        struct _SURFOBJ *psoSrc,
        struct PALETTE *a6,
        struct _RECTL *a7,
        HBITMAP *a8)
{
  __int64 v10; // rcx
  LONG v11; // r12d
  LONG cy; // eax
  LONG v13; // edx
  LONG v14; // eax
  LONG cx; // ecx
  LONG v16; // edx
  HDEV hdev; // rax
  struct _SURFOBJ *v18; // r15
  __int64 v19; // rdi
  struct _XLATEOBJ *v20; // rbx
  __int64 v21; // rsi
  __int64 v22; // r9
  __int64 v23; // r8
  struct _RECTL *v24; // rdi
  LONG v25; // ecx
  int v26; // eax
  RECTL *prclDest; // [rsp+28h] [rbp-C9h]
  __int64 v28; // [rsp+40h] [rbp-B1h]
  __int64 v29; // [rsp+48h] [rbp-A9h]
  __int64 v30; // [rsp+50h] [rbp-A1h]
  __int64 v31; // [rsp+58h] [rbp-99h]
  POINTL pptlSrc; // [rsp+70h] [rbp-81h] BYREF
  __int64 v34; // [rsp+78h] [rbp-79h] BYREF
  char v35; // [rsp+80h] [rbp-71h]
  int v36; // [rsp+84h] [rbp-6Dh]
  LONG v37; // [rsp+88h] [rbp-69h]
  int v38; // [rsp+8Ch] [rbp-65h]
  struct _XLATEOBJ *v39; // [rsp+90h] [rbp-61h] BYREF
  XLATEOBJ *pxlo; // [rsp+98h] [rbp-59h] BYREF
  _DWORD v41[4]; // [rsp+A0h] [rbp-51h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-41h]
  int v43; // [rsp+B8h] [rbp-39h]
  int v44; // [rsp+BCh] [rbp-35h]
  HBITMAP *v45; // [rsp+C0h] [rbp-31h]
  RECTL prcl; // [rsp+C8h] [rbp-29h] BYREF
  RECTL v47; // [rsp+D8h] [rbp-19h] BYREF
  RECTL v48; // [rsp+E8h] [rbp-9h] BYREF

  *(_QWORD *)&v47.left = a7;
  v45 = a8;
  v38 = a2;
  pptlSrc = (POINTL)Gre::Base::Globals(a1);
  v10 = (__int64)*a8;
  v34 = 0LL;
  v11 = a2 != 0 ? 3 : 0;
  v35 = 0;
  v36 = 0;
  v41[3] = 0;
  v44 = 0;
  *(_QWORD *)&prcl.right = 0LL;
  v48 = 0LL;
  if ( v10 )
  {
    GreDeleteObject(v10);
    *a8 = 0LL;
  }
  vCalculateCursorBounds(a4, 0LL, a7);
  v13 = a4->sizlBitmap.cy >> 31;
  cy = a4->sizlBitmap.cy;
  *(_QWORD *)&prcl.left = 0LL;
  v14 = __SPAIR64__(v13, cy) / 2;
  cx = a4->sizlBitmap.cx;
  v37 = v14;
  v16 = v14;
  prcl.bottom = v14;
  prcl.right = cx;
  if ( a2 )
  {
    cx += 9;
    v16 = v14 + 7;
    prcl.right = cx;
    prcl.bottom = v14 + 7;
  }
  v41[1] = cx;
  v43 = 1;
  v41[2] = v16;
  v41[0] = 6;
  if ( psoSrc && (hdev = psoSrc[1].hdev) != 0LL )
  {
    v42 = *(_QWORD *)hdev;
  }
  else
  {
    v42 = 0LL;
  }
  LODWORD(v31) = 0;
  LODWORD(v30) = 0;
  LODWORD(v29) = 1;
  LODWORD(v28) = 0;
  LODWORD(prclDest) = 0;
  if ( (unsigned int)SURFMEM::bCreateDIB(
                       (__int64)&v34,
                       (__int64)v41,
                       0LL,
                       0LL,
                       (__int64)prclDest,
                       0LL,
                       0LL,
                       v28,
                       v29,
                       v30,
                       v31) )
  {
    v18 = (struct _SURFOBJ *)((v34 + 24) & -(__int64)(v34 != 0));
    v19 = *(_QWORD *)(*(_QWORD *)&pptlSrc + 3768LL);
    v20 = 0LL;
    v21 = *(_QWORD *)(*(_QWORD *)&pptlSrc + 3776LL);
    v22 = *(_QWORD *)(*(_QWORD *)&pptlSrc + 3800LL);
    pxlo = 0LL;
    v39 = 0LL;
    if ( (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&pxlo, 0LL, 0, v22, v21, v19, v19, 0, 0xFFFFFF, 0, 0) )
    {
      if ( !psoSrc )
      {
LABEL_13:
        pptlSrc = 0LL;
        if ( psoSrc )
        {
          v48.right = a4->sizlBitmap.cx;
          v48.bottom = v37;
          EngCopyBits(v18, psoSrc, 0LL, v20, &v48, &pptlSrc);
          v24 = *(struct _RECTL **)&v47.left;
          vCalculateCursorBounds(a4, v18, *(struct _RECTL **)&v47.left);
          if ( (v20->flXlate & 1) != 0 && psoSrc->iBitmapFormat == 6 )
          {
            EngEraseSurface(v18, &prcl, 0);
            v47.right = v11 + v24->right;
            v25 = v11 + v24->bottom;
            v47.left = v11;
            v47.bottom = v25;
            v47.top = v11;
            EngCopyBits(v18, psoSrc, 0LL, 0LL, &v47, &pptlSrc);
          }
        }
        else
        {
          v24 = *(struct _RECTL **)&v47.left;
        }
        if ( v38 )
        {
          EngEraseSurface(v18, &prcl, 0);
          v26 = bShadowAlphaCursor(v18, a4, psoSrc, pxlo, v20, v24, a3);
        }
        else
        {
          v26 = a3;
        }
        if ( v26 )
        {
          LOBYTE(v23) = 5;
          v35 |= 1u;
          HmgSetOwner(*(_QWORD *)(v34 + 32), 0LL, v23);
          *v45 = *(HBITMAP *)(v34 + 32);
        }
        goto LABEL_21;
      }
      if ( (unsigned int)EXLATEOBJ::bInitXlateObj((Gre::Base *)&v39, 0LL, 0, (__int64)a6, v21, v19, v19, 0, 0, 0, 0) )
      {
        v20 = v39;
        goto LABEL_13;
      }
    }
LABEL_21:
    EXLATEOBJ::vAltUnlock((Gre::Base **)&v39);
    EXLATEOBJ::vAltUnlock((Gre::Base **)&pxlo);
  }
  SURFMEM::~SURFMEM((__int64)&v34);
}
