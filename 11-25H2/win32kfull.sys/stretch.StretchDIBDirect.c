/*
 * XREFs of ?StretchDIBDirect@stretch@@YAHPEAXJKKPEAU_RECTL@@0JKK111K@Z
 * Callers:
 *     ?EngStretchBltNew@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?EngStretchBltOld@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAH@Z
 * Callees:
 *     ?vDirectStretch16@stretch@@YAXPEAU_STR_BLT@@@Z
 *     ?vDirectStretch32@stretch@@YAXPEAU_STR_BLT@@@Z
 *     ?vDirectStretch8Narrow@stretch@@YAXPEAU_STR_BLT@@@Z
 *     ?vSrcCopyDummy@@YAXPEAUBLTINFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     vDirectStretch8
 */

__int64 __fastcall stretch::StretchDIBDirect(
        stretch *this,
        void *a2,
        unsigned int a3,
        unsigned int a4,
        LONG *a5,
        struct _RECTL *a6,
        void *a7,
        int a8,
        signed int a9,
        int *a10,
        struct _RECTL *a11,
        struct _RECTL *a12,
        struct _RECTL *a13)
{
  LONG v13; // r15d
  int v14; // r14d
  int v15; // r13d
  int v16; // esi
  int v17; // r11d
  int v18; // ebx
  int v19; // r8d
  int v20; // ecx
  __int64 v21; // r10
  unsigned __int64 v22; // kr00_8
  unsigned __int64 v23; // kr08_8
  LONG v24; // r11d
  LONG left; // esi
  LONG right; // r14d
  unsigned int v27; // r9d
  int v28; // r15d
  int v29; // r8d
  LONG v30; // r9d
  LONG v31; // eax
  LONG top; // ebx
  LONG bottom; // edi
  unsigned int v34; // edx
  int v35; // r9d
  unsigned __int64 v36; // rdx
  int v37; // ecx
  void (__fastcall *v38)(struct BLTINFO *); // rax
  unsigned __int64 v40; // rax
  unsigned int v41; // r8d
  unsigned int v42; // r14d
  int v43; // r11d
  unsigned __int64 v44; // r15
  unsigned __int64 v45; // rax
  unsigned int v46; // edi
  unsigned __int64 v47; // [rsp+20h] [rbp-118h]
  LONG v48; // [rsp+28h] [rbp-110h]
  LONG v49; // [rsp+2Ch] [rbp-10Ch]
  unsigned __int64 v50; // [rsp+38h] [rbp-100h]
  LONG v52; // [rsp+48h] [rbp-F0h]
  LONG v53; // [rsp+4Ch] [rbp-ECh]
  int v54; // [rsp+50h] [rbp-E8h]
  int v55; // [rsp+58h] [rbp-E0h]
  unsigned __int64 v56; // [rsp+60h] [rbp-D8h]
  int v57; // [rsp+68h] [rbp-D0h]
  int v58; // [rsp+6Ch] [rbp-CCh]
  LONG v59; // [rsp+78h] [rbp-C0h]
  int v60; // [rsp+80h] [rbp-B8h]
  int v61; // [rsp+84h] [rbp-B4h]
  struct _RECTL *v62; // [rsp+90h] [rbp-A8h]
  char *v64; // [rsp+B0h] [rbp-88h] BYREF
  int v65; // [rsp+B8h] [rbp-80h]
  int v66; // [rsp+BCh] [rbp-7Ch]
  char *v67; // [rsp+C0h] [rbp-78h]
  int v68; // [rsp+C8h] [rbp-70h]
  LONG v69; // [rsp+CCh] [rbp-6Ch]
  LONG v70; // [rsp+D0h] [rbp-68h]
  int v71; // [rsp+D4h] [rbp-64h]
  int v72; // [rsp+D8h] [rbp-60h]
  int v73; // [rsp+DCh] [rbp-5Ch]
  int v74; // [rsp+E0h] [rbp-58h]
  int v75; // [rsp+E4h] [rbp-54h]
  int v76; // [rsp+E8h] [rbp-50h]
  int v77; // [rsp+ECh] [rbp-4Ch]
  __int128 v78; // [rsp+F0h] [rbp-48h] BYREF

