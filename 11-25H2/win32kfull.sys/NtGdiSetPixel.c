/*
 * XREFs of NtGdiSetPixel
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     EngBitBlt
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiSetPixel(Gre::Base *a1, LONG a2, LONG a3, ULONG a4)
{
  unsigned int iSolidColor; // r15d
  __int64 v9; // r8
  DC *v10; // rcx
  DC *v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  DC *v14; // rdx
  __int64 v15; // r13
  __int64 v16; // r11
  __int64 v17; // rbx
  ULONG v18; // ecx
  DC *v20; // rcx
  __int64 v21; // rdi
  LONG left; // r8d
  LONG v23; // r9d
  LONG v24; // r10d
  __int64 v25; // rcx
  unsigned int v26; // r11d
  __int64 v27; // r10
  _DWORD *v28; // rbx
  __int64 v29; // r10
  int v30; // eax
  int v31; // eax
  int v32; // ecx
  __int64 v33; // rax
  LONG v34; // r8d
  int right; // r9d
  int top; // r10d
  RECTL *v37; // rcx
  LONG v38; // r11d
  __int64 v39; // r9
  __int64 v40; // rdi
  __int64 v41; // rbx
  Gre::Base *v42; // rcx
  int v43; // r14d
  struct Gre::Base::SESSION_GLOBALS *v44; // rsi
  int v45; // eax
  int (*v46)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  ROP4 rop4; // r8d
  SURFOBJ *v48; // rcx
  POINTL *v49; // rdx
  int v50; // eax
  struct Gre::Base::SESSION_GLOBALS *v51; // rax
  POINTL *pptlBrush; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v53; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v54; // [rsp+68h] [rbp-98h] BYREF
  ULONG v55; // [rsp+70h] [rbp-90h]
  __int64 v56; // [rsp+78h] [rbp-88h] BYREF
  DC *v57; // [rsp+80h] [rbp-80h] BYREF
  int v58; // [rsp+88h] [rbp-78h]
  struct Gre::Base::SESSION_GLOBALS *v59; // [rsp+90h] [rbp-70h]
  __int64 v60; // [rsp+98h] [rbp-68h]
  int v61; // [rsp+A0h] [rbp-60h]
  _OWORD v62[2]; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v63[2]; // [rsp+C8h] [rbp-38h] BYREF
  char v64; // [rsp+E8h] [rbp-18h]
  __int64 v65; // [rsp+F0h] [rbp-10h] BYREF
  BRUSHOBJ pbo; // [rsp+100h] [rbp+0h] BYREF
  ULONG v67; // [rsp+118h] [rbp+18h]
  int v68; // [rsp+11Ch] [rbp+1Ch]
  __int64 v69; // [rsp+120h] [rbp+20h]
  __int64 v70; // [rsp+128h] [rbp+28h]
  __int64 v71; // [rsp+158h] [rbp+58h]
  __int128 v72; // [rsp+160h] [rbp+60h]
  int v73; // [rsp+178h] [rbp+78h]
  __int128 v74; // [rsp+190h] [rbp+90h] BYREF
  __int64 v75; // [rsp+1A0h] [rbp+A0h]
  int v76; // [rsp+1A8h] [rbp+A8h]
  _QWORD v77[5]; // [rsp+1B0h] [rbp+B0h] BYREF
  _OWORD v78[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  __int16 v79; // [rsp+1F8h] [rbp+F8h]
  __int64 v80; // [rsp+200h] [rbp+100h]
  __int64 v81; // [rsp+208h] [rbp+108h]
  __int64 v82; // [rsp+210h] [rbp+110h]
  RECTL prclTrg; // [rsp+220h] [rbp+120h] BYREF
  RECTL v84; // [rsp+230h] [rbp+130h] BYREF

  v55 = a4;
  iSolidColor = -1;
  v59 = Gre::Base::Globals(a1);
  v60 = 0LL;
  v57 = 0LL;
  v58 = 0;
  v61 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v62);
  XDCOBJ::vLock((XDCOBJ *)&v57, (__int64)a1, v9);
  memset(v63, 0, sizeof(v63));
  PushThreadGuardedObject(
    (__int64)v63,
    (__int64)&v57,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v10 = v57;
  v64 = 1;
  if ( v57 )
  {
    if ( *((_WORD *)v57 + 6) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM((__int64)v57);
      v10 = v57;
      if ( *((_WORD *)v57 + 6) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v57);
        v10 = 0LL;
        v57 = 0LL;
      }
    }
    if ( v10 && (*((_DWORD *)v10 + 9) & 0x10000) == 0 )
    {
      v53 = __PAIR64__(a3, a2);
      DC::QuickInitXform((__int64)v10, (__int64)&v65, 516LL);
      if ( (*(_BYTE *)(v65 + 32) & 0x43) != 0x43 )
      {
        bCvtPts1(v65, (__int64)&v53, 1LL);
        a3 = HIDWORD(v53);
        a2 = v53;
      }
      v11 = v57;
      prclTrg.right = a2 + 1;
      prclTrg.bottom = a3 + 1;
      prclTrg.left = a2;
      prclTrg.top = a3;
      v12 = *((_DWORD *)v57 + 9);
      if ( (v12 & 0xE0) != 0 )
      {
        if ( (v12 & 0x20) != 0 )
        {
          if ( a2 < *((_DWORD *)v57 + 266) )
          {
            *((_DWORD *)v57 + 266) = a2;
          }
          if ( prclTrg.top < *((_DWORD *)v11 + 267) )
          {
            *((_DWORD *)v11 + 267) = prclTrg.top;
          }
          if ( prclTrg.right > *((_DWORD *)v11 + 268) )
          {
            *((_DWORD *)v11 + 268) = prclTrg.right;
          }
          if ( prclTrg.bottom > *((_DWORD *)v11 + 269) )
          {
            *((_DWORD *)v11 + 269) = prclTrg.bottom;
          }
        }
        v20 = v57;
        if ( (*((_DWORD *)v57 + 9) & 0x80u) != 0 )
        {
          if ( prclTrg.left < *((_DWORD *)v57 + 274) )
          {
            *((_DWORD *)v57 + 274) = prclTrg.left;
          }
          if ( prclTrg.top < *((_DWORD *)v20 + 275) )
          {
            *((_DWORD *)v20 + 275) = prclTrg.top;
          }
          if ( prclTrg.right > *((_DWORD *)v20 + 276) )
          {
            *((_DWORD *)v20 + 276) = prclTrg.right;
          }
          if ( prclTrg.bottom > *((_DWORD *)v20 + 277) )
          {
            *((_DWORD *)v20 + 277) = prclTrg.bottom;
          }
        }
      }
      if ( *((_QWORD *)v57 + 62) )
      {
        XDCOBJ::XDCOBJ((XDCOBJ *)v77);
        memset(v78, 0, sizeof(v78));
        PushThreadGuardedObject(
          (__int64)v78,
          (__int64)v77,
          (__int64)UnexpectedThreadTerminationHandler<DLODCOBJ>::OnUnexpectedThreadTerminationStatic);
        v79 = 256;
        v74 = 0LL;
        v75 = 0LL;
        v76 = 0;
        v77[0] = 0LL;
        v82 = 0LL;
        v81 = 0LL;
        v80 = 0LL;
        if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)&v74, (__int64)&v57, 0LL) )
        {
LABEL_13:
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v74, v13);
          goto LABEL_14;
        }
        v14 = v57;
        v15 = *((_QWORD *)v57 + 62);
        v16 = *((_DWORD *)v57 + 10) & 1LL;
        v17 = *((int *)v57 + 2 * v16 + 254);
        if ( (unsigned __int64)(v17 + prclTrg.left + 0x80000000LL) > 0xFFFFFFFF )
        {
          goto LABEL_11;
        }
        if ( (unsigned __int64)(v17 + prclTrg.right + 0x80000000LL) > 0xFFFFFFFF )
        {
          goto LABEL_11;
        }
        v21 = *((int *)v57 + 2 * v16 + 255);
        if ( (unsigned __int64)(v21 + prclTrg.top + 0x80000000LL) > 0xFFFFFFFF )
        {
          goto LABEL_11;
        }
        if ( (unsigned __int64)(v21 + prclTrg.bottom + 0x80000000LL) > 0xFFFFFFFF )
        {
          goto LABEL_11;
        }
        left = v17 + prclTrg.left;
        prclTrg.left = left;
        v23 = *((_DWORD *)v57 + 2 * v16 + 254) + prclTrg.right;
        prclTrg.right = v23;
        v24 = *((_DWORD *)v57 + 2 * v16 + 255) + prclTrg.top;
        prclTrg.top = v24;
        v25 = (unsigned int)(*((_DWORD *)v57 + 2 * v16 + 255) + prclTrg.bottom);
        prclTrg.bottom += *((_DWORD *)v57 + 2 * v16 + 255);
        if ( (unsigned int)(left + 134217726) > 0xFFFFFFC
          || (unsigned int)(v23 + 134217726) > 0xFFFFFFC
          || (unsigned int)(v24 + 134217726) > 0xFFFFFFC
          || (unsigned int)(v25 + 134217726) > 0xFFFFFFC )
        {
LABEL_11:
          v18 = 87;
LABEL_12:
          EngSetLastError(v18);
          goto LABEL_13;
        }
        v26 = 2;
        if ( left >= *((_DWORD *)v57 + 250)
          && v23 <= *((_DWORD *)v57 + 252)
          && v24 >= *((_DWORD *)v57 + 251)
          && (int)v25 <= *((_DWORD *)v57 + 253) )
        {
LABEL_53:
          if ( ((*(_DWORD *)(v15 + 116) & 8) != 0 || *(_QWORD *)(v15 + 224))
            && _bittest16((const signed __int16 *)(v15 + 102), 9u) )
          {
            goto LABEL_97;
          }
          v30 = *(_DWORD *)(v15 + 112);
          if ( (v30 & 0x800) != 0 )
          {
            v31 = UserSurfaceAccessCheck(*(_QWORD *)(v15 + 648));
          }
          else
          {
            if ( (v30 & 0x10000000) == 0 )
            {
              goto LABEL_60;
            }
            v31 = UserScreenAccessCheck(v25, v14);
          }
          if ( !v31 )
          {
LABEL_97:
            v18 = 5;
            goto LABEL_12;
          }
          v14 = v57;
          left = prclTrg.left;
LABEL_60:
          v32 = *((_DWORD *)v14 + 9);
          if ( (v32 & 0xE0) == 0 )
          {
            goto LABEL_79;
          }
          v84 = prclTrg;
          v33 = *((_DWORD *)v14 + 10) & 1;
          v34 = left - *((_DWORD *)v14 + 2 * v33 + 254);
          v84.left = v34;
          right = prclTrg.right - *((_DWORD *)v14 + 2 * v33 + 254);
          top = prclTrg.top - *((_DWORD *)v14 + 2 * v33 + 255);
          *(_QWORD *)&v84.top = __PAIR64__(right, top);
          v84.bottom = prclTrg.bottom - *((_DWORD *)v14 + 2 * v33 + 255);
          if ( (v32 & 0x40) == 0 )
          {
LABEL_79:
            v40 = *((_QWORD *)v14 + 11);
            v41 = *(_QWORD *)(v15 + 128);
            v72 = 0LL;
            v71 = 0LL;
            pbo.pvRbrush = 0LL;
            pbo.flColorType = 0;
            v68 = -1;
            v69 = 0LL;
            v70 = 0LL;
            v73 = 0;
            v42 = (Gre::Base *)*((unsigned int *)v14 + 30);
            if ( ((unsigned __int8)v42 & 1) != 0
              && *(_QWORD *)(*((_QWORD *)v14 + 122) + 248LL)
              && ((unsigned int)v42 & 0x10000000) != 0 )
            {
              v51 = Gre::Base::Globals(v42);
              pbo.iSolidColor = a4;
              pbo.flColorType = 6;
              if ( *((_DWORD *)v51 + 768) )
              {
                v67 = a4;
                v68 = a4;
              }
              v43 = 1;
            }
            else
            {
              v43 = 0;
              v44 = Gre::Base::Globals(v42);
              pbo.iSolidColor = ulGetNearestIndexFromColorref(v41, v40, v55, 1LL);
              v45 = *((_DWORD *)v57 + 30);
              if ( (v45 & 5) != 0 )
              {
                pbo.flColorType = 2;
              }
              else if ( (v45 & 2) != 0 )
              {
                pbo.flColorType = 1;
              }
              if ( *((_DWORD *)v44 + 768) )
              {
                v67 = v55;
                v68 = rgbFromColorref(v41, v40, v55);
              }
            }
            ++*(_DWORD *)(v15 + 92);
            v46 = SURFACE::pfnBitBlt((SURFACE *)v15);
            v48 = (SURFOBJ *)(v15 + 24);
            pptlBrush = v49 + 149;
            if ( v46 == EngBitBlt )
            {
              v50 = EngBitBlt(v48, 0LL, 0LL, 0LL, 0LL, &prclTrg, 0LL, 0LL, &pbo, pptlBrush, rop4);
            }
            else
            {
              v50 = ((__int64 (__fastcall *)(SURFOBJ *, _QWORD, _QWORD, _QWORD, _QWORD, RECTL *, _QWORD, _QWORD, BRUSHOBJ *, POINTL *, ROP4))v46)(
                      v48,
                      0LL,
                      0LL,
                      0LL,
                      0LL,
                      &prclTrg,
                      0LL,
                      0LL,
                      &pbo,
                      pptlBrush,
                      rop4);
            }
            if ( v50 )
            {
              if ( v43 )
              {
                iSolidColor = pbo.iSolidColor;
              }
              else
              {
                iSolidColor = ulIndexToRGB(v41, v40, pbo.iSolidColor);
              }
            }
            EBRUSHOBJ::vDelete((__int64)&pbo);
            goto LABEL_13;
          }
          v37 = (RECTL *)((char *)v14 + 1080);
          v38 = *((_DWORD *)v14 + 270);
          if ( v38 == *((_DWORD *)v14 + 272) || *((_DWORD *)v14 + 271) == *((_DWORD *)v14 + 273) )
          {
            *v37 = v84;
          }
          else
          {
            if ( v34 < v38 )
            {
              v37->left = v34;
              v14 = v57;
              right = v84.right;
              top = v84.top;
            }
            if ( top < v37->top )
            {
              v37->top = top;
              v14 = v57;
              right = v84.right;
            }
            if ( right > v37->right )
            {
              v37->right = right;
              v14 = v57;
            }
            if ( v84.bottom <= v37->bottom )
            {
              goto LABEL_73;
            }
            v37->bottom = v84.bottom;
          }
          v14 = v57;
LABEL_73:
          v56 = *((_QWORD *)v14 + 148);
          if ( v56 )
          {
            v53 = 0LL;
            RGNMEMOBJ::vInitialize((__int64)&v53, 112LL);
            RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v53);
            v54 = 0LL;
            RGNMEMOBJ::vInitialize((__int64)&v54, 112LL);
            RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v54);
            if ( v53 )
            {
              if ( v54 )
              {
                RGNOBJ::vSet((__int64)&v54, (__int64)&v84);
                LOBYTE(v39) = 14;
                if ( (unsigned int)RGNOBJ::bMerge((__int64)&v53, (__int64)&v56, (__int64)&v54, v39) )
                {
                  RGNOBJ::vSwap((__int64)&v56, (__int64)&v53);
                  *((_QWORD *)v57 + 148) = v56;
                }
              }
            }
            RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v54);
            RGNOBJ::vDeleteRGNOBJ((__int64)&v54);
            RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v53);
            RGNOBJ::vDeleteRGNOBJ((__int64)&v53);
            v14 = v57;
          }
          goto LABEL_79;
        }
        v27 = *((_QWORD *)v57 + 146);
        v28 = (_DWORD *)((char *)v57 + 1768);
        if ( !v27 || (*((_DWORD *)v57 + 10) & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface(v57) )
        {
          if ( !*((_QWORD *)v14 + 144) )
          {
            if ( !*((_QWORD *)v14 + 145)
              || ((unsigned __int8)*((_DWORD *)v14 + 10) & (unsigned __int8)v26) == 0
              || !(unsigned int)DC::bDpiScaledSurface(v14) )
            {
              v29 = *((_QWORD *)v14 + 143);
            }
            goto LABEL_50;
          }
          if ( !v27 )
          {
            goto LABEL_93;
          }
        }
        if ( ((unsigned __int8)*((_DWORD *)v14 + 10) & (unsigned __int8)v26) == 0
          || !(unsigned int)DC::bDpiScaledSurface(v14) )
        {
LABEL_93:
          v29 = *((_QWORD *)v14 + 144);
        }
LABEL_50:
        XCLIPOBJ::vSetup((__int64)v28, v29, (__int64)&prclTrg, v26);
        if ( v28[1] == v28[3] || v28[2] == v28[4] )
        {
          goto LABEL_13;
        }
        v14 = v57;
        left = prclTrg.left;
        goto LABEL_53;
      }
    }
  }
LABEL_14:
  if ( v64 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v57);
  }
  v57 = 0LL;
  PopThreadGuardedObject((__int64)v63);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v57);
  PopThreadGuardedObject((__int64)v62);
  return iSolidColor;
}
