/*
 * XREFs of ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callers:
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?ExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 *     ?GrePatBltLockedDC@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVERECTL@@KPEAVSURFACE@@KKKK@Z
 *     ?MulBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?SpCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?TextOutBitBlt@@YAXPEAVSURFACE@@AEAVRFONTOBJ@@PEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     OffBitBlt
 * Callees:
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?SpBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?SpCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     OffBitBlt
 */

__int64 __fastcall SpBitBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _XLATEOBJ *a5,
        struct _RECTL *a6,
        struct _POINTL *a7,
        struct _POINTL *a8,
        struct _BRUSHOBJ *a9,
        struct _POINTL *a10,
        unsigned int a11)
{
  struct _SURFOBJ *v11; // rbx
  unsigned int v12; // r15d
  unsigned int v13; // r12d
  HDEV v14; // rax
  int v15; // r14d
  struct _SURFOBJ *v17; // r13
  PVOID *p_pvScan0; // rdi
  int hsurf; // eax
  PVOID *v20; // rsi
  int v21; // eax
  CLIPOBJ *v22; // r15
  HDEV v23; // rax
  struct _POINTL v24; // rbx
  LONG v25; // r12d
  LONG v26; // eax
  LONG x; // r13d
  int v28; // r12d
  int v29; // ebx
  CLIPOBJ *v30; // r15
  HDEV hdev; // rax
  BOOL (__stdcall *v32)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rax
  struct _POINTL *v33; // r9
  struct _POINTL *v34; // r10
  struct _POINTL *v35; // r8
  LONG y; // r12d
  struct _POINTL *v37; // rdx
  struct _POINTL v38; // rbx
  int v39; // eax
  int v40; // r12d
  int v41; // ebx
  int v42; // r13d
  BOOL (__stdcall *v43)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // rax
  HDEV v44; // rax
  __int64 (__fastcall *v45)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // r10
  CLIPOBJ *v46; // rbx
  __int64 *v47; // r15
  int v48; // edx
  int v49; // r8d
  __int64 *v50; // r14
  HDEV v51; // rax
  BOOL (__stdcall *v52)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rcx
  int v53; // eax
  struct _POINTL *v54; // [rsp+30h] [rbp-D0h]
  __int64 (__fastcall *v55)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // [rsp+70h] [rbp-90h] BYREF
  int v56; // [rsp+78h] [rbp-88h]
  int v57; // [rsp+7Ch] [rbp-84h]
  struct _SURFOBJ *v58; // [rsp+80h] [rbp-80h]
  CLIPOBJ *ppco; // [rsp+88h] [rbp-78h] BYREF
  struct _POINTL v60; // [rsp+90h] [rbp-70h] BYREF
  struct _XLATEOBJ *v61; // [rsp+98h] [rbp-68h]
  __int64 v62; // [rsp+A0h] [rbp-60h] BYREF
  struct _POINTL v63; // [rsp+A8h] [rbp-58h] BYREF
  struct _POINTL *v64; // [rsp+B0h] [rbp-50h]
  struct _POINTL v65; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v66; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v67; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v68; // [rsp+D0h] [rbp-30h] BYREF
  struct _POINTL *v69; // [rsp+D8h] [rbp-28h]
  __int64 v70; // [rsp+E0h] [rbp-20h] BYREF
  struct _POINTL *v71; // [rsp+E8h] [rbp-18h]
  struct _BRUSHOBJ *v72; // [rsp+F0h] [rbp-10h]
  struct _SURFOBJ *v73; // [rsp+F8h] [rbp-8h]
  struct _SURFOBJ *v74; // [rsp+100h] [rbp+0h] BYREF
  struct _POINTL v75; // [rsp+108h] [rbp+8h] BYREF
  struct _POINTL *v76; // [rsp+110h] [rbp+10h]
  struct _POINTL *v77; // [rsp+118h] [rbp+18h]
  struct _RECTL v78; // [rsp+120h] [rbp+20h] BYREF
  struct _RECTL v79; // [rsp+130h] [rbp+30h] BYREF
  struct _RECTL v80; // [rsp+140h] [rbp+40h] BYREF
  struct _RECTL v81; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v82[912]; // [rsp+160h] [rbp+60h] BYREF

  v11 = a2;
  v73 = a3;
  v58 = a2;
  ppco = a4;
  v12 = 1;
  v13 = 0;
  v57 = 1;
  v74 = a1;
  v61 = a5;
  v64 = a7;
  v69 = a8;
  v72 = a9;
  v71 = a10;
  v56 = 0;
  v60 = 0LL;
  v68 = 0LL;
  v70 = 0LL;
  v78 = 0LL;
  v81 = 0LL;
  if ( !a2 || (v14 = a2->hdev) == 0LL || a2 != *((struct _SURFOBJ **)v14 + 14) )
  {
    v78 = *a6;
    ENUMUNDERLAYS::ENUMUNDERLAYS((ENUMUNDERLAYS *)v82, a1, a4, a6);
    v15 = 0;
    v62 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !(unsigned int)ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v82, &v74, &v60, &ppco) )
        {
          return v12;
        }
        v17 = v74;
        p_pvScan0 = 0LL;
        if ( v74 )
        {
          hsurf = (int)v74[1].hsurf;
          if ( (hsurf & 0x80004000) != 0 && (hsurf & 0x200) == 0 )
          {
            p_pvScan0 = &v74[-1].pvScan0;
            GreLockDisplayDevice((__int64)v74->hdev);
          }
        }
        v20 = 0LL;
        if ( v11 )
        {
          v21 = (int)v11[1].hsurf;
          if ( (v21 & 0x80004000) != 0 && (v21 & 0x200) == 0 )
          {
            v20 = &v11[-1].pvScan0;
            GreLockDisplayDevice((__int64)v11->hdev);
          }
        }
        if ( !p_pvScan0 || *((_WORD *)p_pvScan0 + 50) != 1 || EngUpdateDeviceSurface((SURFOBJ *)(p_pvScan0 + 3), &ppco) )
        {
          break;
        }
        if ( v20 )
        {
          GreUnlockDisplayDevice((__int64)v20[6]);
        }
