/*
 * XREFs of ?AppendReconstructableEntry@CDrawListEntryBuilder@@AEAAJAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@_N2PEBUPrimitiveVertexAttributesDesc@@I@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?InsertWARP@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@_N@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@_J@Z
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4CDrawListBitmap@@QEAAAEAV0@AEBV0@@Z
 *     ??_U@YAPEAX_K@Z
 *     ?Create@CReconstructableDrawListEntry@@SAJAEBUReconstructableDrawListEntryParams@@PEAPEAV1@@Z
 *     ?CreateRenderingEffect@CCommonRenderingEffectFactory@@QEAAJAEBVCDrawListBitmap@@USamplerMode@@01PEAPEAVCRenderingEffect@@@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?ExtractBuiltHWPrimitiveEntry@CDrawListEntryBuilder@@AEAAJIPEAVCPrimitiveColor@@PEBU_D3DCOLORVALUE@@@Z
 *     ?GetBitmap@CCommonRenderingEffect@@UEBAAEBVCDrawListBitmap@@I@Z
 *     ?GetUsedSamplersBitmask@CCommonRenderingEffect@@UEBAIXZ
 *     ?HasAntialiasEdgeFlags@@YA_NW4D2D1_EDGE_FLAGS@@@Z
 *     ?HasClip@CCpuClip@@QEBA_NXZ
 *     ?IsWhitePixelInTopLeft@CDrawListBitmap@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ResolveClip@CCpuClip@@QEAAJPEAPEBVCShape@@PEAVCMILMatrix@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 *     memmove_0
 *     memset_0
 */

