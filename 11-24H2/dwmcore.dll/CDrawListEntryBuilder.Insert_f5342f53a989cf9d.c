/*
 * XREFs of ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveVertexAttributesDesc@@PEBUD2D_POINT_3F@@PEBUD2D_POINT_2F@@IAEBV?$span@$$CBH$0?0@gsl@@@Z
 * Callers:
 *     ?DrawMesh2D@CRenderData@@CAJPEAVCDrawListEntryBuilder@@PEBVCMeshGeometry2D@@PEAVCRenderingEffect@@@Z
 * Callees:
 *     ??A?$span@$$CBUPrimitiveUVDesc@@$0?0@gsl@@QEBAAEBUPrimitiveUVDesc@@_K@Z
 *     ?ColorDWFromStraightColorF@@YAKAEBU_D3DCOLORVALUE@@@Z
 *     ?ExtractBuiltHWPrimitiveEntry@CDrawListEntryBuilder@@AEAAJIPEAVCPrimitiveColor@@PEBU_D3DCOLORVALUE@@@Z
 *     ?resize@?$vector_facade@GV?$buffer_impl@G$0KO@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEBG@Z
 *     ?resize@?$vector_facade@UAlign16Chunk@CDrawListEntryBuilder@@V?$buffer_impl@UAlign16Chunk@CDrawListEntryBuilder@@$0HI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawListEntryBuilder::Insert(
        __int64 *a1,
        __int64 a2,
        int *a3,
        float *a4,
        unsigned int a5,
        _QWORD *a6)
{
  __int64 v6; // r12
  __int64 v7; // rbp
  __int64 v10; // r15
  __int64 v11; // rbx
  _QWORD *v12; // rbx
  int v13; // edi
  float *v14; // rsi
  int *v15; // r9
  __int64 v16; // r11
  unsigned int v17; // r15d
  int v18; // r10d
  float *v19; // rbx
  int v20; // xmm0_4
  unsigned int v21; // r8d
  int v22; // xmm1_4
  __int64 v23; // rcx
  __int64 v24; // rdx
  float v25; // xmm1_4
  float v26; // xmm0_4
  __int64 v27; // rcx
  __int64 v28; // r8
  int BuiltHWPrimitiveEntry; // eax
  unsigned int v31; // ebx
  unsigned int v32; // [rsp+20h] [rbp-68h]
  __int64 v33; // [rsp+28h] [rbp-60h]
  __int64 v34; // [rsp+28h] [rbp-60h]
  __int64 v35; // [rsp+30h] [rbp-58h]
  __int64 v36; // [rsp+30h] [rbp-58h]
  __int64 v37; // [rsp+38h] [rbp-50h]
  __int64 v38; // [rsp+40h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v40; // [rsp+90h] [rbp+8h] BYREF
  int *v41; // [rsp+A0h] [rbp+18h]
  float *v42; // [rsp+A8h] [rbp+20h]

  v42 = a4;
  v41 = a3;
  v6 = a5;
  v7 = 0LL;
  if ( (unsigned __int64)a1[558] >= 0xC8 || (v10 = a5, v37 = a5, (unsigned __int64)a5 + a1[510] > 0xFFFF) )
  {
    BuiltHWPrimitiveEntry = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(
                              (CDrawListEntryBuilder *)a1,
                              a2,
                              0LL,
                              0LL);
    v31 = BuiltHWPrimitiveEntry;
    if ( BuiltHWPrimitiveEntry < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        238LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentrybuilder.cpp",
        (const char *)(unsigned int)BuiltHWPrimitiveEntry);
      return v31;
    }
    v10 = v6;
    v37 = v6;
  }
  v33 = (a1[267] - a1[266]) >> 4;
  v38 = (a1[512] - a1[511]) >> 1;
  v35 = (a1[23] - a1[22]) >> 4;
  v32 = 8 * *(_DWORD *)a1 + 16;
  v11 = (unsigned int)v6 * (v32 >> 4);
  detail::vector_facade<CDrawListEntryBuilder::Align16Chunk,detail::buffer_impl<CDrawListEntryBuilder::Align16Chunk,120,1,detail::liberal_expansion_policy>>::resize(
    a1 + 22,
    v11 + v35);
  detail::vector_facade<CDrawListEntryBuilder::Align16Chunk,detail::buffer_impl<CDrawListEntryBuilder::Align16Chunk,120,1,detail::liberal_expansion_policy>>::resize(
    a1 + 266,
    v11 + v33);
  v12 = a6;
  LOWORD(v40) = 0;
  detail::vector_facade<unsigned short,detail::buffer_impl<unsigned short,174,1,detail::liberal_expansion_policy>>::resize(
    a1 + 511,
    *a6 + v38,
    (unsigned __int16 *)&v40);
  v36 = a1[22] + 16 * v35;
  v34 = a1[266] + 16 * v33;
  v13 = ColorDWFromStraightColorF((const struct _D3DCOLORVALUE *)a2);
  v14 = (float *)gsl::span<PrimitiveUVDesc const,-1>::operator[]((unsigned __int64 *)(a2 + 32), 0LL);
  if ( (_DWORD)v6 )
  {
    v15 = v41;
    v16 = v10;
    v17 = v32;
    v18 = 0;
    v19 = v42;
    do
    {
      v20 = *v15;
      v21 = 0;
      v22 = v15[1];
      v23 = v18 + v36;
      *(_DWORD *)v23 = *v15;
      v24 = v18 + v34;
      *(_DWORD *)(v23 + 4) = v22;
      *(_DWORD *)(v23 + 8) = 1065353216;
      *(_DWORD *)(v23 + 12) = v13;
      *(_DWORD *)v24 = v20;
      *(_DWORD *)(v24 + 4) = v22;
      *(_DWORD *)(v24 + 8) = 0;
      *(_DWORD *)(v24 + 12) = 1065353216;
      if ( *(_DWORD *)a1 )
      {
        do
        {
          if ( v21 )
          {
            *(_QWORD *)(v23 + 8LL * v21 + 16) = 0LL;
            v40 = 0LL;
            *(_QWORD *)(v24 + 8LL * v21 + 16) = 0LL;
          }
          else
          {
            v25 = *v14 * *v19;
            v26 = v19[1] * v14[4];
            *(float *)(v23 + 16) = v25;
            *(float *)(v23 + 20) = v26;
            *(float *)(v24 + 16) = v25;
            *(float *)(v24 + 20) = v26;
          }
          ++v21;
        }
        while ( v21 < *(_DWORD *)a1 );
        v17 = v32;
      }
      v18 += v17;
      v15 += 3;
      v19 += 2;
      --v16;
    }
    while ( v16 );
    v10 = v37;
    v12 = a6;
  }
  v27 = v38;
  v28 = a1[511] + 2 * v38;
  if ( *(_DWORD *)v12 )
  {
    do
    {
      if ( (unsigned __int64)(unsigned int)v7 >= *v12 )
      {
        ((void (__fastcall *)(__int64, _QWORD, __int64))`gsl::details::get_terminate_handler'::`2'::handler)(
          v27,
          (unsigned int)v7,
          v28);
      }
      v27 = *(unsigned __int16 *)(v12[1] + 4 * v7);
      LOWORD(v27) = *((_WORD *)a1 + 2040) + v27;
      *(_WORD *)(v28 + 2 * v7) = v27;
      v7 = (unsigned int)(v7 + 1);
    }
    while ( (unsigned int)v7 < *(_DWORD *)v12 );
  }
  a1[510] += v10;
  ++a1[558];
  return 0LL;
}
