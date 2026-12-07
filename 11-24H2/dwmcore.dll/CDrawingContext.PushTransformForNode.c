/*
 * XREFs of ?PushTransformForNode@CDrawingContext@@AEAAJPEBVCVisual@@PEBVCMILMatrix@@_N@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CDrawingContext::PushTransformForNode(
        const void **this,
        const struct CVisual *a2,
        const struct CMILMatrix *a3)
{
  __int64 v4; // rcx
  __int64 v7; // rax
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  char *v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  _BYTE *v15; // rcx
  char v16; // dl
  char v17; // bl
  char v18; // al
  unsigned int v19; // ebx
  __int64 v20; // rdx
  DWORD v21; // ebx
  void *v23; // rbp
  unsigned int v24; // eax
  unsigned int v25; // r12d
  __int64 v26; // rdx
  size_t v27; // r15
  char v28; // bl
  __int64 v29; // rax
  unsigned int v30; // eax
  __int64 v31; // rcx
  unsigned int v32; // eax
  int v33; // r15d
  unsigned __int64 v34; // rsi
  __int64 v35; // rdx
  int v36; // eax
  int v37; // ecx
  int v38; // eax
  unsigned int v39; // r14d
  HANDLE v40; // rax
  void *v41; // rax
  const void *v42; // rbx
  unsigned int v43; // r12d
  HANDLE ProcessHeap; // rax
  void *v45; // rax
  const void *v46; // rbx
  void *v47; // rax
  const void *v48; // r13
  HANDLE v49; // rax
  unsigned int v50; // ecx
  __int64 v51; // rdx
  unsigned int v52; // r12d
  void *v53; // rax
  size_t Size[2]; // [rsp+30h] [rbp-38h]
  unsigned int Sizea; // [rsp+30h] [rbp-38h]
  const void *Sizeb; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  Size[0] = 5LL;
  v4 = *((unsigned int *)this + 68);
  Size[1] = (size_t)a2;
  v7 = *((unsigned int *)this + 69);
  if ( (_DWORD)v4 == (_DWORD)v7 )
  {
    v19 = 2 * v7;
    if ( (unsigned __int64)(2 * v7) <= 0xFFFFFFFF )
    {
      if ( v19 <= 0x40 )
      {
        v19 = 64;
      }
      v43 = 16 * v4;
      if ( (unsigned __int64)(16 * v4) <= 0xFFFFFFFF )
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / v19 <= 0x10 )
        {
          v21 = -2147024809;
        }
        else
        {
          v47 = MIDL_user_allocate(16LL * v19);
          v48 = v47;
          if ( v47 )
          {
            memcpy_0(v47, this[33], v43);
            operator delete((void *)this[33]);
            this[33] = v48;
            *((_DWORD *)this + 69) = v19;
            goto LABEL_2;
          }
          v21 = -2147024882;
        }
        v20 = 104LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v21);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v21);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0xD98u, 0LL);
        return v21;
      }
      v20 = 101LL;
    }
    else
    {
      v20 = 98LL;
    }
    v21 = -2147024362;
    goto LABEL_16;
  }
LABEL_2:
  *((_OWORD *)this[33] + (unsigned int)(*((_DWORD *)this + 68))++) = *(_OWORD *)Size;
  v8 = *((_DWORD *)this + 71);
  if ( v8 <= *((_DWORD *)this + 68) )
  {
    v8 = *((_DWORD *)this + 68);
  }
  *((_DWORD *)this + 71) = v8;
  v9 = *((unsigned int *)this + 74);
  v10 = *((unsigned int *)this + 75);
  if ( (_DWORD)v9 != (_DWORD)v10 )
  {
    goto LABEL_5;
  }
  v25 = 2 * v10;
  if ( (unsigned __int64)(2 * v10) > 0xFFFFFFFF )
  {
    v26 = 98LL;
LABEL_27:
    v21 = -2147024362;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)v21);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)v21);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x36u, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0xD9Du, 0LL);
    goto LABEL_45;
  }
  if ( v25 <= 8 )
  {
    v25 = 8;
  }
  Sizea = 68 * v9;
  if ( (unsigned __int64)(68 * v9) > 0xFFFFFFFF )
  {
    v26 = 101LL;
    goto LABEL_27;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v25 <= 0x44 )
  {
    v21 = -2147024809;
    goto LABEL_65;
  }
  ProcessHeap = GetProcessHeap();
  v45 = HeapAlloc(ProcessHeap, 0, 68LL * v25);
  v46 = v45;
  if ( !v45 )
  {
    v21 = -2147024882;
LABEL_65:
    v26 = 104LL;
    goto LABEL_28;
  }
  memcpy_0(v45, this[36], Sizea);
  operator delete((void *)this[36]);
  this[36] = v46;
  *((_DWORD *)this + 75) = v25;
LABEL_5:
  v11 = (char *)this[36];
  v12 = 68LL * *((unsigned int *)this + 74);
  *(_OWORD *)&v11[v12] = *(_OWORD *)a3;
  *(_OWORD *)&v11[v12 + 16] = *((_OWORD *)a3 + 1);
  *(_OWORD *)&v11[v12 + 32] = *((_OWORD *)a3 + 2);
  *(_OWORD *)&v11[v12 + 48] = *((_OWORD *)a3 + 3);
  *(_DWORD *)&v11[v12 + 64] = *((_DWORD *)a3 + 16);
  v13 = ++*((_DWORD *)this + 74);
  v14 = *((_DWORD *)this + 77);
  if ( v14 <= v13 )
  {
    v14 = *((_DWORD *)this + 74);
  }
  *((_DWORD *)this + 77) = v14;
  if ( v13 )
  {
    v15 = (char *)this[36] + 68 * v13 - 68;
  }
  else
  {
    v15 = &CMILMatrix::Identity;
  }
  v16 = v15[65];
  if ( (v16 & 0x20) == 0 && 4 * (v16 & 0xF0) != 0 )
  {
    goto LABEL_29;
  }
  if ( (v16 & 0x20) != 0 )
  {
    v17 = 1;
    goto LABEL_33;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                      (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)v15 + 7) & _xmm) * 61440.0)
                                    + (float)(COERCE_FLOAT(*((_DWORD *)v15 + 3) & _xmm) * 61440.0))
                            + COERCE_FLOAT(*((_DWORD *)v15 + 15) & _xmm))
                    - 1.0) & _xmm) < 0.000081380211 )
  {
    v17 = 1;
    v18 = 48;
  }
  else
  {
    v17 = 0;
    v18 = 16;
  }
  v15[65] = v18 | v16 & 0xCF;
  if ( !v17 )
  {
LABEL_29:
    v17 = 0;
  }
LABEL_33:
  v27 = *((unsigned int *)this + 80);
  v28 = v17 ^ 1;
  v29 = *((unsigned int *)this + 81);
  if ( (_DWORD)v27 != (_DWORD)v29 )
  {
    goto LABEL_34;
  }
  v50 = 2 * v29;
  if ( (unsigned __int64)(2 * v29) <= 0xFFFFFFFF )
  {
    if ( v50 <= 0x40 )
    {
      v50 = 64;
    }
    v52 = v50;
    if ( 0xFFFFFFFFFFFFFFFFuLL / v50 <= 1 )
    {
      v21 = -2147024809;
    }
    else
    {
      v53 = MIDL_user_allocate(v50);
      Sizeb = v53;
      if ( v53 )
      {
        memcpy_0(v53, this[39], v27);
        operator delete((void *)this[39]);
        this[39] = Sizeb;
        *((_DWORD *)this + 81) = v52;
LABEL_34:
        *((_BYTE *)this[39] + (unsigned int)(*((_DWORD *)this + 80))++) = v28;
        v30 = *((_DWORD *)this + 83);
        if ( v30 <= *((_DWORD *)this + 80) )
        {
          v30 = *((_DWORD *)this + 80);
        }
        *((_DWORD *)this + 83) = v30;
        if ( a2 )
        {
          v31 = *((unsigned int *)this + 86);
          v32 = *((_DWORD *)this + 87);
          v33 = *((_DWORD *)this + 74);
          if ( (_DWORD)v31 == v32 )
          {
            v34 = 2LL * v32;
            if ( v34 > 0xFFFFFFFF )
            {
              v35 = 98LL;
LABEL_40:
              v21 = -2147024362;
              goto LABEL_41;
            }
            if ( (unsigned int)v34 <= 0x40 )
            {
              v34 = 64LL;
            }
            v39 = 4 * v31;
            if ( (unsigned __int64)(4 * v31) > 0xFFFFFFFF )
            {
              v35 = 101LL;
              goto LABEL_40;
            }
            if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v34 <= 4 )
            {
              v21 = -2147024809;
              goto LABEL_54;
            }
            v40 = GetProcessHeap();
            v41 = HeapAlloc(v40, 0, 4 * v34);
            v42 = v41;
            if ( !v41 )
            {
              v21 = -2147024882;
LABEL_54:
              v35 = 104LL;
LABEL_41:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v35,
                (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                (const char *)v21);
              wil::details::in1diag3::Return_Hr(
                retaddr,
                131LL,
                (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                (const char *)v21);
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0xDA7u, 0LL);
              v36 = *((_DWORD *)this + 80);
              if ( v36 )
              {
                *((_DWORD *)this + 80) = v36 - 1;
              }
              goto LABEL_43;
            }
            memcpy_0(v41, this[42], v39);
            v23 = (void *)this[42];
            if ( v23 )
            {
              v49 = GetProcessHeap();
              HeapFree(v49, 0, v23);
            }
            this[42] = v42;
            *((_DWORD *)this + 87) = v34;
          }
          *((_DWORD *)this[42] + *((unsigned int *)this + 86)) = v33;
          v24 = *((_DWORD *)this + 89);
          if ( v24 <= ++*((_DWORD *)this + 86) )
          {
            v24 = *((_DWORD *)this + 86);
          }
          *((_DWORD *)this + 89) = v24;
        }
        return 0LL;
      }
      v21 = -2147024882;
    }
    v51 = 104LL;
  }
  else
  {
    v21 = -2147024362;
    v51 = 98LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v51,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
    (const char *)v21);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    131LL,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
    (const char *)v21);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0xDA1u, 0LL);
LABEL_43:
  v37 = *((_DWORD *)this + 74);
  if ( v37 )
  {
    *((_DWORD *)this + 74) = v37 - 1;
  }
LABEL_45:
  v38 = *((_DWORD *)this + 68);
  if ( !v38 )
  {
    return v21;
  }
  *((_DWORD *)this + 68) = v38 - 1;
  return v21;
}