__int64 __fastcall CDrawListEntryBuilder::AppendReconstructableEntry(
        unsigned int *a1,
        __int128 *a2,
        int a3,
        unsigned __int8 a4,
        char a5,
        struct _D3DCOLORVALUE *a6,
        int a7)
{
  struct _D3DCOLORVALUE *v7; // r14
  unsigned __int64 v8; // r12
  int v12; // esi
  struct CReconstructableDrawListEntry *v13; // rdi
  int v14; // r10d
  struct CRenderingEffect *v15; // rcx
  void *v16; // rdx
  struct CRenderingEffect **v17; // r15
  __int64 (*v18)(void); // rax
  __int16 v19; // ax
  unsigned __int64 v20; // rbx
  __int64 (__fastcall *v21)(CCommonRenderingEffect *); // rax
  int UsedSamplersBitmask; // eax
  struct CPrimitiveColor *v23; // r8
  __int64 v24; // rax
  int BuiltHWPrimitiveEntry; // eax
  signed __int32 v26; // eax
  detail::liberal_expansion_policy *v27; // rcx
  char *v28; // r8
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  _QWORD *v31; // r10
  __int64 v32; // rax
  char *v33; // r11
  __int64 v34; // rcx
  signed __int64 v36; // rsi
  __int64 v37; // rax
  int v38; // r10d
  DWORD v39; // r9d
  const struct CDrawListBitmap *(__fastcall *v40)(CCommonRenderingEffect *, unsigned int); // rax
  const struct CDrawListBitmap *Bitmap; // rax
  unsigned __int64 v42; // r15
  LPVOID v43; // rax
  const void *v44; // rbx
  __int64 v45; // rsi
  LPVOID v46; // r14
  signed __int64 v47; // rsi
  void *v48; // rax
  unsigned int *v49; // rdx
  unsigned int *v50; // rcx
  char *v51; // r8
  unsigned __int16 v52; // r12
  CCommonRenderingEffectFactory *v53; // rcx
  signed __int32 RenderingEffect; // eax
  CCpuClip *v55; // rcx
  signed __int32 v56; // eax
  unsigned int v57; // [rsp+20h] [rbp-E0h]
  char v58; // [rsp+30h] [rbp-D0h]
  char v59; // [rsp+31h] [rbp-CFh]
  unsigned __int16 v60; // [rsp+40h] [rbp-C0h] BYREF
  char v61; // [rsp+42h] [rbp-BEh]
  void *Buf1[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v63; // [rsp+60h] [rbp-A0h] BYREF
  __int128 Buf2; // [rsp+70h] [rbp-90h] BYREF
  __int128 v65; // [rsp+80h] [rbp-80h]
  int v66; // [rsp+90h] [rbp-70h]
  struct CReconstructableDrawListEntry *v67; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v68; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v69; // [rsp+C0h] [rbp-40h]
  struct CRenderingEffect *v70; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v71; // [rsp+D8h] [rbp-28h]
  __int64 v72; // [rsp+E0h] [rbp-20h]
  struct CPrimitiveColor *v73; // [rsp+E8h] [rbp-18h]
  struct _D3DCOLORVALUE *v74; // [rsp+F0h] [rbp-10h]
  __int64 v75; // [rsp+F8h] [rbp-8h]
  __int64 v76; // [rsp+100h] [rbp+0h]
  __int128 v77; // [rsp+108h] [rbp+8h]
  unsigned int *v78; // [rsp+118h] [rbp+18h]
  unsigned int *v79; // [rsp+120h] [rbp+20h]
  __int128 v80; // [rsp+128h] [rbp+28h]
  int v81; // [rsp+138h] [rbp+38h]
  char v82; // [rsp+13Ch] [rbp+3Ch]
  char v83; // [rsp+13Dh] [rbp+3Dh]
  char v84; // [rsp+13Eh] [rbp+3Eh]

  v7 = a6;
  LODWORD(v8) = 0;
  v67 = 0LL;
  v63 = 0LL;
  v12 = a4;
  v13 = 0LL;
  memset_0(&v70, 0, 0x70uLL);
  v14 = a1[6] | a7;
  v76 = *a1;
  v82 = *((_BYTE *)a1 + 29);
  v84 = a5;
  v71 = v14;
  v81 = a3;
  v83 = v12;
  v80 = *a2;
  if ( (v14 & 1) != 0 && a5 && HasAntialiasEdgeFlags(a3) )
  {
    v71 = v38 & 0xFFFFFFFE;
  }
  if ( *((_BYTE *)a1 + 4489) )
  {
    v78 = a1 + 14;
    v79 = a1 + 8;
  }
  v15 = (struct CRenderingEffect *)*((_QWORD *)a1 + 10);
  v16 = &CCommonRenderingEffect::GetEffectTypeWithAttributes;
  v70 = v15;
  LODWORD(v17) = 1;
  v18 = *(__int64 (**)(void))(*(_QWORD *)v15 + 64LL);
  if ( (char *)v18 == (char *)&CCommonRenderingEffect::GetEffectTypeWithAttributes )
  {
    v19 = 1;
    if ( !*((_BYTE *)v15 + 70) )
    {
      v19 = 1;
    }
  }
  else
  {
    v19 = v18();
  }
  if ( v19 != 1 )
  {
    goto LABEL_13;
  }
  v20 = *((_QWORD *)a1 + 10);
  if ( a6 )
  {
    v12 = 0;
    if ( *(_BYTE *)(v20 + 70) )
    {
      goto LABEL_43;
    }
  }
  else
  {
    v12 = 3;
  }
  while ( 1 )
  {
    v21 = *(__int64 (__fastcall **)(CCommonRenderingEffect *))(*(_QWORD *)v20 + 24LL);
    if ( v21 == CCommonRenderingEffect::GetUsedSamplersBitmask )
    {
      UsedSamplersBitmask = CCommonRenderingEffect::GetUsedSamplersBitmask((CCommonRenderingEffect *)v20);
    }
    else
    {
      UsedSamplersBitmask = v21((CCommonRenderingEffect *)v20);
    }
    v12 &= UsedSamplersBitmask;
    if ( v12 )
    {
      v17 = (struct CRenderingEffect **)&a1[2 * (v12 - 1) + 22];
      if ( !*v17 )
      {
        LOBYTE(v65) = 0;
        v60 = 257;
        v59 = 1;
        Buf2 = 0LL;
        if ( (v12 & 1) != 0 )
        {
          v52 = v60;
        }
        else
        {
          CDrawListBitmap::operator=((__int64)&Buf2, v20 + 16);
          v52 = *(_WORD *)(v20 + 64);
          v59 = *(_BYTE *)(v20 + 66);
        }
        LOBYTE(v69) = 0;
        v60 = 257;
        v58 = 1;
        v68 = 0LL;
        if ( (v12 & 2) != 0 )
        {
          v12 = v60;
        }
        else
        {
          CDrawListBitmap::operator=((__int64)&v68, v20 + 40);
          v12 = *(unsigned __int16 *)(v20 + 67);
          v58 = *(_BYTE *)(v20 + 69);
        }
        wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>::reset(v17);
        v61 = v58;
        BYTE2(Buf1[0]) = v59;
        v60 = v12;
        LOWORD(Buf1[0]) = v52;
        RenderingEffect = CCommonRenderingEffectFactory::CreateRenderingEffect(
                            v53,
                            (__int64)&Buf2,
                            (__int16 *)Buf1,
                            (__int64)&v68,
                            (__int16 *)&v60,
                            v17);
        LODWORD(v20) = RenderingEffect;
        if ( RenderingEffect < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, RenderingEffect, 0x31Bu, 0LL);
          CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v68);
          CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&Buf2);
          v39 = v20;
          v57 = 1504;
          goto LABEL_40;
        }
        CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v68);
        CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&Buf2);
      }
      v70 = *v17;
    }
