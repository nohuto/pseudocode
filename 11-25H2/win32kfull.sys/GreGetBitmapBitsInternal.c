/*
 * XREFs of ?GreGetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_w@E@@PEAJ@Z
 * Callers:
 *     ?GetCursorMaskAndXorBits@CursorApiRouter@@CA_NPEAUHBITMAP__@@PEBUtagBITMAP@@PEAPEAEPEAI@Z
 *     GreGetBitmapBits
 *     NtGdiGetBitmapBits
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDoGetSetBitmapBits@@YAHPEAU_SURFOBJ@@0H@Z
 *     ?SrcSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     __security_check_cookie
 *     EngCopyBits
 *     Feature_619069753__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GreGetBitmapBitsInternal(__int64 a1, __int64 a2, unsigned int *a3)
{
  ULONG v4; // edi
  ULONG cjBits; // esi
  struct SURFACE *v8; // r14
  LONG v9; // ecx
  LONG v10; // edx
  HDEV v11; // rax
  struct SURFACE *v12; // rbx
  int v13; // ecx
  char *v14; // rdx
  ULONG v15; // ecx
  unsigned int v16; // r15d
  __int64 v17; // rdx
  void *v18; // rax
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+38h] [rbp-C8h]
  __int64 v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h]
  POINTL pptlSrc; // [rsp+60h] [rbp-A0h] BYREF
  struct SURFACE *v26; // [rsp+68h] [rbp-98h] BYREF
  char v27; // [rsp+70h] [rbp-90h]
  int v28; // [rsp+74h] [rbp-8Ch]
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v31[2]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v32[4]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-58h]
  int v34; // [rsp+B0h] [rbp-50h]
  int v35; // [rsp+B4h] [rbp-4Ch]
  _SURFOBJ v36; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v37[32]; // [rsp+110h] [rbp+10h] BYREF
  struct SURFACE *v38; // [rsp+130h] [rbp+30h]
  int v39; // [rsp+138h] [rbp+38h] BYREF
  __int64 v40; // [rsp+13Ch] [rbp+3Ch]
  RECTL v41; // [rsp+148h] [rbp+48h] BYREF

  v4 = 0;
  cjBits = 0;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v30);
  SURFREF::SURFREF((SURFREF *)v37, a1);
  if ( !v38 || (*((_DWORD *)v38 + 28) & 0x4000000) == 0 )
  {
    EngSetLastError(6u);
    goto LABEL_33;
  }
  if ( !(unsigned int)Feature_619069753__private_IsEnabledDeviceUsageNoInline()
    || (unsigned int)SrcSurfaceAccessCheck(v38) )
  {
    v8 = v38;
    v26 = 0LL;
    v27 = 0;
    v28 = 0;
    v9 = *((_DWORD *)v38 + 14);
    v10 = *((_DWORD *)v38 + 15);
    cjBits = v10
           * (((unsigned int)(*(_DWORD *)&gaulConvert[2 * *((unsigned int *)v38 + 24)] * v9 + 15) >> 3) & 0x1FFFFFFE);
    if ( !*(_QWORD *)a2 )
    {
LABEL_31:
      SURFMEM::~SURFMEM((__int64)&v26);
LABEL_33:
      v4 = cjBits;
      goto LABEL_34;
    }
    *(_OWORD *)&v36.dhsurf = 0LL;
    v36.dhpdev = (DHPDEV)*((_QWORD *)v38 + 5);
    v11 = (HDEV)*((_QWORD *)v38 + 6);
    v36.sizlBitmap.cx = v9;
    v36.sizlBitmap.cy = v10;
    v41.right = v9;
    v41.bottom = v10;
    v36.hdev = v11;
    memset(&v36.cjBits, 0, 40);
    pptlSrc = 0LL;
    *(_QWORD *)&v41.left = 0LL;
    v29 = *((_QWORD *)v38 + 6);
    NEEDGRELOCK::vLock((__int64)&v39, (__int64)&v29);
    v12 = 0LL;
    if ( v8 )
    {
      if ( v8 != (struct SURFACE *)-24LL )
      {
        v13 = *((_DWORD *)v8 + 28);
        if ( (v13 & 0x80004000) != 0 && (v13 & 0x200) == 0 )
        {
          v12 = v8;
          GreLockDisplayDevice(*((_QWORD *)v8 + 6));
        }
      }
    }
    v31[0] = 0LL;
    v14 = (char *)v38 + 24;
    if ( !v38 )
    {
      v14 = 0LL;
    }
    if ( (unsigned int)SURFREFVIEW::bMap((__int64)v31, (__int64)v14) )
    {
      if ( *((_WORD *)v38 + 50) == 3 )
      {
        LODWORD(v24) = 0;
        v32[3] = 0;
        v35 = 0;
        v32[0] = *((_DWORD *)v38 + 24);
        LODWORD(v23) = 0;
        v32[1] = *((_DWORD *)v38 + 14);
        LODWORD(v22) = 1;
        v32[2] = *((_DWORD *)v38 + 15);
        LODWORD(v21) = 0;
        v33 = 0LL;
        v34 = *((_DWORD *)v38 + 28) & 0x40000;
        LODWORD(prclDest) = 0;
        if ( !(unsigned int)SURFMEM::bCreateDIB(
                              (__int64)&v26,
                              (__int64)v32,
                              0LL,
                              0LL,
                              (__int64)prclDest,
                              0LL,
                              0LL,
                              v21,
                              v22,
                              v23,
                              v24) )
        {
LABEL_27:
          cjBits = 0;
          goto LABEL_28;
        }
        v8 = v26;
        EngCopyBits(
          (SURFOBJ *)(-(__int64)(v26 != 0LL) & ((unsigned __int64)v26 + 24)),
          (SURFOBJ *)(((unsigned __int64)v38 + 24) & -(__int64)(v38 != 0LL)),
          0LL,
          0LL,
          &v41,
          &pptlSrc);
      }
      if ( cjBits )
      {
        v15 = *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 16);
        v16 = *a3;
        if ( (*a3 & 0x80000000) == 0 && v16 < cjBits )
        {
          if ( v15 + v16 > cjBits )
          {
            v15 = cjBits - v16;
          }
          if ( v15 )
          {
            v17 = (__int64)v8 + 24;
            v18 = (void *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 16));
            v36.cjBits = v15;
            v36.lDelta = v16;
            v36.pvBits = v18;
            if ( !v8 )
            {
              v17 = 0LL;
            }
            bDoGetSetBitmapBits((__int64)&v36, v17, 1);
            cjBits = v36.cjBits;
            *a3 = v16 + v36.cjBits;
            goto LABEL_28;
          }
        }
        goto LABEL_27;
      }
    }
LABEL_28:
    SURFREFVIEW::bUnMap((__int64)v31);
    SURFREFVIEW::bUnMap((__int64)v31);
    if ( v12 )
    {
      GreUnlockDisplayDevice(*((_QWORD *)v12 + 6));
    }
    NEEDGRELOCK::vUnlock((__int64)&v39);
    goto LABEL_31;
  }
  v39 = 63727344;
  v40 = 1LL;
  RtlLogUnexpectedCodepath((__int64)&v39);
  EngSetLastError(5u);
LABEL_34:
  SURFREF::~SURFREF((SURFREF *)v37);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v30);
  return v4;
}
