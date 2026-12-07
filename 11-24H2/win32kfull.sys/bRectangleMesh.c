/*
 * XREFs of ?bRectangleMesh@@YAHPEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAU_GRADIENT_RECT@@KKPEAU_RECTL@@PEAU_POINTL@@@Z
 * Callers:
 *     EngGradientFill
 * Callees:
 *     ?bCalcGradientRectOffsets@@YAHPEAU_GRADIENTRECTDATA@@@Z
 *     ?bDetermineTriangleFillRoutine@@YAHPEAVSURFACE@@PEAVXEPALOBJ@@PEAP6AX0PEAU_TRIANGLEDATA@@@ZPEAP6AX0PEAU_GRADIENTRECTDATA@@@Z@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?vFillGRectDIB32BGRA@@YAXPEAVSURFACE@@PEAU_GRADIENTRECTDATA@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 */

__int64 __fastcall bRectangleMesh(
        struct SURFACE *a1,
        struct _XLATEOBJ *a2,
        struct _TRIVERTEX *a3,
        int a4,
        struct _GRADIENT_RECT *a5,
        unsigned int a6,
        unsigned int a7,
        struct _RECTL *a8,
        struct _POINTL *a9)
{
  unsigned int v11; // r14d
  __int64 v12; // r15
  void (*v13)(struct SURFACE *, struct _GRADIENTRECTDATA *); // r12
  unsigned int UpperLeft; // edx
  unsigned int LowerRight; // ecx
  struct _TRIVERTEX *v17; // r8
  struct _TRIVERTEX *v18; // r9
  LONG x; // ecx
  LONG v20; // eax
  LONG v21; // edi
  int v22; // edi
  int v23; // esi
  __int64 v24; // r14
  __int64 v25; // rbx
  __int64 v26; // r11
  __int64 v27; // r10
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rax
  unsigned __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rax
  unsigned __int64 v35; // r11
  __int64 v36; // rdx
  __int64 v37; // rax
  unsigned __int64 v38; // r10
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rax
  unsigned __int64 v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // rax
  unsigned __int64 v47; // r11
  __int64 v48; // rdx
  __int64 v49; // rax
  unsigned __int64 v50; // r10
  LONG y; // eax
  LONG v52; // ecx
  __int64 v53; // [rsp+28h] [rbp-160h] BYREF
  void (*v54)(struct SURFACE *, struct _GRADIENTRECTDATA *); // [rsp+30h] [rbp-158h] BYREF
  struct _TRIVERTEX *v55; // [rsp+38h] [rbp-150h]
  struct _GRADIENT_RECT *v56; // [rsp+40h] [rbp-148h]
  struct SURFACE *v57; // [rsp+48h] [rbp-140h]
  struct _TRIVERTEX *v58; // [rsp+50h] [rbp-138h]
  void (*v59)(struct SURFACE *, struct _TRIANGLEDATA *); // [rsp+58h] [rbp-130h] BYREF
  __int128 v60; // [rsp+60h] [rbp-128h] BYREF
  LONG v61; // [rsp+70h] [rbp-118h]
  LONG v62; // [rsp+74h] [rbp-114h]
  LONG v63; // [rsp+78h] [rbp-110h]
  LONG v64; // [rsp+7Ch] [rbp-10Ch]
  unsigned __int64 v65; // [rsp+90h] [rbp-F8h]
  unsigned __int64 v66; // [rsp+98h] [rbp-F0h]
  unsigned __int64 v67; // [rsp+A0h] [rbp-E8h]
  unsigned __int64 v68; // [rsp+A8h] [rbp-E0h]
  __int128 v69; // [rsp+B0h] [rbp-D8h]
  __int128 v70; // [rsp+C0h] [rbp-C8h]
  __int128 v71; // [rsp+D0h] [rbp-B8h]
  __int128 v72; // [rsp+E0h] [rbp-A8h]
  __int64 v73; // [rsp+F0h] [rbp-98h]
  unsigned int v74; // [rsp+F8h] [rbp-90h]
  struct _XLATEOBJ *v75; // [rsp+100h] [rbp-88h]
  __int64 *v76; // [rsp+108h] [rbp-80h]
  struct _TRIVERTEX v77; // [rsp+120h] [rbp-68h] BYREF
  struct _TRIVERTEX v78; // [rsp+130h] [rbp-58h] BYREF

