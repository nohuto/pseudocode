/*
 * XREFs of vDrawLine
 * Callers:
 *     ?vSolidLine@@YAXPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_POINTFIX@@PEAU_CLIPOBJ@@K@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bGIQtoIntegerLine
 *     vHorizontalLine1
 *     vHorizontalLine16
 *     vHorizontalLine24
 *     vHorizontalLine32
 *     vHorizontalLine4
 *     vHorizontalLine8
 *     vHorizontalLineCallback
 *     vLine16Octant07
 *     vLine16Octant16
 *     vLine16Octant25
 *     vLine16Octant34
 *     vLine1Octant07
 *     vLine1Octant16
 *     vLine1Octant25
 *     vLine1Octant34
 *     vLine24Octant07
 *     vLine24Octant16
 *     vLine24Octant25
 *     vLine24Octant34
 *     vLine32Octant07
 *     vLine32Octant16
 *     vLine32Octant25
 *     vLine32Octant34
 *     vLine4Octant07
 *     vLine4Octant16
 *     vLine4Octant25
 *     vLine4Octant34
 *     vLine8Octant07
 *     vLine8Octant16
 *     vLine8Octant25
 *     vLine8Octant34
 *     vLineCallbackOctant07
 *     vLineCallbackOctant16
 *     vLineCallbackOctant25
 *     vLineCallbackOctant34
 */

