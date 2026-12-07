/*
 * XREFs of ?SetInputSurface@CGraphRenderingContext@CExternalEffectGraph@@QEAAXAEBUEffectInput@@@Z
 * Callers:
 *     ?Render@CExternalEffectGraph@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@PEAU3@@Z
 * Callees:
 *     ??0EffectInput@@QEAA@AEBU0@@Z
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ?reserve_region@?$vector_facade@UEffectInput@@V?$buffer_impl@UEffectInput@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUEffectInput@@_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExternalEffectGraph::CGraphRenderingContext::SetInputSurface(
        CExternalEffectGraph::CGraphRenderingContext *this,
        const struct EffectInput *a2,
        void *a3)
{
  __int64 v3; // rsi
  __int64 v5; // rdi
  char v6; // r14
  char v7; // r15
  char v8; // r13
  int v9; // r12d
  __m128i v10; // xmm7
  __int128 v11; // xmm6
  __int128 v12; // xmm8
  __int128 v13; // xmm9
  __int128 v14; // xmm10
  EffectInput *v15; // rax
  _QWORD v17[2]; // [rsp+28h] [rbp-D8h] BYREF
  char v18; // [rsp+38h] [rbp-C8h]
  __m128i v19; // [rsp+40h] [rbp-C0h]
  int v20; // [rsp+50h] [rbp-B0h]
  char v21; // [rsp+54h] [rbp-ACh]
  char v22; // [rsp+55h] [rbp-ABh]
  __int128 v23; // [rsp+58h] [rbp-A8h]
  __int128 v24; // [rsp+68h] [rbp-98h]
  __int128 v25; // [rsp+78h] [rbp-88h]
  __int128 v26; // [rsp+88h] [rbp-78h]
  _QWORD v27[2]; // [rsp+98h] [rbp-68h] BYREF
  char v28; // [rsp+A8h] [rbp-58h]
  __m128i v29; // [rsp+B0h] [rbp-50h]
  int v30; // [rsp+C0h] [rbp-40h]
  char v31; // [rsp+C4h] [rbp-3Ch]
  char v32; // [rsp+C5h] [rbp-3Bh]
  __int128 v33; // [rsp+C8h] [rbp-38h]
  __int128 v34; // [rsp+D8h] [rbp-28h]
  __int128 v35; // [rsp+E8h] [rbp-18h]
  __int128 v36; // [rsp+F8h] [rbp-8h]

  v3 = *(_QWORD *)a2;
  v17[0] = v3;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v5 = *((_QWORD *)a2 + 1);
  v17[1] = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  v6 = *((_BYTE *)a2 + 44);
  v7 = *((_BYTE *)a2 + 16);
  v8 = *((_BYTE *)a2 + 45);
  v9 = *((_DWORD *)a2 + 10);
  v18 = v7;
  v20 = v9;
  v21 = v6;
  v22 = v8;
  v10 = _mm_loadu_si128((const __m128i *)((char *)a2 + 24));
  v11 = *((_OWORD *)a2 + 3);
  v19 = v10;
  v23 = v11;
  if ( v6 )
  {
    v12 = *((_OWORD *)a2 + 4);
    v13 = *((_OWORD *)a2 + 5);
    v14 = *((_OWORD *)a2 + 6);
    v24 = v12;
    v25 = v13;
    v26 = v14;
  }
  else
  {
    v14 = v26;
    v13 = v25;
    v12 = v24;
  }
  v27[0] = v3;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v27[1] = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  v28 = v7;
  v30 = v9;
  v31 = v6;
  v32 = v8;
  v29 = v10;
  v33 = v11;
  if ( v6 )
  {
    v34 = v12;
    v35 = v13;
    v36 = v14;
  }
  v15 = detail::vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>::reserve_region(
          (__int64)this + 48,
          (const struct EffectInput *)(0x6DB6DB6DB6DB6DB7LL
                                     * ((__int64)(*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 4)),
          a3);
  EffectInput::EffectInput(v15, (const struct EffectInput *)v27);
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v27);
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v17);
  *((_DWORD *)this + 8) = 0;
}
