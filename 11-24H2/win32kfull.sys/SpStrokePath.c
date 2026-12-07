/*
 * XREFs of ?SpStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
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
 *     ?CLIPOBJ_vOffset@@YAXPEAU_CLIPOBJ@@JJ@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?PATHOBJ_vOffset@@YAXPEAU_PATHOBJ@@JJ@Z
 *     ?vInit@PRECOMPUTE@@QEAAXPEAVSURFACE@@PEAUHDEV__@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     __security_check_cookie
 *     OffStrokePath
 */

__int64 __fastcall SpStrokePath(
        struct _SURFOBJ *a1,
        struct _PATHOBJ *this,
        struct _CLIPOBJ *a3,
        struct EXFORMOBJ *a4,
        struct _BRUSHOBJ *a5,
        struct _POINTL *a6,
        struct _LINEATTRS *a7,
        unsigned int a8)
{
  int v8; // r13d
  unsigned int v10; // r14d
  FLOAT_LONG v11; // edi
  struct _PATHOBJ *v13; // rsi
  struct _SURFOBJ *v14; // r14
  __int64 *p_pvScan0; // r12
  __int64 *v16; // rbx
  int hsurf; // eax
  CLIPOBJ *v18; // r12
  BOOL (__stdcall *v19)(SURFOBJ *, PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX); // rcx
  int v20; // eax
  LONG x; // ebx
  LONG y; // esi
  int v23; // esi
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  int v43; // [rsp+50h] [rbp-B0h]
  int v44; // [rsp+54h] [rbp-ACh]
  CLIPOBJ *ppco; // [rsp+58h] [rbp-A8h] BYREF
  struct _POINTL v46; // [rsp+60h] [rbp-A0h] BYREF
  struct EXFORMOBJ *v47; // [rsp+68h] [rbp-98h]
  struct _SURFOBJ *v48; // [rsp+70h] [rbp-90h] BYREF
  struct EPATHOBJ *v49; // [rsp+78h] [rbp-88h]
  POINTL *v50; // [rsp+80h] [rbp-80h]
  BRUSHOBJ *v51; // [rsp+88h] [rbp-78h]
  _OWORD v52[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-50h]
  struct _PATHOBJ v54; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v55; // [rsp+C8h] [rbp-38h]
  _BYTE v56[64]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v57[560]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v58[72]; // [rsp+380h] [rbp+280h] BYREF
  int v59; // [rsp+3C8h] [rbp+2C8h]

  v8 = 0;
  v46 = 0LL;
  v51 = a5;
  v50 = a6;
  v10 = 1;
  v49 = a4;
  v48 = a1;
  ppco = a3;
  LODWORD(v11.e) = a7->elStyleState;
  v47 = (struct EXFORMOBJ *)a7;
  v43 = 0;
  v44 = 1;
  ENUMUNDERLAYS::ENUMUNDERLAYS((ENUMUNDERLAYS *)v58, a1, a3, &a3->rclBounds);
  while ( (unsigned int)ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v58, &v48, &v46, &ppco) )
  {
    v13 = 0LL;
    PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)&v54);
    v14 = v48;
    v53 = 0LL;
    memset(v52, 0, sizeof(v52));
    p_pvScan0 = (__int64 *)&v48[-1].pvScan0;
    if ( v59 == 1
      && (unsigned int)EPATHOBJ::bPreComputedFill((EPATHOBJ *)this)
      && !(unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)p_pvScan0) )
    {
      if ( v55 )
      {
        if ( (unsigned int)EPATHOBJ::bClone((__int64)&v54, (__int64)this) )
        {
          x = v46.x;
          y = v46.y;
          CLIPOBJ_vOffset(ppco, v46.x, v46.y);
          PATHOBJ_vOffset(&v54, x, y);
          PRECOMPUTE::vInit(
            (__int64)v52,
            (SURFACE *)p_pvScan0,
            (__int64)v14->hdev,
            (struct EPATHOBJ *)&v54,
            (__int64)ppco,
            v49,
            v47,
            a8,
            0,
            0);
          v23 = -y;
          v24 = -x;
          CLIPOBJ_vOffset(ppco, v24, v23);
          PATHOBJ_vOffset(&v54, v24, v23);
          if ( v53 )
          {
            v13 = this;
            this = &v54;
            goto LABEL_5;
          }
        }
      }
      PRECOMPUTE::~PRECOMPUTE((PRECOMPUTE *)v52);
      PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)&v54);
      v10 = v44;
    }
    else
    {
LABEL_5:
      *((FLOAT_LONG *)v47 + 8) = v11;
      PATHOBJ_vEnumStart(this);
      v16 = 0LL;
      if ( !v14 )
      {
        goto LABEL_11;
      }
      hsurf = (int)v14[1].hsurf;
      if ( (hsurf & 0x80004000) == 0 || (hsurf & 0x200) != 0 )
      {
        goto LABEL_11;
      }
      v16 = p_pvScan0;
      GreLockDisplayDevice(p_pvScan0[6]);
      if ( *((_WORD *)p_pvScan0 + 50) == 1
        && (v16 = p_pvScan0,
            !EngUpdateDeviceSurface(
               (SURFOBJ *)((unsigned __int64)(p_pvScan0 + 3) & -(__int64)(p_pvScan0 != 0LL)),
               &ppco)) )
      {
        if ( !v13 )
        {
          v13 = this;
        }
        this = v13;
        if ( p_pvScan0 )
        {
          GreUnlockDisplayDevice(p_pvScan0[6]);
        }
        PRECOMPUTE::~PRECOMPUTE((PRECOMPUTE *)v52);
        EPATHOBJ::vUnlock((__int64)&v54);
        PATH_CORE::~PATH_CORE((__int64)v57);
        CAutoTGO::vUnguard((CAutoTGO *)v56);
        v8 = v43;
        v10 = v44;
      }
      else
      {
        v8 = v43;
LABEL_11:
        v18 = ppco;
        if ( v14->iType != 1 )
        {
          goto LABEL_12;
        }
        if ( bAllowShareAccess(v14)
          && GreGetCurrentThread(v26, v25)
          && *((_QWORD *)GreGetCurrentThread(v28, v27) + 34)
          && (*((_DWORD *)GreGetCurrentThread(v30, v29) + 87) || *((_DWORD *)GreGetCurrentThread(v32, v31) + 88)) )
        {
          v34 = *((_QWORD *)GreGetCurrentThread(v32, v31) + 34);
          if ( (*(_DWORD *)(v34 + 20) & 0x20) != 0 )
          {
            v19 = *(BOOL (__stdcall **)(SURFOBJ *, PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX))(*((_QWORD *)GreGetCurrentThread(v34, v33) + 34) + 48LL);
            goto LABEL_14;
          }
        }
        if ( v14->iType != 1
          || !bAllowShareAccess(v14)
          || !GreGetCurrentThread(v36, v35)
          || !*((_QWORD *)GreGetCurrentThread(v38, v37) + 34)
          || !*((_DWORD *)GreGetCurrentThread(v40, v39) + 87) && !*((_DWORD *)GreGetCurrentThread(v42, v41) + 88) )
        {
LABEL_12:
          if ( ((__int64)v14[1].hsurf & 0x20) != 0 )
          {
            v8 |= 1u;
            v43 = v8;
            v19 = (BOOL (__stdcall *)(SURFOBJ *, PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX))*((_QWORD *)v14->hdev + 161);
            goto LABEL_14;
          }
        }
        v19 = EngStrokePath;
LABEL_14:
        v20 = OffStrokePath(
                (__int64 (__fastcall *)(SURFOBJ *, struct _PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX))v19,
                (int *)&v46,
                v14,
                this,
                v18,
                (XFORMOBJ *)v49,
                v51,
                v50,
                (LINEATTRS *)v47,
                a8);
        if ( (v8 & 1) != 0 )
        {
          v8 &= ~1u;
          v43 = v8;
        }
        v10 = v44;
        if ( !v20 )
        {
          v10 = -1;
        }
        v44 = v10;
        if ( !v13 )
        {
          v13 = this;
        }
        this = v13;
        if ( v16 )
        {
          GreUnlockDisplayDevice(v16[6]);
        }
        PRECOMPUTE::~PRECOMPUTE((PRECOMPUTE *)v52);
        EPATHOBJ::vUnlock((__int64)&v54);
        PATH_CORE::~PATH_CORE((__int64)v57);
        CAutoTGO::vUnguard((CAutoTGO *)v56);
      }
    }
  }
  return v10;
}