LABEL_43:
        GreUnlockDisplayDevice((__int64)p_pvScan0[6]);
      }
      if ( a11 == 52428 )
      {
        break;
      }
      if ( (unsigned __int8)a11 == a11 >> 8 )
      {
        v30 = ppco;
        if ( v17->iType == 1
          && (v55 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v17->hdev,
              (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v55))
          && GreGetCurrentThread()
          && *((_QWORD *)GreGetCurrentThread() + 34)
          && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
          && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 1) != 0 )
        {
          v32 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)GreGetCurrentThread() + 34) + 72LL);
        }
        else if ( v17->iType == 1
               && (v55 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v17->hdev,
                   (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v55))
               && GreGetCurrentThread()
               && *((_QWORD *)GreGetCurrentThread() + 34)
               && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
               || ((__int64)v17[1].hsurf & 1) == 0 )
        {
          v32 = EngBitBlt;
        }
        else
        {
          hdev = v17->hdev;
          v56 = v13 | 1;
          v32 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)hdev + 164);
        }
        v33 = v64;
        v34 = v71;
        v35 = v64;
        y = v60.y;
        v37 = v71;
        v63 = 0LL;
        v38 = v60;
        v76 = v71;
        v55 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v32;
        v77 = v64;
        if ( v30 && (v60.x || v60.y) )
        {
          v30->rclBounds.left += v60.x;
          v30->rclBounds.right += v38.x;
          v30->rclBounds.top += y;
          v30->rclBounds.bottom += y;
          if ( v30->iDComplexity )
          {
            v63 = v38;
            RGNOBJ::bOffset((__int64)&v30[2].rclBounds.top, (__int64)&v63);
            v37 = v76;
            v35 = v77;
            v34 = v76;
            v33 = v77;
          }
        }
        v66 = 0LL;
        v80.left = v38.x + v78.left;
        v80.right = v38.x + v78.right;
        v80.top = y + v78.top;
        v80.bottom = y + v78.bottom;
        if ( v33 )
        {
          v35 = (struct _POINTL *)&v66;
          LODWORD(v66) = v15 + v33->x;
          HIDWORD(v66) = HIDWORD(v62) + v33->y;
        }
        v67 = 0LL;
        if ( v34 )
        {
          v37 = (struct _POINTL *)&v67;
          LODWORD(v67) = v38.x + v34->x;
          HIDWORD(v67) = y + v34->y;
        }
        if ( (char *)v55 == (char *)SpBitBlt )
        {
          v39 = SpBitBlt(v17, v58, v73, v30, v61, &v80, v35, v69, v72, v37, a11);
        }
        else
        {
          v39 = v55(v17, v58, v73, v30, v61, &v80, v35, v69, v72);
        }
        v55 = 0LL;
        v40 = -y;
        v41 = -v38.x;
        v42 = v39;
        if ( v30 && (v41 || v40) )
        {
          v30->rclBounds.left += v41;
          v30->rclBounds.right += v41;
          v30->rclBounds.top += v40;
          v30->rclBounds.bottom += v40;
          if ( v30->iDComplexity )
          {
            v55 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))__PAIR64__(v40, v41);
            RGNOBJ::bOffset((__int64)&v30[2].rclBounds.top, (__int64)&v55);
          }
        }
        v13 = v56;
        v12 = v42 & v57;
        v11 = v58;
        v57 &= v42;
        if ( (v56 & 1) == 0 )
        {
          goto LABEL_40;
        }
        v13 = v56 & 0xFFFFFFFE;
        goto LABEL_63;
      }
      v46 = ppco;
      v81 = v78;
      if ( !ppco )
      {
        goto LABEL_76;
      }
      if ( (unsigned int)bIntersect((__int64)&ppco->rclBounds, (__int64)&v78, (__int64)&v81) )
      {
        v46 = ppco;
LABEL_76:
        v47 = 0LL;
        v48 = v81.left - v78.left;
        v49 = v81.top - v78.top;
        if ( v64 )
        {
          v47 = &v68;
          LODWORD(v68) = v48 + v64->x;
          HIDWORD(v68) = v49 + v64->y;
        }
        v50 = 0LL;
        if ( v69 )
        {
          v50 = &v70;
          LODWORD(v70) = v48 + v69->x;
          HIDWORD(v70) = v49 + v69->y;
        }
        if ( v17->iType == 1 )
        {
          if ( !bAllowShareAccess(v17)
            || !GreGetCurrentThread()
            || !*((_QWORD *)GreGetCurrentThread() + 34)
            || !*((_DWORD *)GreGetCurrentThread() + 87) && !*((_DWORD *)GreGetCurrentThread() + 88)
            || (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 1) == 0 )
          {
            if ( v17->iType != 1
              || !bAllowShareAccess(v17)
              || !GreGetCurrentThread()
              || !*((_QWORD *)GreGetCurrentThread() + 34)
              || !*((_DWORD *)GreGetCurrentThread() + 87) && !*((_DWORD *)GreGetCurrentThread() + 88) )
            {
              goto LABEL_81;
            }
            goto LABEL_152;
          }
          v52 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)GreGetCurrentThread() + 34) + 72LL);
        }
        else
        {
LABEL_81:
          if ( ((__int64)v17[1].hsurf & 1) != 0 )
          {
            v51 = v17->hdev;
            v13 |= 2u;
            v56 = v13;
            v52 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)v51 + 164);
            goto LABEL_83;
          }
