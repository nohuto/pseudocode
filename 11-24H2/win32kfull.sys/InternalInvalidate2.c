/*
 * XREFs of ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 * Callers:
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     ?ValidateParents@@YAHPEAUtagWND@@H@Z
 *     xxxInternalInvalidate
 * Callees:
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     ?SmartRectInRegion@@YAIPEAUHRGN__@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 *     _GetProp
 *     GetAppCompatFlags
 *     InternalInvalidate3
 *     LogicalToPhysicalInPlaceRgnWorker
 *     PhysicalToLogicalInPlaceRect
 *     PhysicalToLogicalInPlaceRgn
 */

__int64 __fastcall InternalInvalidate2(struct tagWND *a1, HRGN a2, HRGN a3, struct tagRECT *a4, unsigned int a5)
{
  unsigned int v5; // edi
  HRGN v6; // rbx
  __int64 right; // rdx
  HRGN v8; // r15
  unsigned int v9; // r12d
  struct tagWND *v10; // rsi
  struct tagRECT v11; // xmm0
  int left; // eax
  int top; // eax
  int v14; // eax
  const struct tagWND *v15; // r13
  int v16; // r15d
  __int64 v18; // r8
  __int64 v19; // r14
  LONG v20; // ecx
  LONG v21; // eax
  LONG v22; // ecx
  LONG bottom; // eax
  int v24; // eax
  int v25; // eax
  __int64 UserSessionState; // rax
  const struct tagWND *v27; // rcx
  struct tagWND *v28; // r14
  HRGN v29; // r15
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rax
  bool v33; // zf
  __int64 v34; // rax
  __int64 v35; // rax
  _BYTE *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  const struct tagWND *v39; // rcx
  __int64 v40; // rax
  int v41; // eax
  bool v42; // cf
  __int64 v43; // rax
  int v44; // r13d
  __int64 v45; // rbx
  __int64 v46; // rcx
  __int64 v47; // rax
  _BYTE *v48; // rcx
  int v49; // r12d
  HRGN v50; // rdx
  int v51; // ebx
  HRGN v52; // rcx
  float *v53; // rax
  float v54; // xmm1_4
  float v55; // xmm3_4
  int v56; // ecx
  int v57; // eax
  HRGN v58; // r14
  int v59; // eax
  int v60; // r15d
  __int64 v61; // rbx
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 Prop; // rax
  __int64 v66; // rcx
  __int64 v67; // r14
  __int64 EmptyRgnPublic; // rbx
  __int64 v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rax
  int v73; // [rsp+30h] [rbp-61h]
  HRGN v74; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v75; // [rsp+40h] [rbp-51h]
  int v76; // [rsp+44h] [rbp-4Dh]
  HRGN v77; // [rsp+48h] [rbp-49h]
  HRGN v78; // [rsp+50h] [rbp-41h] BYREF
  HRGN v79; // [rsp+58h] [rbp-39h]
  int v80; // [rsp+60h] [rbp-31h]
  HRGN v81; // [rsp+68h] [rbp-29h]
  struct tagRECT v82; // [rsp+70h] [rbp-21h] BYREF
  struct tagRECT v83; // [rsp+80h] [rbp-11h] BYREF

  v5 = 0;
  v79 = a2;
  v82 = 0LL;
  v6 = a2;
  v77 = a3;
  right = *((_QWORD *)a1 + 5);
  v8 = a3;
  v9 = a5 | 0x8000;
  v10 = a1;
  v11 = *(struct tagRECT *)(right + 88);
  if ( !*(_QWORD *)(right + 168) )
  {
    v9 = a5;
  }
  v75 = v9;
  v73 = v9 | 0x2000;
  v76 = v9 & 1;
  v82 = v11;
  if ( (v9 & 1) == 0 )
  {
    goto LABEL_26;
  }
  LOBYTE(a1) = (*(_BYTE *)(right + 26) >> 3) & ((v9 & 0x10000) == 0);
  if ( (_BYTE)a1 && (*((_DWORD *)v10 + 95) & 0x4000) == 0 )
  {
    a1 = (struct tagWND *)*((_QWORD *)v10 + 13);
    if ( a1 )
    {
      v34 = *((_QWORD *)v10 + 3);
      if ( v34 )
      {
        v35 = *(_QWORD *)(v34 + 8);
        if ( v35 )
        {
          if ( a1 == *(struct tagWND **)(v35 + 24) )
          {
            return 1LL;
          }
        }
      }
    }
    if ( (*(_DWORD *)(right + 232) & 2) == 0 )
    {
      return 1LL;
    }
  }
  *((_DWORD *)v10 + 95) &= ~0x4000u;
  if ( (*(_BYTE *)(right + 27) & 0x20) != 0 || (*(_BYTE *)(right + 26) & 8) != 0 )
  {
    if ( v82.left >= v82.right || v82.top >= v82.bottom )
    {
      return 1LL;
    }
  }
  else
  {
    v83 = *a4;
    if ( *((_QWORD *)v10 + 13) )
    {
      PhysicalToLogicalInPlaceRect((__int64)v10, (unsigned int *)&v83);
    }
    left = v82.left;
    right = (unsigned int)v82.right;
    if ( v82.left <= v83.left )
    {
      left = v83.left;
    }
    v82.left = left;
    if ( v82.right >= v83.right )
    {
      right = (unsigned int)v83.right;
    }
    v82.right = right;
    if ( left >= (int)right )
    {
      goto LABEL_22;
    }
    top = v82.top;
    right = (unsigned int)v82.bottom;
    if ( v82.top <= v83.top )
    {
      top = v83.top;
    }
    v82.top = top;
    if ( v82.bottom >= v83.bottom )
    {
      right = (unsigned int)v83.bottom;
    }
    v82.bottom = right;
    if ( top < (int)right )
    {
      v14 = 0;
    }
    else
    {
LABEL_22:
      v14 = 1;
      v82.bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
      v82.top = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
      v82.right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
      v82.left = _mm_cvtsi128_si32((__m128i)0LL);
    }
    if ( v14 )
    {
      return 1LL;
    }
  }
  if ( (unsigned __int64)v6 > 1 )
  {
    v24 = SmartRectInRegion((__int64)v6, &v82);
    if ( v24 )
    {
      v25 = v24 - 1;
      if ( v25 )
      {
        v41 = v25 - 1;
        if ( v41 )
        {
          if ( v41 == 1 )
          {
            return 0LL;
          }
        }
        else
        {
          v42 = (GetAppCompatFlags(*((struct tagTHREADINFO **)v10 + 2), right) & 0x10000) != 0;
          v43 = 1LL;
          if ( v42 )
          {
            v43 = (__int64)v6;
          }
          v6 = (HRGN)v43;
          v79 = (HRGN)v43;
        }
      }
      else if ( (v9 & 0x8000) != 0 )
      {
        UserSessionState = W32GetUserSessionState(a1);
        SetRectRgnIndirect(*(_QWORD *)(UserSessionState + 50888), (__int64)&v82);
        v27 = 0LL;
        v28 = v10;
        do
        {
          v29 = *(HRGN *)(*((_QWORD *)v28 + 5) + 168LL);
          v74 = v29;
          if ( v29 )
          {
            if ( v27 )
            {
              v57 = PhysicalToLogicalInPlaceRgn(v27, (__int64 *)&v74);
              v29 = v74;
              v44 = v57;
            }
            else
            {
              v44 = 0;
            }
            v45 = *(_QWORD *)(W32GetUserSessionState(v27) + 50888);
            v47 = W32GetUserSessionState(v46);
            GreCombineRgn(*(_QWORD *)(v47 + 50888), v45, (__int64)v29, 1LL);
            if ( v44 )
            {
              GreDeleteObject((__int64)v29);
            }
          }
          v27 = v28;
          v28 = (struct tagWND *)*((_QWORD *)v28 + 13);
        }
        while ( v28 );
        v30 = *(_QWORD *)(W32GetUserSessionState(v27) + 50888);
        v32 = W32GetUserSessionState(v31);
        v33 = (unsigned int)GreCombineRgn(*(_QWORD *)(v32 + 50888), v30, (__int64)v79, 1LL) == 1;
        v9 = v75;
        if ( v33 )
        {
          return 1LL;
        }
        v6 = v79;
        v8 = v77;
      }
      goto LABEL_25;
    }
    return 1LL;
  }
LABEL_25:
  if ( (*(_BYTE *)(*((_QWORD *)v10 + 5) + 27LL) & 0x10) != 0 )
  {
    v64 = W32GetUserSessionState(a1);
    Prop = GetProp((__int64)v10, *(unsigned __int16 *)(v64 + 42558), 1u);
    v67 = Prop;
    if ( Prop )
    {
      EmptyRgnPublic = *(_QWORD *)(Prop + 40);
      if ( !EmptyRgnPublic )
      {
        EmptyRgnPublic = CreateEmptyRgnPublic();
        if ( !EmptyRgnPublic )
        {
          EmptyRgnPublic = 1LL;
        }
      }
      v69 = W32GetUserSessionState(v66);
      SetRectRgnIndirect(*(_QWORD *)(v69 + 50888), (__int64)&v82);
      if ( EmptyRgnPublic != 1 )
      {
        v72 = W32GetUserSessionState(v70);
        GreCombineRgn(EmptyRgnPublic, EmptyRgnPublic, *(_QWORD *)(v72 + 50888), 2LL);
      }
      *(_QWORD *)(v67 + 40) = EmptyRgnPublic;
      v71 = W32GetUserSessionState(v70);
      return (unsigned int)GreCombineRgn((__int64)v8, (__int64)v8, *(_QWORD *)(v71 + 50888), 4LL) != 1;
    }
  }
LABEL_26:
  if ( (*(_BYTE *)(*((_QWORD *)v10 + 5) + 31LL) & 2) == 0 )
  {
    InternalInvalidate3(v10, (__int64)v6, v9);
  }
  v15 = (const struct tagWND *)*((_QWORD *)v10 + 14);
  v16 = v9;
  if ( v15 )
  {
    v18 = *((_QWORD *)v10 + 5);
    LOBYTE(right) = *(_BYTE *)(v18 + 31);
    if ( (((v9 & 0x40) == 0) & (unsigned __int8)~((unsigned __int8)right >> 5)) != 0
      && ((v9 & 0x80u) != 0 || (right & 2) == 0) )
    {
      v19 = 0LL;
      v83 = 0LL;
      if ( v76 )
      {
        v73 |= 0x404u;
      }
      v20 = *(_DWORD *)(v18 + 104);
      if ( v82.left > v20 )
      {
        v20 = v82.left;
      }
      v83.left = v20;
      v21 = *(_DWORD *)(v18 + 112);
      if ( v82.right < v21 )
      {
        v21 = v82.right;
      }
      v83.right = v21;
      if ( v20 >= v21 )
      {
        goto LABEL_48;
      }
      v22 = *(_DWORD *)(v18 + 108);
      if ( v82.top > v22 )
      {
        v22 = v82.top;
      }
      v83.top = v22;
      bottom = *(_DWORD *)(v18 + 116);
      if ( v82.bottom < bottom )
      {
        bottom = v82.bottom;
      }
      v83.bottom = bottom;
      if ( v22 < bottom )
      {
        v16 = v9;
        while ( v15 )
        {
          v48 = (_BYTE *)*((_QWORD *)v15 + 5);
          if ( (v48[31] & 0x10) != 0 )
          {
            if ( (v48[27] & 0x20) != 0 || (v48[26] & 8) != 0 )
            {
              v49 = 1;
              if ( v19 || (v19 = CreateEmptyRgnPublic()) != 0 )
              {
                v50 = v77;
                if ( v6 != (HRGN)1 )
                {
                  v50 = v6;
                }
                GreCombineRgn(v19, (__int64)v50, 0LL, 5LL);
              }
            }
            else
            {
              v49 = 0;
            }
            v78 = v77;
            v74 = v6;
            v75 = PhysicalToLogicalInPlaceRect((__int64)v15, (unsigned int *)&v83);
            v51 = PhysicalToLogicalInPlaceRgn(v15, (__int64 *)&v74);
            v76 = PhysicalToLogicalInPlaceRgn(v15, (__int64 *)&v78);
            v81 = v78;
            v80 = InternalInvalidate2(v15, v74, v78, &v83, v73);
            if ( v51 )
            {
              GreDeleteObject((__int64)v74);
            }
            if ( v76 )
            {
              if ( (unsigned int)LogicalToPhysicalInPlaceRgnWorker(v15, (__int64 *)&v78, 0) )
              {
                GreCombineRgn((__int64)v77, (__int64)v78, 0LL, 5LL);
                GreDeleteObject((__int64)v78);
              }
              GreDeleteObject((__int64)v81);
            }
            if ( v75
              && (*(_DWORD *)(*((_QWORD *)v15 + 5) + 232LL) & 2) != 0
              && *((_QWORD *)v15 + 27)
              && (unsigned int)IsWindowDesktopComposed((__int64)v15) )
            {
              v53 = (float *)*((_QWORD *)v15 + 27);
              v54 = *v53;
              v55 = v53[5];
              right = (unsigned int)(int)v53[13];
              v56 = (int)v53[12];
              v83.left = v56 + (int)(float)((float)v83.left * *v53);
              v83.right = v56 + (int)(float)((float)v83.right * v54);
              v83.bottom = right + (int)(float)((float)v83.bottom * v55);
              v83.top = right + (int)(float)((float)v83.top * v55);
            }
            if ( v49 && v19 )
            {
              v52 = v77;
              if ( v79 != (HRGN)1 )
              {
                v52 = v79;
              }
              GreCombineRgn((__int64)v52, v19, 0LL, 5LL);
            }
            if ( !v80 && !v49 )
            {
              if ( (v16 & 0x12) == 0 )
              {
                if ( v19 )
                {
                  GreDeleteObject(v19);
                }
                return 0LL;
              }
              v16 &= 0xFFFFF3D2;
              v73 &= 0xFFFFD3D2;
            }
          }
          v15 = (const struct tagWND *)*((_QWORD *)v15 + 11);
          v6 = v79;
        }
        if ( v19 )
        {
          GreDeleteObject(v19);
        }
      }
      else
      {
LABEL_48:
        v16 = v9;
      }
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)v10 + 5) + 31LL) & 2) != 0 )
  {
    InternalInvalidate3(v10, (__int64)v6, v16);
  }
  if ( (v16 & 0x2000) == 0 )
  {
    return 1LL;
  }
  v36 = (_BYTE *)*((_QWORD *)v10 + 5);
  if ( (v36[24] & 0x20) != 0 )
  {
    return 1LL;
  }
  if ( (v36[26] & 8) != 0 )
  {
    return 1LL;
  }
  if ( (v36[31] & 4) == 0 )
  {
    return 1LL;
  }
  if ( (v16 & 8) == 0 )
  {
    v37 = *((_QWORD *)v10 + 13);
    if ( !v37
      || (*(_BYTE *)(*(_QWORD *)(v37 + 40) + 31LL) & 2) == 0
      && (GetAppCompatFlags(*((struct tagTHREADINFO **)v10 + 2), right) & 0x4000) == 0 )
    {
      return 1LL;
    }
  }
  v38 = W32GetUserSessionState(v36);
  SetRectRgnIndirect(*(_QWORD *)(v38 + 50888), (__int64)&v82);
  if ( (v16 & 0x8000) != 0 )
  {
    v39 = 0LL;
    do
    {
      v58 = *(HRGN *)(*((_QWORD *)v10 + 5) + 168LL);
      v74 = v58;
      if ( v58 )
      {
        if ( v39 )
        {
          v59 = LogicalToPhysicalInPlaceRgnWorker(v39, (__int64 *)&v74, 0);
          v58 = v74;
          v60 = v59;
        }
        else
        {
          v60 = 0;
        }
        v61 = *(_QWORD *)(W32GetUserSessionState(v39) + 50888);
        v63 = W32GetUserSessionState(v62);
        GreCombineRgn(*(_QWORD *)(v63 + 50888), v61, (__int64)v58, 1LL);
        if ( v60 )
        {
          GreDeleteObject((__int64)v58);
        }
      }
      v39 = v10;
      v10 = (struct tagWND *)*((_QWORD *)v10 + 13);
    }
    while ( v10 );
  }
  v40 = W32GetUserSessionState(v39);
  LOBYTE(v5) = (unsigned int)GreCombineRgn((__int64)v77, (__int64)v77, *(_QWORD *)(v40 + 50888), 4LL) != 1;
  return v5;
}