  v61 = (int)a2;
  v62 = a12;
  v13 = a5[2];
  v48 = *a5;
  v14 = v13 - *a5;
  v59 = a5[3];
  v52 = a5[1];
  v15 = v59 - v52;
  v16 = a10[2];
  v55 = *a10;
  v17 = v16 - *a10;
  v57 = a10[3];
  v60 = a10[1];
  v18 = v57 - v60;
  v19 = *a10;
  v49 = v48;
  v20 = v60;
  v53 = v52;
  v21 = 0LL;
  v54 = 0;
  v58 = 0;
  v78 = 0LL;
  if ( v13 - v48 <= 0 || v15 <= 0 || v17 <= 0 || v18 <= 0 )
  {
    return 1LL;
  }
  if ( v14 <= 0x7FFF && v15 <= 0x7FFF && v17 <= 0x7FFF && v18 <= 0x7FFF )
  {
    if ( !a12 )
    {
      v62 = (struct _RECTL *)&v78;
      *((_QWORD *)&v78 + 1) = __PAIR64__(a4, a3);
      DWORD1(v78) = 0;
    }
    LODWORD(v56) = -1;
    HIDWORD(v56) = v17 - 1;
    v22 = v56 / (unsigned int)v14 + 1;
    LODWORD(v50) = -1;
    HIDWORD(v50) = v18 - 1;
    v23 = v50 / (unsigned int)v15 + 1;
    if ( v19 >= 0 && v16 <= a8 )
    {
      goto LABEL_13;
    }
    v54 = 1;
    v40 = __PAIR64__(v14, 0) / (unsigned int)v17;
    if ( v19 >= 0 )
    {
      v42 = v40;
    }
    else
    {
      v41 = -v19;
      if ( (int)(v17 - v41) <= 0 )
      {
        return 1LL;
      }
      v42 = v40;
      v47 = v40 * v41;
      v19 = 0;
      v49 = ((v47 + 0x7FFFFFFF) >> 32) + v48;
    }
    if ( v16 > a8 )
    {
      v43 = v17 - (v16 - a8);
      if ( v43 <= 0 )
      {
        return 1LL;
      }
      v44 = (__PAIR64__(HIDWORD(v40), v42) * (unsigned int)v43 + 0x7FFFFFFF) >> 32;
      v24 = v48;
      v13 = v48 + v44;
    }
    else
    {
LABEL_13:
      v24 = v48;
    }
    left = v62->left;
    if ( v49 >= v62->left )
    {
      left = v49;
    }
    right = v62->right;
    if ( v13 <= right )
    {
      right = v13;
    }
    if ( right <= left )
    {
      return 1LL;
    }
    v27 = left - v24;
    if ( v54 || v27 )
    {
      v29 = v55 + (((v22 >> 1) + v22 * v27) >> 32);
      v28 = (v22 >> 1) + v22 * v27;
    }
    else
    {
      v28 = (__int64)v22 >> 1;
      v29 = (HIDWORD(v22) >> 1) + v19;
    }
    if ( v60 >= 0 && v57 <= a9 )
    {
      goto LABEL_24;
    }
    v58 = 1;
    v45 = __PAIR64__(v59 - v52, 0) / (unsigned int)v18;
    if ( v60 >= 0 )
    {
      v46 = v45;
    }
    else
    {
      if ( v57 <= 0 )
      {
        return 1LL;
      }
      v46 = v45;
      v20 = 0;
      v53 = ((v45 * (unsigned int)-v60 + 0x7FFFFFFF) >> 32) + v52;
    }
    if ( v57 <= a9 )
    {
LABEL_24:
      v30 = v52;
      v31 = v59;
LABEL_25:
      top = v62->top;
      if ( v53 >= top )
      {
        top = v53;
      }
      bottom = v62->bottom;
      if ( v31 <= bottom )
      {
        bottom = v31;
      }
      if ( bottom > top )
      {
        v34 = top - v30;
        if ( v58 || v34 )
        {
          v35 = v50 / (unsigned int)v15 + 1;
          v37 = v60 + (((v23 >> 1) + v23 * v34) >> 32);
          v36 = (unsigned int)(v23 >> 1) + (_DWORD)v23 * v34;
        }
        else
        {
          v35 = v50 / (unsigned int)v15 + 1;
          v36 = (unsigned int)((__int64)v23 >> 1);
          v37 = (HIDWORD(v23) >> 1) + v20;
        }
        v64 = (char *)a6 + v37 * (int)a7;
        v67 = (char *)this + top * v61;
        v65 = (int)a7;
        v66 = v29;
        v69 = left;
        v68 = v61;
        v70 = right;
        v71 = HIDWORD(v22) - top;
        v72 = HIDWORD(v22);
        v73 = v22;
        v74 = (v50 / (unsigned int)v15 + 1) >> 32;
        v75 = v35;
        v76 = v28;
        v77 = v36;
        if ( right - left < 7 )
        {
          v21 = 8LL;
        }
        v38 = funcs_1400F52C8[(unsigned int)a13 | (unsigned __int64)v21];
        if ( (char *)v38 == (char *)stretch::vDirectStretch32 )
        {
          stretch::vDirectStretch32((stretch *)&v64, (struct _STR_BLT *)v36);
        }
        else
        {
          v38((struct BLTINFO *)&v64);
        }
        a11->left = left;
        a11->right = right;
        a11->top = top;
        a11->bottom = bottom;
      }
      return 1LL;
    }
    if ( a9 - v60 > 0 )
    {
      v30 = v52;
      v31 = v52 + ((__PAIR64__(HIDWORD(v45), v46) * (unsigned int)(a9 - v60) + 0x7FFFFFFF) >> 32);
      goto LABEL_25;
    }
    return 1LL;
  }
  return 0LL;
}