LABEL_152:
          v52 = EngBitBlt;
        }
LABEL_83:
        v54 = (struct _POINTL *)v46;
        v11 = v58;
        v53 = OffBitBlt(v52, &v60, v17, &v62, v58, v73, v54, v61, &v81, v47, v50, v72, v71, a11);
        v15 = v62;
        v12 = v53 & v57;
        v57 &= v53;
        if ( (v13 & 2) == 0 )
        {
          goto LABEL_40;
        }
        v13 &= ~2u;
LABEL_63:
        v56 = v13;
        goto LABEL_40;
      }
LABEL_39:
      v11 = v58;
LABEL_40:
      if ( v20 )
      {
        GreUnlockDisplayDevice((__int64)v20[6]);
      }
      if ( p_pvScan0 )
      {
        goto LABEL_43;
      }
    }
    v22 = ppco;
    if ( ((__int64)v17[1].hsurf & 0x400) != 0 || !v11->hdev )
    {
      if ( v17->iType != 1
        || !bAllowShareAccess(v17)
        || !GreGetCurrentThread()
        || !*((_QWORD *)GreGetCurrentThread() + 34)
        || !*((_DWORD *)GreGetCurrentThread() + 87) && !*((_DWORD *)GreGetCurrentThread() + 88)
        || (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x400) == 0 )
      {
        if ( (v17->iType != 1
           || !bAllowShareAccess(v17)
           || !GreGetCurrentThread()
           || !*((_QWORD *)GreGetCurrentThread() + 34)
           || !*((_DWORD *)GreGetCurrentThread() + 87) && !*((_DWORD *)GreGetCurrentThread() + 88))
          && ((__int64)v17[1].hsurf & 0x400) != 0 )
        {
          v23 = v17->hdev;
          v56 = v13 | 8;
          v55 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))*((_QWORD *)v23 + 165);
LABEL_24:
          v24 = v60;
          v25 = v60.y;
          if ( v22 )
          {
            v75 = 0LL;
            if ( v60.x || v60.y )
            {
              v22->rclBounds.left += v60.x;
              v22->rclBounds.right += v24.x;
              v22->rclBounds.top += v25;
              v22->rclBounds.bottom += v25;
              if ( v22->iDComplexity )
              {
                v75 = v24;
                RGNOBJ::bOffset((__int64)&v22[2].rclBounds.top, (__int64)&v75);
              }
            }
          }
          v63.x = 0;
          v79.left = v24.x + v78.left;
          v79.right = v24.x + v78.right;
          v79.top = v25 + v78.top;
          v79.bottom = v25 + v78.bottom;
          v65.x = v15 + v64->x;
          v65.y = HIDWORD(v62) + v64->y;
          if ( v55 )
          {
            if ( (char *)v55 == (char *)SpCopyBits )
            {
              v26 = SpCopyBits(v17, v58, v22, v61, &v79, &v65);
            }
            else
            {
              v26 = ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *))v55)(
                      v17,
                      v58,
                      v22,
                      v61,
                      &v79,
                      &v65);
            }
            x = v26;
          }
          else
          {
            x = v63.x;
          }
          if ( v22 )
          {
            v28 = -v25;
            v55 = 0LL;
            v29 = -v24.x;
            if ( v29 || v28 )
            {
              v22->rclBounds.left += v29;
              v22->rclBounds.right += v29;
              v22->rclBounds.top += v28;
              v22->rclBounds.bottom += v28;
              if ( v22->iDComplexity )
              {
                v55 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))__PAIR64__(v28, v29);
                RGNOBJ::bOffset((__int64)&v22[2].rclBounds.top, (__int64)&v55);
              }
            }
          }
          v13 = v56;
          if ( (v56 & 8) != 0 )
          {
            v13 = v56 & 0xFFFFFFF7;
            v56 &= ~8u;
          }
          if ( (v13 & 4) != 0 )
          {
            v13 &= ~4u;
            v56 = v13;
          }
          v12 = x & v57;
          v57 &= x;
          goto LABEL_39;
        }
        goto LABEL_64;
      }
    }
    else
    {
      if ( v11->iType != 1 )
      {
LABEL_68:
        if ( ((__int64)v11[1].hsurf & 0x400) != 0 )
        {
          v44 = v11->hdev;
          v56 = v13 | 4;
          v43 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)v44 + 165);
          goto LABEL_65;
        }
LABEL_64:
        v43 = EngCopyBits;
LABEL_65:
        v55 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v43;
        goto LABEL_24;
      }
      if ( !bAllowShareAccess(v11)
        || !GreGetCurrentThread()
        || !*((_QWORD *)GreGetCurrentThread() + 34)
        || !*((_DWORD *)GreGetCurrentThread() + 87) && !*((_DWORD *)GreGetCurrentThread() + 88)
        || (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x400) == 0 )
      {
        if ( v11->iType == 1
          && bAllowShareAccess(v11)
          && GreGetCurrentThread()
          && *((_QWORD *)GreGetCurrentThread() + 34)
          && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88)) )
        {
          goto LABEL_64;
        }
        goto LABEL_68;
      }
    }
    v43 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(*((_QWORD *)GreGetCurrentThread()
                                                                                                 + 34)
                                                                                               + 80LL);
    goto LABEL_65;
  }
  v45 = (__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int))bSpBltFromScreen;
  if ( a1 == a2 )
  {
    v45 = bSpBltScreenToScreen;
  }
  return (unsigned int)v45(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
}
