/*
 * XREFs of NtGdiGetPixel
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?SrcSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     EngCopyBits
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiGetPixel(Gre::Base *a1, LONG left, LONG top)
{
  __int64 v6; // r8
  DC *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // r8
  struct REGION *v11; // rax
  int v12; // ecx
  int v13; // esi
  Gre::Base *v14; // rcx
  __int64 v15; // rbx
  struct Gre::Base::SESSION_GLOBALS *v16; // rax
  BOOL (__stdcall *v17)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  SURFOBJ *v18; // rdx
  SURFOBJ *v19; // rcx
  XLATEOBJ *v20; // r9
  int v21; // eax
  unsigned int v22; // ebx
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  __int64 v25; // [rsp+38h] [rbp-C8h]
  __int64 v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  __int64 v28; // [rsp+50h] [rbp-B0h]
  unsigned int v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  char v31; // [rsp+70h] [rbp-90h]
  int v32; // [rsp+74h] [rbp-8Ch]
  _DWORD v33[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h] BYREF
  DC *v38; // [rsp+A0h] [rbp-60h] BYREF
  int v39; // [rsp+A8h] [rbp-58h]
  struct Gre::Base::SESSION_GLOBALS *v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  int v42; // [rsp+C0h] [rbp-40h]
  _OWORD v43[2]; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v44[2]; // [rsp+E8h] [rbp-18h] BYREF
  char v45; // [rsp+108h] [rbp+8h]
  _BYTE v46[144]; // [rsp+110h] [rbp+10h] BYREF
  RECTL v47; // [rsp+1A0h] [rbp+A0h] BYREF
  POINTL pptlSrc; // [rsp+1B0h] [rbp+B0h] BYREF
  int v49; // [rsp+1B8h] [rbp+B8h]
  int v50; // [rsp+1BCh] [rbp+BCh]
  _BYTE v51[4]; // [rsp+1C0h] [rbp+C0h] BYREF
  int v52; // [rsp+1C4h] [rbp+C4h]
  int v53; // [rsp+1C8h] [rbp+C8h]
  int v54; // [rsp+1CCh] [rbp+CCh]
  int v55; // [rsp+1D0h] [rbp+D0h]
  __int64 v56; // [rsp+1F8h] [rbp+F8h]
  __int64 v57; // [rsp+210h] [rbp+110h]
  int v58; // [rsp+218h] [rbp+118h]
  int v59; // [rsp+240h] [rbp+140h]
  __int64 v60; // [rsp+250h] [rbp+150h]

  v29 = -1;
  v40 = Gre::Base::Globals(a1);
  v41 = 0LL;
  v38 = 0LL;
  v39 = 0;
  v42 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v43);
  XDCOBJ::vLock((XDCOBJ *)&v38, (__int64)a1, v6);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v44);
  v7 = v38;
  v45 = 1;
  if ( v38 )
  {
    if ( *((_WORD *)v38 + 6) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM((__int64)v38);
      v7 = v38;
      if ( *((_WORD *)v38 + 6) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v38);
        v7 = 0LL;
        v38 = 0LL;
      }
    }
  }
  if ( v7 )
  {
    bSpDwmValidateSurface((struct XDCOBJ *)&v38, left, top, 1, 1);
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v46);
    if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v46, (__int64)&v38, 0LL) )
    {
      v9 = *((_QWORD *)v38 + 62);
      if ( v9 )
      {
        if ( (unsigned int)SrcSurfaceAccessCheck(*((struct SURFACE **)v38 + 62)) )
        {
          DC::QuickInitXform((__int64)v38, (__int64)&v37, 516LL);
          v47.left = left;
          v47.top = top;
          if ( (*(_BYTE *)(v37 + 32) & 0x43) != 0x43 )
          {
            bCvtPts1(v37, (__int64)&v47, 1LL);
            top = v47.top;
            left = v47.left;
          }
          v49 = left + 1;
          v50 = top + 1;
          v10 = *((_DWORD *)v38 + 10) & 1LL;
          pptlSrc.x = left + *((_DWORD *)v38 + 2 * v10 + 254);
          v49 = left + 1 + *((_DWORD *)v38 + 2 * v10 + 254);
          pptlSrc.y = top + *((_DWORD *)v38 + 2 * v10 + 255);
          v50 = top + 1 + *((_DWORD *)v38 + 2 * v10 + 255);
          v11 = XDCOBJ::prgnEffRao(&v38);
          v56 = 0LL;
          v57 = 0LL;
          v58 = 0;
          v59 = 1;
          v60 = 0LL;
          XCLIPOBJ::vSetup((__int64)v51, (__int64)v11, (__int64)&pptlSrc, 0LL);
          if ( v52 != v54 && v53 != v55 )
          {
            v12 = *((_DWORD *)v38 + 30);
            if ( (v12 & 1) == 0 || !*(_QWORD *)(*((_QWORD *)v38 + 122) + 248LL) || (v13 = 1, (v12 & 0x10000000) == 0) )
            {
              v13 = 0;
            }
            v29 = 0;
            v33[0] = *(_DWORD *)(v9 + 96);
            v34 = 1LL;
            v36 = 1LL;
            v33[1] = 1;
            v35 = 0LL;
            v47 = 0LL;
            if ( v33[0] == 1 )
            {
              v47.left = 7;
              v47.right = 8;
            }
            else if ( v33[0] == 2 )
            {
              v47.left = 1;
              v47.right = 2;
            }
            else
            {
              v47.right = 1;
            }
            LODWORD(v28) = 0;
            LODWORD(v27) = 0;
            LODWORD(v26) = 1;
            LODWORD(v25) = 0;
            LODWORD(prclDest) = 0;
            v30 = 0LL;
            v31 = 0;
            v32 = 0;
            if ( (unsigned int)SURFMEM::bCreateDIB(
                                 (__int64)&v30,
                                 (__int64)v33,
                                 (__int64)&v29,
                                 0LL,
                                 (__int64)prclDest,
                                 0LL,
                                 0LL,
                                 v25,
                                 v26,
                                 v27,
                                 v28) )
            {
              v47.bottom = 1;
              v15 = *(_QWORD *)(v9 + 48);
              v47.top = 0;
              v16 = Gre::Base::Globals(v14);
              v17 = (*(_DWORD *)(v9 + 112) & 0x400) != 0
                  ? *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v15 + 2832)
                  : EngCopyBits;
              v18 = (SURFOBJ *)(v9 + 24);
              v19 = (SURFOBJ *)((v30 + 24) & -(__int64)(v30 != 0));
              v20 = (XLATEOBJ *)((char *)v16 + 4552);
              v21 = v17 == EngCopyBits
                  ? EngCopyBits(v19, v18, 0LL, v20, &v47, &pptlSrc)
                  : ((__int64 (__fastcall *)(SURFOBJ *, SURFOBJ *, _QWORD, XLATEOBJ *, RECTL *, POINTL *))v17)(
                      v19,
                      v18,
                      0LL,
                      v20,
                      &v47,
                      &pptlSrc);
              if ( v21 && !v13 )
              {
                v29 = ulIndexToRGB(*(_QWORD *)(v9 + 128), *((_QWORD *)v38 + 11), v29);
              }
            }
            SURFMEM::~SURFMEM((__int64)&v30);
          }
        }
      }
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v46, v8);
  }
  v22 = v29;
  if ( v45 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v38);
  }
  v38 = 0LL;
  PopThreadGuardedObject((__int64)v44);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v38);
  PopThreadGuardedObject((__int64)v43);
  return v22;
}
