/*
 * XREFs of ?GreSetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_r@E@@PEAJ@Z
 * Callers:
 *     GreSetBitmapBits
 *     NtGdiSetBitmapBits
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDoGetSetBitmapBits@@YAHPEAU_SURFOBJ@@0H@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngCopyBits
 *     Feature_2014986552__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GreSetBitmapBitsInternal(__int64 a1, __int64 a2, LONG *a3)
{
  int v3; // edi
  ULONG v7; // edi
  ULONG v9; // esi
  ULONG cjBits; // r15d
  __int64 v11; // rdx
  struct SURFACE *v12; // r14
  LONG v13; // r12d
  __int64 v14; // rbx
  __int64 v15; // rdx
  int v16; // eax
  char *v17; // rdx
  struct SURFACE *v18; // rcx
  __int64 v19; // rdi
  unsigned __int64 v20; // r13
  struct SURFACE *v21; // r8
  int v22; // eax
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  __int64 v24; // [rsp+38h] [rbp-C8h]
  __int64 v25; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+48h] [rbp-B8h]
  __int64 v27; // [rsp+50h] [rbp-B0h]
  POINTL pptlSrc; // [rsp+60h] [rbp-A0h] BYREF
  struct SURFACE *v29; // [rsp+68h] [rbp-98h] BYREF
  char v30; // [rsp+70h] [rbp-90h]
  int v31; // [rsp+74h] [rbp-8Ch]
  _BYTE v32[32]; // [rsp+78h] [rbp-88h] BYREF
  struct SURFACE *v33; // [rsp+98h] [rbp-68h]
  __int64 v34; // [rsp+A0h] [rbp-60h] BYREF
  char v35[8]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v37[2]; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD v38[4]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-28h]
  int v40; // [rsp+E0h] [rbp-20h]
  int v41; // [rsp+E4h] [rbp-1Ch]
  struct _SURFOBJ v42; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v43[2]; // [rsp+140h] [rbp+40h] BYREF
  RECTL v44; // [rsp+150h] [rbp+50h] BYREF

  v3 = *(_DWORD *)(a2 + 8);
  v43[0] = a3;
  v7 = v3 - *(_DWORD *)(a2 + 16);
  if ( !v7 )
  {
    return 0LL;
  }
  v9 = 0;
  cjBits = 0;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v36);
  SURFREF::SURFREF((SURFREF *)v32, a1);
  v29 = 0LL;
  v30 = 0;
  v31 = 0;
  if ( !v33 || (*((_DWORD *)v33 + 28) & 0x4000000) == 0 )
  {
    EngSetLastError(6u);
LABEL_30:
    v9 = cjBits;
    goto LABEL_31;
  }
  if ( !(unsigned int)Feature_2014986552__private_IsEnabledDeviceUsageNoInline()
    || (unsigned int)DestSurfaceAccessCheck(v33, v11) )
  {
    v12 = v33;
    v13 = *a3;
    *(&v42.cjBits + 1) = 0;
    v42.iBitmapFormat = 0;
    *(_OWORD *)&v42.dhsurf = 0LL;
    v42.dhpdev = (DHPDEV)*((_QWORD *)v33 + 5);
    v42.hdev = (HDEV)*((_QWORD *)v33 + 6);
    v42.sizlBitmap = (SIZEL)*((_QWORD *)v33 + 7);
    v42.pvBits = (PVOID)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 16));
    v42.cjBits = v7;
    v42.pvScan0 = 0LL;
    v42.lDelta = v13;
    v42.iUniq = 0;
    *(_DWORD *)&v42.iType = 0;
    pptlSrc = 0LL;
    *(_QWORD *)&v44.left = 0LL;
    v44.right = *((_DWORD *)v33 + 14);
    v44.bottom = *((_DWORD *)v33 + 15);
    v34 = *((_QWORD *)v33 + 6);
    NEEDGRELOCK::vLock((__int64)v35, (__int64)&v34);
    v14 = 0LL;
    v15 = ((unsigned __int64)v12 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v12 >> 64);
    if ( v15 )
    {
      v16 = *(_DWORD *)((((unsigned __int64)v12 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v12 >> 64))
                      + 0x58);
      if ( (v16 & 0x80004000) != 0 && (v16 & 0x200) == 0 )
      {
        v14 = v15 - 24;
        GreLockDisplayDevice(*(_QWORD *)((((unsigned __int64)v12 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v12 >> 64))
                                       - 24
                                       + 0x30));
      }
    }
    v37[0] = 0LL;
    v17 = (char *)v33 + 24;
    if ( !v33 )
    {
      v17 = 0LL;
    }
    if ( !(unsigned int)SURFREFVIEW::bMap((__int64)v37, (__int64)v17) )
    {
      goto LABEL_26;
    }
    v18 = v33;
    if ( *((_WORD *)v33 + 50) == 3 )
    {
      LODWORD(v27) = 0;
      v38[3] = 0;
      v41 = 0;
      v38[0] = *((_DWORD *)v33 + 24);
      LODWORD(v26) = 0;
      v38[1] = *((_DWORD *)v33 + 14);
      LODWORD(v25) = 1;
      v38[2] = *((_DWORD *)v33 + 15);
      LODWORD(v24) = 0;
      v39 = 0LL;
      v40 = *((_DWORD *)v33 + 28) & 0x40000;
      LODWORD(prclDest) = 0;
      if ( !(unsigned int)SURFMEM::bCreateDIB(
                            (__int64)&v29,
                            (__int64)v38,
                            0LL,
                            0LL,
                            (__int64)prclDest,
                            0LL,
                            0LL,
                            v24,
                            v25,
                            v26,
                            v27) )
      {
        goto LABEL_26;
      }
      v12 = v29;
      if ( !v13 )
      {
        v18 = v33;
LABEL_20:
        v19 = *((_QWORD *)v18 + 6);
        v20 = (unsigned __int64)v12 + 24;
        ++*((_DWORD *)v18 + 23);
        bDoGetSetBitmapBits(((unsigned __int64)v12 + 24) & -(__int64)(v12 != 0LL), (__int64)&v42, 0);
        cjBits = v42.cjBits;
        v21 = v33;
        *(_DWORD *)v43[0] = v13 + v42.cjBits;
        if ( *((_WORD *)v21 + 50) == 3 )
        {
          if ( (*((_DWORD *)v21 + 28) & 0x400) != 0 )
          {
            v22 = (*(__int64 (__fastcall **)(unsigned __int64, unsigned __int64, _QWORD, _QWORD, RECTL *, POINTL *))(v19 + 2832))(
                    ((unsigned __int64)v21 + 24) & -(__int64)(v21 != 0LL),
                    v20 & -(__int64)(v12 != 0LL),
                    0LL,
                    0LL,
                    &v44,
                    &pptlSrc);
          }
          else
          {
            v22 = ((__int64 (__fastcall *)(unsigned __int64, unsigned __int64, _QWORD, _QWORD, RECTL *, POINTL *))EngCopyBits)(
                    ((unsigned __int64)v21 + 24) & -(__int64)(v21 != 0LL),
                    v20 & -(__int64)(v12 != 0LL),
                    0LL,
                    0LL,
                    &v44,
                    &pptlSrc);
          }
          cjBits &= -(v22 != 0);
        }
        goto LABEL_26;
      }
      EngCopyBits(
        (SURFOBJ *)(-(__int64)(v29 != 0LL) & ((unsigned __int64)v29 + 24)),
        (SURFOBJ *)(((unsigned __int64)v33 + 24) & -(__int64)(v33 != 0LL)),
        0LL,
        0LL,
        &v44,
        &pptlSrc);
      v18 = v33;
    }
    if ( v13 >= 0 )
    {
      goto LABEL_20;
    }
LABEL_26:
    SURFREFVIEW::bUnMap((__int64)v37);
    SURFREFVIEW::bUnMap((__int64)v37);
    if ( v14 )
    {
      GreUnlockDisplayDevice(*(_QWORD *)(v14 + 48));
    }
    NEEDGRELOCK::vUnlock((__int64)v35);
    goto LABEL_30;
  }
  LODWORD(v43[0]) = 63723560;
  *(_QWORD *)((char *)v43 + 4) = 1LL;
  RtlLogUnexpectedCodepath((__int64)v43);
  EngSetLastError(5u);
LABEL_31:
  SURFMEM::~SURFMEM((__int64)&v29);
  SURFREF::~SURFREF((SURFREF *)v32);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v36);
  return v9;
}