void __fastcall vDrawLine(
        struct _POINTFIX *a1,
        struct _POINTFIX *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int *a6,
        int a7,
        __int64 a8)
{
  __int64 v9; // rdi
  unsigned int v12; // ebx
  int v13; // ecx
  FIX y; // ecx
  FIX x; // r10d
  FIX v16; // r9d
  FIX v17; // r14d
  int v18; // r10d
  int v19; // ecx
  int v20; // edx
  int v21; // r13d
  FIX v22; // r11d
  int v23; // r8d
  int v24; // r9d
  int v25; // ecx
  bool v26; // zf
  void (__fastcall *v27)(_QWORD, _QWORD, _QWORD, _QWORD); // r10
  __int64 v28; // rdx
  __int64 (__fastcall *v29)(); // r11
  __int128 *v30; // rdi
  int v31; // edx
  __int64 v32; // r8
  unsigned int v33; // eax
  int v34; // eax
  int v35; // r9d
  int v36; // edx
  int v37; // eax
  FIX v38; // eax
  unsigned int v39; // [rsp+30h] [rbp-98h]
  int v40; // [rsp+34h] [rbp-94h]
  __int64 v41; // [rsp+38h] [rbp-90h] BYREF
  __int128 v42; // [rsp+40h] [rbp-88h]
  __int64 v43; // [rsp+50h] [rbp-78h]
  __int64 v44; // [rsp+58h] [rbp-70h]
  int v45; // [rsp+60h] [rbp-68h]
  __int64 v46; // [rsp+68h] [rbp-60h]
  struct _POINTFIX *v47; // [rsp+70h] [rbp-58h]
  __int128 v48; // [rsp+78h] [rbp-50h] BYREF

  v9 = a3;
  v46 = a3;
  v47 = a2;
  *(_QWORD *)&v48 = a1;
  v12 = a4;
  v42 = 0LL;
  v43 = 0LL;
  v41 = 0LL;
  v44 = a8;
  v13 = 6;
  if ( !a8 )
  {
    v13 = a7;
  }
  v39 = v13;
  y = a2->y;
  x = a2->x;
  if ( ((x | y | a1->x | a1->y) & 0xF) != 0 )
  {
    goto LABEL_39;
  }
  v16 = a1->x >> 4;
  v17 = a1->y >> 4;
  v18 = x >> 4;
  v19 = y >> 4;
  HIDWORD(v41) = v16;
  LODWORD(v42) = v17;
  v20 = 0;
  if ( v18 < v16 )
  {
    v20 = 4;
  }
  LODWORD(v41) = v20;
  v21 = v16;
  if ( v18 >= v16 )
  {
    v21 = v18;
    v18 = v16;
  }
  if ( v19 < v17 )
  {
    v20 |= 2u;
    LODWORD(v41) = v20;
  }
  v22 = v17;
  if ( v19 >= v17 )
  {
    v22 = v19;
    v19 = v17;
  }
  if ( !a6 )
  {
    goto LABEL_13;
  }
  v34 = *a6;
  if ( v21 < *a6 )
  {
    return;
  }
  v35 = a6[2];
  if ( v18 >= v35 )
  {
    return;
  }
  v45 = a6[1];
  if ( v22 < v45 )
  {
    return;
  }
  v40 = a6[3];
  v9 = v46;
  if ( v19 >= v40 )
  {
    return;
  }
  if ( v18 < v34 || v21 >= v35 || v19 < v45 || v22 >= v40 )
  {
LABEL_39:
    if ( (unsigned int)bGIQtoIntegerLine((int *)v48, (int *)v47, (__int64)a6, &v41) && SDWORD1(v42) > 0 )
    {
      if ( (v41 & 2) != 0 )
      {
        v12 = -v12;
      }
      goto LABEL_20;
    }
  }
  else
  {
LABEL_13:
    v23 = v21 - v18;
    v24 = v22 - v19;
    if ( v21 - v18 >= v22 - v19 )
    {
      if ( v24 )
      {
        if ( !v23 )
        {
          return;
        }
        v36 = v20 & 2;
        DWORD1(v42) = v21 - v18;
        DWORD2(v42) = 2 * v23;
        HIDWORD(v42) = 2 * v24;
        v25 = (v36 != 0) - 1 - v23;
        v12 = -v12;
        v26 = v36 == 0;
        goto LABEL_18;
      }
      v29 = funcs_14016AE83[v39];
      v30 = (__int128 *)((int)(v17 * a4) + v9);
      v48 = 0LL;
      if ( a8 )
      {
        LODWORD(v48) = v17;
        *((_QWORD *)&v48 + 1) = a8;
        v30 = &v48;
      }
      v31 = v20 & 4;
      v32 = (unsigned int)(v21 + 1);
      if ( !v31 )
      {
        v32 = (unsigned int)v21;
      }
      v33 = v18 + 1;
      if ( !v31 )
      {
        v33 = v18;
      }
      if ( (char *)v29 == (char *)vHorizontalLine32 )
      {
        vHorizontalLine32((__int64)v30, v33, v32, a5);
      }
      else
      {
        ((void (__fastcall *)(__int128 *, _QWORD, __int64, _QWORD))v29)(v30, v33, v32, a5);
      }
    }
    else
    {
      if ( !v24 )
      {
        return;
      }
      if ( v23 || !a8 )
      {
        LODWORD(v41) = v20 | 1;
        HIDWORD(v43) = 1;
        DWORD1(v42) = v22 - v19;
        DWORD2(v42) = 2 * v24;
        HIDWORD(v42) = 2 * v23;
        v25 = ((v20 & 4) != 0) - 1 - v24;
        v12 = -v12;
        v26 = (v20 & 2) == 0;
LABEL_18:
        LODWORD(v43) = v25;
        if ( v26 )
        {
          v12 = a4;
        }
LABEL_20:
        v27 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))*(&funcs_14016ADCB[8 * v39] + (v41 & 7));
        v28 = (int)(v42 * a4) + v9;
        if ( (char *)v27 == (char *)vLine32Octant16 )
        {
          vLine32Octant16((int *)&v41, v28, v12, a5);
        }
        else if ( (char *)v27 == (char *)vLine32Octant07 )
        {
          vLine32Octant07((int *)&v41, v28, v12, a5);
        }
        else if ( (char *)v27 == (char *)vLine32Octant34 )
        {
          vLine32Octant34((int *)&v41, v28, v12, a5);
        }
        else
        {
          v27(&v41, v28, v12, a5);
        }
        return;
      }
      LODWORD(v48) = v18;
      v37 = v19 + 1;
      if ( (v20 & 2) == 0 )
      {
        v37 = v19;
      }
      DWORD1(v48) = v37;
      DWORD2(v48) = v18 + 1;
      v38 = v22 + 1;
      if ( (v20 & 2) == 0 )
      {
        v38 = v22;
      }
      HIDWORD(v48) = v38;
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(a8 + 8))(a8, a5, &v48);
    }
  }
}