  v55 = a3;
  v57 = a1;
  v58 = a3;
  v56 = a5;
  v54 = 0LL;
  v11 = 1;
  memset_0(&v60, 0, 0xB8uLL);
  v53 = *((_QWORD *)a1 + 16);
  if ( v53 || (v53 = *(_QWORD *)(*((_QWORD *)a1 + 6) + 1792LL)) != 0 )
  {
    bDetermineTriangleFillRoutine(a1, (struct XEPALOBJ *)&v53, &v59, &v54);
    v75 = a2;
    v76 = &v53;
    v73 = (__int64)*a9;
    v60 = (__int128)*a8;
    v12 = 0LL;
    v13 = v54;
    while ( (unsigned int)v12 < a6 )
    {
      UpperLeft = v56[v12].UpperLeft;
      LowerRight = v56[v12].LowerRight;
      if ( UpperLeft > a4 - 1 || LowerRight > a4 - 1 )
      {
        return 0;
      }
      v77 = v55[UpperLeft];
      v78 = v55[LowerRight];
      v17 = &v77;
      v18 = &v78;
      if ( a7 )
      {
        v18 = &v78;
        if ( v77.y > v78.y )
        {
          v18 = &v77;
        }
        v17 = &v77;
        if ( v77.y > v78.y )
        {
          v17 = &v78;
        }
        x = v17->x;
        v20 = v17->x;
        v21 = v18->x;
        if ( v17->x > v18->x )
        {
          v18->x = x;
          v17->x = v21;
          x = v21;
          v21 = v20;
        }
      }
      else
      {
        if ( v77.x > v78.x )
        {
          v17 = &v78;
          v18 = &v77;
        }
        y = v17->y;
        v52 = v18->y;
        if ( y > v52 )
        {
          v18->y = y;
          v17->y = v52;
        }
        x = v17->x;
        v21 = v18->x;
      }
      v61 = x;
      v62 = v17->y;
      v63 = v21;
      v64 = v18->y;
      v74 = a7;
      v22 = v21 - x;
      v23 = v64 - v62;
      if ( v22 > 0 && v23 > 0 )
      {
        v65 = (unsigned __int64)v17->Red << 40;
        v66 = (unsigned __int64)v17->Green << 40;
        v67 = (unsigned __int64)v17->Blue << 40;
        v68 = (unsigned __int64)v17->Alpha << 40;
        v24 = ((unsigned __int64)v18->Red << 40) - v65;
        v25 = ((unsigned __int64)v18->Green << 40) - v66;
        v26 = ((unsigned __int64)v18->Blue << 40) - v67;
        v27 = ((unsigned __int64)v18->Alpha << 40) - v68;
        v28 = 0LL;
        if ( a7 )
        {
          v71 = 0LL;
          v72 = 0LL;
          if ( v24 )
          {
            v29 = -v24;
            if ( v24 >= 0 )
            {
              v29 = v24;
            }
            v28 = (__int64)(v29 - ((unsigned __int64)v24 >> 63)) / v23;
            if ( v24 < 0 )
            {
              v28 = ~v28;
            }
          }
          *(_QWORD *)&v69 = v28;
          v30 = v25;
          v31 = 0LL;
          if ( v25 )
          {
            if ( v25 < 0 )
            {
              v30 = -v25;
            }
            v32 = (unsigned __int64)v25 >> 63;
            v31 = (v30 - (unsigned int)v32) / v23;
            if ( (_DWORD)v32 )
            {
              v31 = ~v31;
            }
          }
          *((_QWORD *)&v69 + 1) = v31;
          v33 = v26;
          v34 = 0LL;
          if ( v26 )
          {
            if ( v26 < 0 )
            {
              v33 = -v26;
            }
            v35 = (unsigned __int64)v26 >> 63;
            v34 = (v33 - (unsigned int)v35) / v23;
            if ( (_DWORD)v35 )
            {
              v34 = ~v34;
            }
          }
          *(_QWORD *)&v70 = v34;
          v36 = v27;
          v37 = 0LL;
          if ( v27 )
          {
            if ( v27 < 0 )
            {
              v36 = -v27;
            }
            v38 = (unsigned __int64)v27 >> 63;
            v37 = (v36 - (unsigned int)v38) / v23;
            if ( (_DWORD)v38 )
            {
              v37 = ~v37;
            }
          }
          *((_QWORD *)&v70 + 1) = v37;
        }
        else
        {
          v69 = 0LL;
          v70 = 0LL;
          if ( v24 )
          {
            v41 = -v24;
            if ( v24 >= 0 )
            {
              v41 = v24;
            }
            v28 = (__int64)(v41 - ((unsigned __int64)v24 >> 63)) / v22;
            if ( v24 < 0 )
            {
              v28 = ~v28;
            }
          }
          *(_QWORD *)&v71 = v28;
          v42 = v25;
          v43 = 0LL;
          if ( v25 )
          {
            if ( v25 < 0 )
            {
              v42 = -v25;
            }
            v44 = (unsigned __int64)v25 >> 63;
            v43 = (v42 - (unsigned int)v44) / v22;
            if ( (_DWORD)v44 )
            {
              v43 = ~v43;
            }
          }
          *((_QWORD *)&v71 + 1) = v43;
          v45 = v26;
          v46 = 0LL;
          if ( v26 )
          {
            if ( v26 < 0 )
            {
              v45 = -v26;
            }
            v47 = (unsigned __int64)v26 >> 63;
            v46 = (v45 - (unsigned int)v47) / v22;
            if ( (_DWORD)v47 )
            {
              v46 = ~v46;
            }
          }
          *(_QWORD *)&v72 = v46;
          v48 = v27;
          v49 = 0LL;
          if ( v27 )
          {
            if ( v27 < 0 )
            {
              v48 = -v27;
            }
            v50 = (unsigned __int64)v27 >> 63;
            v49 = (v48 - (unsigned int)v50) / v22;
            if ( (_DWORD)v50 )
            {
              v49 = ~v49;
            }
          }
          *((_QWORD *)&v72 + 1) = v49;
        }
        if ( (unsigned int)bCalcGradientRectOffsets((struct _GRADIENTRECTDATA *)&v60) )
        {
          if ( (unsigned int)bUMPDSecurityGateEx(v40, v39)
            && !v75
            && ((char *)v13 == (char *)vFillGRectDIB4 || (char *)v13 == (char *)vFillGRectDIB8) )
          {
            return 1LL;
          }
          if ( (char *)v13 == (char *)vFillGRectDIB32BGRA )
          {
            vFillGRectDIB32BGRA(a1, (struct _GRADIENTRECTDATA *)&v60);
          }
          else
          {
            ((void (__fastcall *)(struct SURFACE *, __int128 *))v13)(a1, &v60);
          }
          v11 = 1;
        }
        else
        {
          v11 = 1;
        }
      }
      v12 = (unsigned int)(v12 + 1);
    }
  }
  return v11;
}