LABEL_13:
    if ( *((_BYTE *)a1 + 4490) || !CCpuClip::HasClip(*((CCpuClip **)a1 + 2)) )
    {
      goto LABEL_14;
    }
    Buf1[0] = 0LL;
    v56 = CCpuClip::ResolveClip(v55, (const struct CShape **)Buf1, 0LL);
    LODWORD(v20) = v56;
    if ( v56 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v56, 0x5EAu, 0LL);
      goto LABEL_25;
    }
    BuiltHWPrimitiveEntry = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)Buf1[0] + 24LL))(
                              Buf1[0],
                              0LL,
                              &v63);
    LODWORD(v20) = BuiltHWPrimitiveEntry;
    if ( BuiltHWPrimitiveEntry < 0 )
    {
      v57 = 1516;
LABEL_39:
      v39 = BuiltHWPrimitiveEntry;
LABEL_40:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, v57, 0LL);
      goto LABEL_25;
    }
    v72 = v63;
LABEL_14:
    if ( v7 )
    {
      v23 = *(struct CPrimitiveColor **)&v7[1].r;
      v24 = *(_QWORD *)&v7[1].b;
      v77 = *(_OWORD *)&v7[2].r;
      v74 = v7;
      v73 = v23;
      v75 = v24;
    }
    else
    {
      v7 = v74;
      v23 = v73;
    }
    BuiltHWPrimitiveEntry = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(
                              (CDrawListEntryBuilder *)a1,
                              (int)v16,
                              v23,
                              v7);
    LODWORD(v20) = BuiltHWPrimitiveEntry;
    if ( BuiltHWPrimitiveEntry < 0 )
    {
      v57 = 1530;
      goto LABEL_39;
    }
    v26 = CReconstructableDrawListEntry::Create((const struct ReconstructableDrawListEntryParams *)&v70, &v67);
    LODWORD(Buf1[0]) = v26;
    v20 = (unsigned int)v26;
    if ( v26 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x5FCu, 0LL);
      v13 = v67;
      goto LABEL_25;
    }
    v28 = (char *)*((_QWORD *)a1 + 15);
    v13 = 0LL;
    v7 = (struct _D3DCOLORVALUE *)*((_QWORD *)a1 + 14);
    v8 = (v28 - (char *)v7) >> 3;
    if ( (__int64)(*((_QWORD *)a1 + 16) - (_QWORD)v28) >> 3 )
    {
      goto LABEL_19;
    }
    if ( v8 + 1 >= v8 )
    {
      break;
    }
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    do
    {
LABEL_43:
      if ( (unsigned __int64)(unsigned int)v8 >= *(_QWORD *)&v7[2].r
        || ((Buf1[0] = (void *)(*(_QWORD *)&v7[2].b + 56LL * (unsigned int)v8),
             v40 = *(const struct CDrawListBitmap *(__fastcall **)(CCommonRenderingEffect *, unsigned int))(*(_QWORD *)v20 + 16LL),
             v40 != CCommonRenderingEffect::GetBitmap)
          ? (Bitmap = v40((CCommonRenderingEffect *)v20, v8))
          : (Bitmap = CCommonRenderingEffect::GetBitmap((CCommonRenderingEffect *)v20, v8)),
            !*((_QWORD *)Bitmap + 1)
         || CDrawListBitmap::IsWhitePixelInTopLeft((CCompositionSurfaceBitmap **)Bitmap)
         && (v66 = 1065353216, Buf2 = 0LL, v65 = 0LL, !memcmp_0(Buf1[0], &Buf2, 0x24uLL))) )
      {
        v12 |= (_DWORD)v17 << v8;
      }
      LODWORD(v8) = v8 + 1;
    }
    while ( (unsigned int)v8 < 2 );
  }
  v42 = detail::liberal_expansion_policy::expand(v27, (__int64)(*((_QWORD *)a1 + 16) - (_QWORD)v7) >> 3, v8 + 1);
  v43 = operator new[](saturated_mul(v42, 8uLL));
  v44 = (const void *)*((_QWORD *)a1 + 14);
  v45 = *((_QWORD *)a1 + 15);
  v46 = v43;
  *(_QWORD *)&Buf2 = v43;
  v47 = v45 - (_QWORD)v44;
  *((_QWORD *)&Buf2 + 1) = v8;
  *(_QWORD *)&v65 = 0LL;
  v68 = Buf2;
  v69 = 0LL;
  v48 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntry * *> &,__int64>(&v68, v47 >> 3);
  memmove_0(v48, v44, v47);
  v49 = (unsigned int *)*((_QWORD *)a1 + 14);
  v50 = 0LL;
  *((_QWORD *)a1 + 14) = v46;
  if ( v49 != a1 + 34 )
  {
    v50 = v49;
  }
  operator delete(v50);
  v7 = (struct _D3DCOLORVALUE *)*((_QWORD *)a1 + 14);
  v28 = (char *)v7 + 8 * v8;
  *((_QWORD *)a1 + 15) = v28;
  *((_QWORD *)a1 + 16) = (char *)v7 + 8 * v42;
