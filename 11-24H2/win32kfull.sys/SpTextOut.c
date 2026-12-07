/*
 * XREFs of ?SpTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngTextOut
 */

__int64 __fastcall SpTextOut(
        struct _SURFOBJ *a1,
        STROBJ *pstro,
        struct _FONTOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _RECTL *a5,
        struct _RECTL *a6,
        struct _BRUSHOBJ *a7,
        struct _BRUSHOBJ *a8,
        struct _POINTL *a9,
        MIX mix)
{
  int v13; // esi
  RECTL *p_rclBkGround; // r9
  unsigned int v15; // r13d
  unsigned __int64 v16; // rdi
  FLONG flFontType; // ecx
  HDEV hdev; // rax
  ULONG cGlyphs; // ebx
  SURFOBJ *v20; // r15
  PVOID *p_pvScan0; // rbx
  BOOL (__stdcall *v22)(SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX); // r12
  PVOID *v23; // rdi
  int hsurf; // eax
  CLIPOBJ *v25; // rsi
  struct _POINTL v26; // rbx
  LONG y; // r13d
  int v28; // ecx
  LONG v29; // edx
  LONG x; // r8d
  int v31; // eax
  int v32; // r13d
  int v33; // ebx
  int v34; // r15d
  int v35; // r8d
  int v36; // ecx
  int v37; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  int pwszOrg; // ecx
  __int64 v58; // rax
  ULONG v59; // r9d
  _DWORD *v60; // r10
  _DWORD *v61; // rcx
  ULONG v62; // ecx
  _DWORD *v63; // rax
  int v64; // edx
  __int64 v65; // rax
  ULONG v66; // r9d
  _DWORD *v67; // r10
  _DWORD *v68; // rdx
  ULONG v69; // edx
  _DWORD *v70; // rax
  int v71; // [rsp+60h] [rbp-A0h]
  RECTL *prclOpaque; // [rsp+68h] [rbp-98h] BYREF
  int v73; // [rsp+70h] [rbp-90h]
  CLIPOBJ *ppco; // [rsp+78h] [rbp-88h] BYREF
  struct _POINTL v75; // [rsp+80h] [rbp-80h] BYREF
  ULONG v76; // [rsp+88h] [rbp-78h]
  SURFOBJ *pso; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v78; // [rsp+98h] [rbp-68h]
  struct _POINTL v79; // [rsp+A0h] [rbp-60h] BYREF
  POINTL *pptlOrg; // [rsp+A8h] [rbp-58h]
  BRUSHOBJ *pboOpaque; // [rsp+B0h] [rbp-50h]
  BRUSHOBJ *pboFore; // [rsp+B8h] [rbp-48h]
  RECTL *prclExtra; // [rsp+C0h] [rbp-40h]
  FONTOBJ *pfo; // [rsp+C8h] [rbp-38h]
  struct _RECTL *v85; // [rsp+D0h] [rbp-30h]
  __int128 v86; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v87[912]; // [rsp+F0h] [rbp-10h] BYREF

  pso = a1;
  ppco = a4;
  pfo = a3;
  v71 = 0;
  prclExtra = a5;
  v13 = 0;
  p_rclBkGround = a6;
  v15 = 1;
  pboFore = a7;
  v16 = 0LL;
  pboOpaque = a8;
  pptlOrg = a9;
  flFontType = a3->flFontType;
  v85 = a6;
  v73 = 1;
  v75 = 0LL;
  v78 = 0LL;
  if ( (flFontType & 0x10000) != 0 )
  {
    hdev = a1->hdev;
    if ( (flFontType & 0x10000000) != 0 )
    {
      v16 = ((unsigned __int64)(unsigned int)~*((_DWORD *)hdev + 528) >> 14) & 1;
    }
    else
    {
      v16 = ((_DWORD)hdev[452] & 0x1000000) == 0;
    }
    v78 = v16;
  }
  cGlyphs = pstro[1].cGlyphs;
  v76 = cGlyphs;
  if ( !a6 )
  {
    p_rclBkGround = &pstro->rclBkGround;
  }
  ENUMUNDERLAYS::ENUMUNDERLAYS((ENUMUNDERLAYS *)v87, a1, a4, p_rclBkGround);
  if ( (unsigned int)ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v87, &pso, &v75, &ppco) )
  {
    do
    {
      v20 = pso;
      pstro[1].cGlyphs = cGlyphs;
      p_pvScan0 = &v20[-1].pvScan0;
      if ( (HIDWORD(v20[1].hsurf) & 1) == 0 && ((_DWORD)p_pvScan0[14] & 0x800) != 0 && *((_WORD *)p_pvScan0 + 50) == 3 )
      {
        v22 = (BOOL (__stdcall *)(SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX))RedirTextOut;
      }
      else if ( v16 )
      {
        v22 = EngTextOut;
      }
      else
      {
        if ( v20->iType == 1 )
        {
          if ( bAllowShareAccess(v20)
            && GreGetCurrentThread(v40, v39)
            && *((_QWORD *)GreGetCurrentThread(v42, v41) + 34)
            && (*((_DWORD *)GreGetCurrentThread(v44, v43) + 87) || *((_DWORD *)GreGetCurrentThread(v46, v45) + 88)) )
          {
            v48 = *((_QWORD *)GreGetCurrentThread(v46, v45) + 34);
            if ( (*(_DWORD *)(v48 + 20) & 8) != 0 )
            {
              v22 = *(BOOL (__stdcall **)(SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX))(*((_QWORD *)GreGetCurrentThread(v48, v47) + 34) + 96LL);
              goto LABEL_14;
            }
          }
          if ( v20->iType == 1
            && bAllowShareAccess(v20)
            && GreGetCurrentThread(v50, v49)
            && *((_QWORD *)GreGetCurrentThread(v52, v51) + 34)
            && (*((_DWORD *)GreGetCurrentThread(v54, v53) + 87) || *((_DWORD *)GreGetCurrentThread(v56, v55) + 88)) )
          {
            goto LABEL_13;
          }
        }
        if ( ((__int64)v20[1].hsurf & 8) == 0 )
        {
LABEL_13:
          v22 = EngTextOut;
        }
        else
        {
          v13 |= 1u;
          v71 = v13;
          v22 = (BOOL (__stdcall *)(SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX))*((_QWORD *)v20->hdev + 167);
        }
      }
LABEL_14:
      if ( (v13 & 1) != 0 )
      {
        v13 &= ~1u;
        v71 = v13;
      }
      v23 = 0LL;
      if ( v20
        && (hsurf = (int)v20[1].hsurf, (hsurf & 0x80004000) != 0)
        && (hsurf & 0x200) == 0
        && (v23 = &v20[-1].pvScan0, GreLockDisplayDevice((__int64)p_pvScan0[6]), *((_WORD *)p_pvScan0 + 50) == 1)
        && (v23 = &v20[-1].pvScan0,
            !EngUpdateDeviceSurface((SURFOBJ *)((unsigned __int64)v20 & -(__int64)(v20 != (SURFOBJ *)24)), &ppco)) )
      {
        if ( v20 != (SURFOBJ *)24 )
        {
          GreUnlockDisplayDevice((__int64)p_pvScan0[6]);
        }
      }
      else
      {
        v25 = ppco;
        v26 = v75;
        y = v75.y;
        prclOpaque = v85;
        v86 = 0LL;
        if ( v85 )
        {
          v28 = v75.x + v85->left;
          prclOpaque = (RECTL *)&v86;
          LODWORD(v86) = v28;
          DWORD2(v86) = v75.x + v85->right;
          DWORD1(v86) = v75.y + v85->top;
          HIDWORD(v86) = v75.y + v85->bottom;
        }
        v29 = v75.y;
        x = v75.x;
        if ( v75.x || v75.y )
        {
          pstro->rclBkGround.left += v75.x;
          pstro->rclBkGround.right += x;
          pstro->rclBkGround.top += y;
          pstro->rclBkGround.bottom += y;
          pwszOrg = (int)pstro[4].pwszOrg;
          if ( (pwszOrg & 0x100) != 0 )
          {
            x *= 16;
            v29 = 16 * y;
          }
          v58 = *(_QWORD *)&pstro[1].rclBkGround.top;
          if ( (pwszOrg & 0x1400) != 0 )
          {
            v59 = pstro->cGlyphs;
            v60 = *(_DWORD **)&pstro[4].rclBkGround.top;
            if ( pstro->cGlyphs )
            {
              v61 = (_DWORD *)(v58 + 20);
              do
              {
                if ( *v60 == HIDWORD(pstro[4].pwszOrg) )
                {
                  *(v61 - 1) += x;
                  --v59;
                  *v61 += v29;
                }
                v61 += 6;
                ++v60;
              }
              while ( v59 );
            }
          }
          else if ( pstro->ulCharInc )
          {
            *(_DWORD *)(v58 + 16) += x;
            *(_DWORD *)(v58 + 20) += v29;
          }
          else
          {
            v62 = pstro->cGlyphs;
            if ( pstro->cGlyphs )
            {
              v63 = (_DWORD *)(v58 + 20);
              do
              {
                *(v63 - 1) += x;
                *v63 += v29;
                v63 += 6;
                --v62;
              }
              while ( v62 );
            }
          }
        }
        v79 = 0LL;
        if ( v25 && (v26.x || y) )
        {
          v25->rclBounds.left += v26.x;
          v25->rclBounds.right += v26.x;
          v25->rclBounds.top += y;
          v25->rclBounds.bottom += y;
          if ( v25->iDComplexity )
          {
            v79 = v26;
            RGNOBJ::bOffset((__int64)&v25[2].rclBounds.top, (__int64)&v79);
          }
        }
        if ( v22 == EngTextOut )
        {
          v31 = EngTextOut(v20, pstro, pfo, v25, prclExtra, prclOpaque, pboFore, pboOpaque, pptlOrg, mix);
        }
        else
        {
          v31 = ((__int64 (__fastcall *)(SURFOBJ *, STROBJ *, FONTOBJ *, CLIPOBJ *, RECTL *, RECTL *, BRUSHOBJ *, BRUSHOBJ *, POINTL *, MIX))v22)(
                  v20,
                  pstro,
                  pfo,
                  v25,
                  prclExtra,
                  prclOpaque,
                  pboFore,
                  pboOpaque,
                  pptlOrg,
                  mix);
        }
        v32 = -y;
        v33 = -v26.x;
        v34 = v31;
        v35 = v33;
        v36 = v32;
        if ( v33 || v32 )
        {
          pstro->rclBkGround.left += v33;
          pstro->rclBkGround.right += v33;
          pstro->rclBkGround.top += v32;
          pstro->rclBkGround.bottom += v32;
          v64 = (int)pstro[4].pwszOrg;
          if ( (v64 & 0x100) != 0 )
          {
            v35 = 16 * v33;
            v36 = 16 * v32;
          }
          v65 = *(_QWORD *)&pstro[1].rclBkGround.top;
          if ( (v64 & 0x1400) != 0 )
          {
            v66 = pstro->cGlyphs;
            v67 = *(_DWORD **)&pstro[4].rclBkGround.top;
            if ( pstro->cGlyphs )
            {
              v68 = (_DWORD *)(v65 + 20);
              do
              {
                if ( *v67 == HIDWORD(pstro[4].pwszOrg) )
                {
                  *(v68 - 1) += v35;
                  --v66;
                  *v68 += v36;
                }
                v68 += 6;
                ++v67;
              }
              while ( v66 );
            }
          }
          else if ( pstro->ulCharInc )
          {
            *(_DWORD *)(v65 + 16) += v35;
            *(_DWORD *)(v65 + 20) += v36;
          }
          else
          {
            v69 = pstro->cGlyphs;
            if ( pstro->cGlyphs )
            {
              v70 = (_DWORD *)(v65 + 20);
              do
              {
                *(v70 - 1) += v35;
                *v70 += v36;
                v70 += 6;
                --v69;
              }
              while ( v69 );
            }
          }
        }
        prclOpaque = 0LL;
        if ( v25 && (v33 || v32) )
        {
          v25->rclBounds.left += v33;
          v25->rclBounds.right += v33;
          v25->rclBounds.top += v32;
          v25->rclBounds.bottom += v32;
          if ( v25->iDComplexity )
          {
            prclOpaque = (RECTL *)__PAIR64__(v32, v33);
            RGNOBJ::bOffset((__int64)&v25[2].rclBounds.top, (__int64)&prclOpaque);
          }
        }
        v15 = v34 & v73;
        v73 &= v34;
        if ( v23 )
        {
          GreUnlockDisplayDevice((__int64)v23[6]);
        }
        v13 = v71;
      }
      v37 = ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v87, &pso, &v75, &ppco);
      v16 = v78;
      cGlyphs = v76;
    }
    while ( v37 );
  }
  return v15;
}
