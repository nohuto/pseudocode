/*
 * XREFs of ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 * Callers:
 *     ?GrepCreateBitmapFromDxSurface@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@IIKKHPEAX@Z
 *     ?GrepCreateCompatibleBitmap@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKPEAU_LUID@@PEAG@Z
 *     ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ?bRemoteDriverNeedsDeviceBitmaps@@YAHAEAVPDEVOBJ@@@Z
 *     ?MulCreateDeviceBitmap@@YAPEAUHBITMAP__@@PEAUDHPDEV__@@UtagSIZE@@K@Z
 *     ?MulCreateDeviceBitmapEx@@YAPEAUHBITMAP__@@PEAUDHPDEV__@@UtagSIZE@@KKPEAUDHSURF__@@KKPEAPEAX@Z
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GreDwmUseDeviceBitmaps
 */

__int64 __fastcall CreateCompatibleSurface(
        __int64 a1,
        SIZEL a2,
        ULONG a3,
        __int64 a4,
        LONG a5,
        LONG a6,
        unsigned int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        unsigned int a15,
        __int64 a16)
{
  unsigned int v17; // esi
  __int64 v19; // rcx
  bool v20; // zf
  int v21; // eax
  __int64 v22; // rdi
  HBITMAP (__fastcall *v23)(struct DHPDEV__ *, SIZEL, ULONG); // rax
  struct DHPDEV__ *v24; // rcx
  HBITMAP DeviceBitmap; // rax
  int v26; // eax
  __int64 v27; // rdi
  __int64 v29; // rdx
  SURFACE *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  int v33; // r13d
  unsigned int v34; // r15d
  HBITMAP (__fastcall *v35)(struct DHPDEV__ *, SIZEL, __int64, __int64, struct DHSURF__ *, unsigned int, LONG, void **); // rax
  struct DHPDEV__ *v36; // rcx
  HBITMAP v37; // rax
  __int64 v38; // rdx
  SURFACE *v39; // rax
  __int64 v40; // rdx
  SURFACE *v41; // rax
  SURFACE *v42; // rcx
  _BYTE *v43; // rcx
  SURFACE *v44; // rcx
  int (*v45)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  __int64 v46; // [rsp+20h] [rbp-E0h]
  void **v47; // [rsp+38h] [rbp-C8h]
  __int64 v48; // [rsp+40h] [rbp-C0h]
  __int64 v49; // [rsp+48h] [rbp-B8h]
  __int64 v50; // [rsp+50h] [rbp-B0h]
  __int128 v51; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v52; // [rsp+70h] [rbp-90h]
  SURFACE *v53; // [rsp+80h] [rbp-80h]
  __int64 v54; // [rsp+88h] [rbp-78h] BYREF
  char v55; // [rsp+90h] [rbp-70h]
  int v56; // [rsp+94h] [rbp-6Ch]
  unsigned int v57; // [rsp+98h] [rbp-68h]
  void *v58; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v59[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v60; // [rsp+B8h] [rbp-48h]
  __int64 v61; // [rsp+C0h] [rbp-40h]
  __int64 v62; // [rsp+C8h] [rbp-38h] BYREF
  SIZEL sizl; // [rsp+D0h] [rbp-30h] BYREF
  LONG v64; // [rsp+D8h] [rbp-28h]
  LONG v65; // [rsp+DCh] [rbp-24h]
  _BYTE v66[96]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v67[96]; // [rsp+140h] [rbp+40h] BYREF

  v17 = a7;
  v19 = 262145LL;
  v62 = a16;
  v59[1] = a5;
  v59[2] = a6;
  v61 = 1LL;
  sizl = a2;
  v59[3] = 0;
  v60 = a4;
  v59[0] = a3;
  v20 = (*(_DWORD *)(*(_QWORD *)&a2 + 40LL) & 0x8000) == 0;
  v21 = 1;
  LODWORD(v58) = a14;
  if ( !v20 )
  {
    v21 = 262145;
  }
  v57 = a15;
  LODWORD(v61) = v21;
  if ( !a7 )
  {
    if ( !a9 )
    {
      goto LABEL_14;
    }
    v17 = bRemoteDriverNeedsDeviceBitmaps((struct PDEVOBJ *)&sizl);
    if ( !v17 )
    {
      goto LABEL_14;
    }
    a3 = v59[0];
  }
  if ( a9 )
  {
    v17 = GreDwmUseDeviceBitmaps((Gre::Base *)v19);
    if ( !v17 )
    {
      goto LABEL_14;
    }
    a3 = v59[0];
  }
  v22 = 0LL;
  sizl.cx = a5;
  sizl.cy = a6;
  if ( !a9 )
  {
    if ( !a11 )
    {
      v23 = *(HBITMAP (__fastcall **)(struct DHPDEV__ *, SIZEL, ULONG))(*(_QWORD *)&a2 + 2760LL);
      if ( !v23 )
      {
LABEL_14:
        LODWORD(v50) = 0;
        LODWORD(v49) = 0;
        v54 = 0LL;
        LODWORD(v48) = 1;
        LODWORD(v47) = 0;
        v26 = 1;
        if ( !a9 )
        {
          v26 = a8;
        }
        v55 = 0;
        v56 = 0;
        LODWORD(v61) = (v26 != 0 ? 0x800 : 0) | v61;
        LODWORD(v46) = 0;
        SURFMEM::bCreateDIB((__int64)&v54, (__int64)v59, 0LL, 0LL, v46, 0LL, 0LL, (__int64)v47, v48, v49, v50);
        if ( v54 )
        {
          v55 |= 1u;
          *(_DWORD *)(v54 + 112) |= 0x800000u;
          *(_DWORD *)(v54 + 112) |= 0x4000000u;
          *(SIZEL *)(v54 + 48) = a2;
          if ( *(_QWORD *)(v54 + 248) )
          {
            *(_DWORD *)(v54 + 112) |= 0x4000u;
          }
          else
          {
            *(_DWORD *)(v54 + 112) |= 0x200u;
          }
          EtwPhysicalSurfCreateEvent(*(_QWORD *)(v54 + 32), 0LL, 0LL, v17);
          v27 = v54;
          UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
          if ( v27 )
          {
            *(_QWORD *)(a1 + 32) = v27;
            INC_SHARE_REF_CNT(v27);
          }
        }
        else
        {
          UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
          *(_QWORD *)(a1 + 32) = 0LL;
        }
        SURFMEM::~SURFMEM((__int64)&v54);
        return a1;
      }
      v24 = *(struct DHPDEV__ **)(*(_QWORD *)&a2 + 1784LL);
      if ( v23 == MulCreateDeviceBitmap )
      {
        DeviceBitmap = MulCreateDeviceBitmap(v24, sizl, a3);
      }
      else
      {
        DeviceBitmap = (HBITMAP)((__int64 (__fastcall *)(_QWORD, _QWORD))v23)(v24, sizl);
      }
      v22 = (__int64)DeviceBitmap;
      goto LABEL_13;
    }
    if ( !*(_QWORD *)(*(_QWORD *)&a2 + 3432LL) )
    {
LABEL_56:
      UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
      *(_QWORD *)(a1 + 32) = 0LL;
      return a1;
    }
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v67);
    v22 = (*(__int64 (__fastcall **)(_QWORD, SIZEL, _QWORD, _QWORD, _QWORD, _DWORD, unsigned int, __int64 *))(*(_QWORD *)&a2 + 3432LL))(
            *(_QWORD *)(*(_QWORD *)&a2 + 1784LL),
            sizl,
            v59[0],
            a12 != 0 ? 6 : 2,
            0LL,
            (_DWORD)v58,
            a15,
            &v62);
    if ( !v22 )
    {
LABEL_55:
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v67);
      if ( v22 )
      {
        goto LABEL_24;
      }
      goto LABEL_56;
    }
    v51 = 0LL;
    v52 = 0LL;
    PushThreadGuardedObject(
      (__int64)&v51,
      (__int64)&v51,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    LOBYTE(v40) = 5;
    v41 = (SURFACE *)HmgShareLockCheck(v22, v40);
    v53 = v41;
    if ( v41 )
    {
      *((_DWORD *)v41 + 29) |= 8u;
      *((_QWORD *)v53 + 71) = v62;
      *((_DWORD *)v53 + 30) = a12 != 0 ? 6 : 2;
      if ( v53 )
      {
        DEC_SHARE_REF_CNT((__int64)v53);
      }
      PopThreadGuardedObject((__int64)&v51);
      goto LABEL_55;
    }
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
    v44 = v53;
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( v44 )
    {
      DEC_SHARE_REF_CNT((__int64)v44);
    }
    PopThreadGuardedObject((__int64)&v51);
    v43 = v67;
LABEL_60:
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v43);
    return a1;
  }
  v33 = 87;
  if ( a14 )
  {
    v33 = a14;
  }
  if ( *(_QWORD *)(*(_QWORD *)&a2 + 3432LL) )
  {
    v58 = 0LL;
    v34 = (a12 != 0 ? 5 : 1) | 8;
    if ( !a13 )
    {
      v34 = a12 != 0 ? 5 : 1;
    }
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v66);
    v35 = *(HBITMAP (__fastcall **)(struct DHPDEV__ *, SIZEL, __int64, __int64, struct DHSURF__ *, unsigned int, LONG, void **))(*(_QWORD *)&a2 + 3432LL);
    v36 = *(struct DHPDEV__ **)(*(_QWORD *)&a2 + 1784LL);
    if ( v35 == MulCreateDeviceBitmapEx )
    {
      v37 = MulCreateDeviceBitmapEx(v36, sizl, v59[0], v34, 0LL, 0, v57, &v58);
    }
    else
    {
      v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD))v35)(
              v36,
              sizl,
              v59[0],
              v34,
              0LL,
              0,
              v57,
              &v58);
    }
    v22 = (__int64)v37;
    if ( v37 )
    {
      v51 = 0LL;
      v52 = 0LL;
      PushThreadGuardedObject(
        (__int64)&v51,
        (__int64)&v51,
        (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
      LOBYTE(v38) = 5;
      v39 = (SURFACE *)HmgShareLockCheck(v22, v38);
      v53 = v39;
      if ( !v39 )
      {
        UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
        v42 = v53;
        *(_QWORD *)(a1 + 32) = 0LL;
        if ( v42 )
        {
          DEC_SHARE_REF_CNT((__int64)v42);
        }
        PopThreadGuardedObject((__int64)&v51);
        v43 = v66;
        goto LABEL_60;
      }
      if ( a13 )
      {
        *((_DWORD *)v39 + 29) |= 0x400u;
        v39 = v53;
      }
      *((_DWORD *)v39 + 29) |= 1u;
      *((_QWORD *)v53 + 71) = v58;
      *((_DWORD *)v53 + 31) = v33;
      *((_DWORD *)v53 + 30) = v34;
      if ( v53 )
      {
        DEC_SHARE_REF_CNT((__int64)v53);
      }
      PopThreadGuardedObject((__int64)&v51);
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v66);
    sizl = (SIZEL)v22;
    if ( v22 )
    {
      goto LABEL_24;
    }
  }
  if ( a10 )
  {
    goto LABEL_56;
  }
LABEL_13:
  if ( !v22 )
  {
    goto LABEL_14;
  }
LABEL_24:
  if ( (_DWORD)v22 == -1 )
  {
    goto LABEL_14;
  }
  v51 = 0LL;
  v52 = 0LL;
  PushThreadGuardedObject(
    (__int64)&v51,
    (__int64)&v51,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v29) = 5;
  v30 = (SURFACE *)HmgShareLockCheck(v22, v29);
  v53 = v30;
  if ( v30 )
  {
    *((_DWORD *)v30 + 28) |= 0x800000u;
    *((_DWORD *)v53 + 28) |= 0x4000000u;
    *((_DWORD *)v53 + 28) |= 0x4000u;
    if ( v60 )
    {
      LOBYTE(v31) = 8;
      v32 = HmgShareLockCheck(v60, v31);
      if ( v32 )
      {
        *((_QWORD *)v53 + 16) = v32;
      }
    }
    if ( !a9 && (!a11 || !v62) )
    {
      sizl = 0LL;
      v64 = a5;
      v65 = a6;
      v45 = SURFACE::pfnBitBlt(v53);
      ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD, _QWORD, _QWORD, SIZEL *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v45)(
        ((unsigned __int64)v53 + 24) & -(__int64)(v53 != 0LL),
        0LL,
        0LL,
        0LL,
        0LL,
        &sizl,
        0LL,
        0LL,
        0LL,
        0LL,
        0);
    }
    EtwPhysicalSurfCreateEvent(v22, 1LL, *((_QWORD *)v53 + 71), 1LL);
  }
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
  *(_QWORD *)(a1 + 32) = v53;
  v53 = 0LL;
  PopThreadGuardedObject((__int64)&v51);
  return a1;
}