LABEL_19:
  v29 = (v28 - (char *)v7) >> 3;
  v30 = v29 - v8;
  v31 = (_QWORD *)(&v7->r + 2 * v29);
  if ( !v31 )
  {
    goto LABEL_30;
  }
  v32 = ((v28 - (char *)v7) >> 3) - v8;
  if ( v30 > 1 )
  {
    v32 = 1LL;
  }
  v33 = &v28[-8 * v32];
  if ( v28 != v33 )
  {
    v51 = v28 - 8;
    *v31 = *(_QWORD *)v51;
    if ( v51 != v33 )
    {
LABEL_30:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  if ( v30 > 1 )
  {
    if ( v29 && (!v7 || v29 < 0) )
    {
      goto LABEL_30;
    }
    *((_QWORD *)&Buf2 + 1) = v29;
    *(_QWORD *)&v65 = v29;
    *(_QWORD *)&Buf2 = v7;
    v36 = 8 * v29 - 8 * v8 - 8;
    v37 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntry * *> &,__int64>(&Buf2, -(v36 >> 3));
    memmove_0((void *)(v37 - v36), (char *)v7 + 8 * v8, v36);
  }
  *((_QWORD *)a1 + 15) += 8LL;
  LODWORD(v20) = Buf1[0];
  *((_QWORD *)&v7->r + v8) = v67;
LABEL_25:
  v34 = v63;
  if ( v63 )
  {
    v63 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(struct CReconstructableDrawListEntry *))(*(_QWORD *)v13 + 8LL))(v13);
  }
  return (unsigned int)v20;
}
