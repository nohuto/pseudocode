/*
 * XREFs of ?SpFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ??0PATHSTACKOBJ@@QEAA@XZ
 *     ??1PATHSTACKOBJ@@QEAA@XZ
 *     ??1PRECOMPUTE@@QEAA@XZ
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 *     ?bPreComputedFill@EPATHOBJ@@QEBAHXZ
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?bRender@NEEDDDILOCK@@QEAAHPEAPEAU_CLIPOBJ@@@Z
 *     ?CLIPOBJ_vOffset@@YAXPEAU_CLIPOBJ@@JJ@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?PATHOBJ_vOffset@@YAXPEAU_PATHOBJ@@JJ@Z
 *     ?vInit@PRECOMPUTE@@QEAAXPEAVSURFACE@@PEAUHDEV__@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 *     __security_check_cookie
 *     OffFillPath
 */

__int64 __fastcall SpFillPath(
        struct _SURFOBJ *a1,
        struct _PATHOBJ *this,
        struct _CLIPOBJ *a3,
        struct _BRUSHOBJ *a4,
        struct _POINTL *a5,
        unsigned int a6,
        unsigned int a7)
{
  PVOID *v7; // r13
  unsigned int v9; // r12d
  struct _PATHOBJ *v10; // rdi
  struct _SURFOBJ *v11; // rsi
  PVOID *p_pvScan0; // r15
  LONG x; // ebx
  LONG y; // edi
  int v15; // edi
  int v16; // ebx
  PVOID *v17; // rbx
  PVOID *v18; // r12
  int hsurf; // eax
  __int64 v20; // rcx
  CLIPOBJ *v21; // r15
  BOOL (__stdcall *v22)(SURFOBJ *, PATHOBJ *, CLIPOBJ *, BRUSHOBJ *, POINTL *, MIX, FLONG); // rcx
  int v23; // r12d
  int v24; // eax
  unsigned int v26; // [rsp+50h] [rbp-B0h]
  int v27; // [rsp+54h] [rbp-ACh]
  struct _CLIPOBJ *v28; // [rsp+58h] [rbp-A8h] BYREF
  struct _POINTL v29; // [rsp+60h] [rbp-A0h] BYREF
  struct _SURFOBJ *v30; // [rsp+68h] [rbp-98h] BYREF
  PVOID *v31; // [rsp+70h] [rbp-90h] BYREF
  POINTL *v32; // [rsp+78h] [rbp-88h]
  BRUSHOBJ *v33; // [rsp+80h] [rbp-80h]
  _OWORD v34[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-58h]
  struct _PATHOBJ v36; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-48h]
  _BYTE v38[72]; // [rsp+370h] [rbp+270h] BYREF
  int v39; // [rsp+3B8h] [rbp+2B8h]

  v7 = 0LL;
  v33 = a4;
  v30 = a1;
  v28 = a3;
  v32 = a5;
  v27 = 1;
  v9 = 1;
  v26 = 0;
  v29 = 0LL;
  ENUMUNDERLAYS::ENUMUNDERLAYS((ENUMUNDERLAYS *)v38, a1, a3, &a3->rclBounds);
  while ( (unsigned int)ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v38, &v30, &v29, &v28) )
  {
    v10 = 0LL;
    PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)&v36);
    v11 = v30;
    v35 = 0LL;
    memset(v34, 0, sizeof(v34));
    p_pvScan0 = &v30[-1].pvScan0;
    if ( v39 == 1
      && (unsigned int)EPATHOBJ::bPreComputedFill((EPATHOBJ *)this)
      && !(unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)p_pvScan0) )
    {
      if ( !v37 )
      {
        goto LABEL_46;
      }
      if ( !(unsigned int)EPATHOBJ::bClone((__int64)&v36, (__int64)this) )
      {
        goto LABEL_46;
      }
      x = v29.x;
      y = v29.y;
      CLIPOBJ_vOffset(v28, v29.x, v29.y);
      PATHOBJ_vOffset(&v36, x, y);
      PRECOMPUTE::vInit(
        (__int64)v34,
        (SURFACE *)p_pvScan0,
        (__int64)v11->hdev,
        (struct EPATHOBJ *)&v36,
        (__int64)v28,
        0LL,
        0LL,
        a6,
        a7,
        1);
      v15 = -y;
      v16 = -x;
      CLIPOBJ_vOffset(v28, v16, v15);
      PATHOBJ_vOffset(&v36, v16, v15);
      if ( !v35 )
      {
        goto LABEL_46;
      }
      v10 = this;
      this = &v36;
    }
    PATHOBJ_vEnumStart(this);
    v17 = 0LL;
    v18 = 0LL;
    v31 = 0LL;
    if ( v11 )
    {
      hsurf = (int)v11[1].hsurf;
      v18 = 0LL;
      v7 = 0LL;
      if ( (hsurf & 0x80004000) != 0 && (hsurf & 0x200) == 0 )
      {
        v20 = (__int64)p_pvScan0[6];
        v17 = p_pvScan0;
        v31 = p_pvScan0;
        GreLockDisplayDevice(v20);
        v18 = p_pvScan0;
        v7 = p_pvScan0;
      }
    }
    if ( !NEEDDDILOCK::bRender((NEEDDDILOCK *)&v31, &v28) )
    {
      if ( !v10 )
      {
        v10 = this;
      }
      this = v10;
      if ( v18 )
      {
        GreUnlockDisplayDevice((__int64)v7[6]);
      }
      v9 = v27;
      v7 = 0LL;
      goto LABEL_46;
    }
    v21 = v28;
    if ( v11->iType == 1 )
    {
      v7 = 0LL;
      if ( bAllowShareAccess(v11)
        && GreGetCurrentThread()
        && *((_QWORD *)GreGetCurrentThread() + 34)
        && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
        && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x40) != 0 )
      {
        v22 = *(BOOL (__stdcall **)(SURFOBJ *, PATHOBJ *, CLIPOBJ *, BRUSHOBJ *, POINTL *, MIX, FLONG))(*((_QWORD *)GreGetCurrentThread() + 34) + 56LL);
LABEL_37:
        v23 = v26;
        goto LABEL_38;
      }
    }
    else
    {
      v7 = 0LL;
    }
    if ( v11->iType == 1
      && bAllowShareAccess(v11)
      && GreGetCurrentThread()
      && *((_QWORD *)GreGetCurrentThread() + 34)
      && (*((_DWORD *)GreGetCurrentThread() + 87) || *((_DWORD *)GreGetCurrentThread() + 88))
      || ((__int64)v11[1].hsurf & 0x40) == 0 )
    {
      v22 = EngFillPath;
      goto LABEL_37;
    }
    v23 = v26 | 1;
    v26 |= 1u;
    v22 = (BOOL (__stdcall *)(SURFOBJ *, PATHOBJ *, CLIPOBJ *, BRUSHOBJ *, POINTL *, MIX, FLONG))*((_QWORD *)v11->hdev
                                                                                                 + 162);
LABEL_38:
    v24 = OffFillPath(
            (__int64 (__fastcall *)(SURFOBJ *, struct _PATHOBJ *, CLIPOBJ *, BRUSHOBJ *, POINTL *, MIX, FLONG))v22,
            (int *)&v29,
            v11,
            this,
            v21,
            v33,
            v32,
            a6,
            a7);
    if ( (v23 & 1) != 0 )
    {
      v26 = v23 & 0xFFFFFFFE;
    }
    v9 = v27;
    if ( !v24 )
    {
      v9 = -1;
    }
    v27 = v9;
    if ( !v10 )
    {
      v10 = this;
    }
    this = v10;
    if ( v17 )
    {
      GreUnlockDisplayDevice((__int64)v17[6]);
    }
LABEL_46:
    PRECOMPUTE::~PRECOMPUTE((PRECOMPUTE *)v34);
    PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)&v36);
  }
  return v9;
}
