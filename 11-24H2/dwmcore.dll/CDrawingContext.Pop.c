/*
 * XREFs of ?Pop@CDrawingContext@@UEAAJXZ
 * Callers:
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?PostSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?RestoreStateToLastMark@CDrawingContext@@QEAAXXZ
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@_J@Z
 *     ??4ClippingScopeState@CScopedClipStack@@QEAAAEAU01@$$QEAU01@@Z
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUD2D_SIZE_U@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopCpuClip@CDrawingContext@@AEAAXXZ
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopLight@CDrawingContext@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::Pop(__m128 *this, __int64 a2, __int64 a3)
{
  __int32 v3; // eax
  __int8 *v4; // rbx
  __m128i v6; // xmm6
  unsigned __int64 v7; // rdi
  unsigned int v8; // r14d
  int v9; // eax
  __int32 v10; // eax
  __int32 v11; // eax
  __m128i v12; // xmm1
  int v13; // eax
  __int32 v14; // eax
  unsigned __int32 v15; // eax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int32 v18; // eax
  __int32 v19; // eax
  int v21; // eax
  __m128i v22; // xmm0
  __int64 v23; // rcx
  __int32 v24; // eax
  __int32 v25; // eax
  __int32 v26; // eax
  __int32 v27; // eax
  __int32 v28; // eax
  unsigned __int64 v29; // r10
  unsigned __int64 v30; // r8
  signed __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  signed __int64 v33; // r9
  unsigned __int64 v34; // rbx
  __int64 v35; // rcx
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // rsi
  __int32 v38; // eax
  __int32 v39; // eax
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rax
  __int32 v42; // eax
  __int128 v43; // xmm0
  float v44; // xmm4_4
  float v45; // xmm3_4
  float v46; // xmm2_4
  unsigned __int64 v47; // rax
  __int32 v48; // eax
  __m128 v49; // xmm1
  float v50; // xmm5_4
  float v51; // xmm6_4
  float v52; // xmm8_4
  float v53; // xmm6_4
  float v54; // xmm7_4
  float v55; // xmm1_4
  float v56; // xmm6_4
  __int32 v57; // eax
  __int32 v58; // eax
  signed __int32 v59; // eax
  signed __int32 v60; // eax
  __int64 v61; // rcx
  struct D2D_SIZE_U (__fastcall *v62)(__int64, int *); // rax
  __int128 v63; // [rsp+30h] [rbp-68h] BYREF
  signed __int64 v64; // [rsp+40h] [rbp-58h]
  int v65; // [rsp+A0h] [rbp+8h] BYREF
  int v66; // [rsp+A4h] [rbp+Ch]

  v3 = this[16].m128_i32[0];
  v4 = &this[15].m128_i8[8];
  v6 = 0LL;
  v7 = 0LL;
  if ( v3 )
  {
    v8 = 0;
    v6 = *(__m128i *)(*(_QWORD *)v4 + 16LL * (unsigned int)(v3 - 1));
  }
  else
  {
    v8 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x1329u, 0LL);
  }
  v9 = _mm_cvtsi128_si32(v6);
  if ( v9 == 9 )
  {
    v12 = 0LL;
    v64 = 0LL;
    v13 = *((_DWORD *)v4 + 2);
    if ( v13 )
    {
      *((_DWORD *)v4 + 2) = v13 - 1;
    }
    v14 = this[44].m128_i32[2];
    if ( v14 )
    {
      v15 = v14 - 1;
      this[44].m128_i32[2] = v15;
      v16 = 3LL * v15;
      v17 = this[44].m128_u64[0];
      v12 = *(__m128i *)(v17 + 8 * v16);
      v64 = *(_QWORD *)(v17 + 8 * v16 + 16);
    }
    v18 = v64;
    this[14].m128_i32[0] = _mm_cvtsi128_si32(v12);
    this[14].m128_i32[3] = v18;
    v19 = HIDWORD(v64);
    this[14].m128_i32[1] = _mm_cvtsi128_si32(_mm_srli_si128(v12, 4));
    this[14].m128_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v12, 12));
    this[15].m128_i32[0] = v19;
  }
  else
  {
    if ( v9 != 5 )
    {
      switch ( v9 )
      {
        case 1:
          v10 = this[16].m128_i32[0];
          if ( v10 )
          {
            this[16].m128_i32[0] = v10 - 1;
          }
          v11 = this[194].m128_i32[0];
          if ( v11 )
          {
            this[194].m128_i32[0] = v11 - 1;
          }
          --*(_QWORD *)(this[46].m128_u64[0] - 184);
          this[503].m128_i8[1] = 1;
          return v8;
        case 2:
          CDrawingContext::PopCpuClip((CDrawingContext *)&this[-1]);
          return v8;
        case 3:
          v38 = this[16].m128_i32[0];
          if ( v38 )
          {
            this[16].m128_i32[0] = v38 - 1;
          }
          v39 = this[195].m128_i32[2];
          if ( v39 )
          {
            this[195].m128_i32[2] = v39 - 1;
          }
          v40 = this[46].m128_u64[0];
          v63 = 0LL;
          --*(_QWORD *)(v40 - 168);
          v41 = this[46].m128_u64[0];
          if ( v41 == this[45].m128_u64[1] )
          {
            LODWORD(v43) = _xmm;
            LODWORD(v44) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255).m128_u32[0];
            LODWORD(v45) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 170).m128_u32[0];
            LODWORD(v46) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 85).m128_u32[0];
          }
          else
          {
            if ( *(_QWORD *)(v41 - 184) )
            {
              v42 = this[194].m128_i32[0];
              if ( v42 )
              {
                v43 = *(_OWORD *)(this[193].m128_u64[1] + 16LL * (unsigned int)(v42 - 1));
              }
              else
              {
                v43 = _xmm;
              }
              v63 = v43;
              v44 = *((float *)&v43 + 3);
              v45 = *((float *)&v43 + 2);
              v46 = *((float *)&v43 + 1);
            }
            else
            {
              v61 = *(_QWORD *)(v41 - 192);
              v62 = *(struct D2D_SIZE_U (__fastcall **)(__int64, int *))(*(_QWORD *)v61 + 88LL);
              if ( v62 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
              {
                IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v61, &v65);
              }
              else
              {
                v62(v61, &v65);
              }
              LODWORD(v43) = 0;
              v46 = 0.0;
              v45 = (float)v65;
              v44 = (float)v66;
            }
            v47 = this[46].m128_u64[0];
            if ( v47 != this[45].m128_u64[1] && *(_QWORD *)(v47 - 168) )
            {
              v48 = this[195].m128_i32[2];
              if ( v48 )
              {
                v49 = *(__m128 *)(this[195].m128_u64[0] + 16LL * (unsigned int)(v48 - 1));
              }
              else
              {
                v49 = (__m128)_xmm;
              }
              if ( v49.m128_f32[0] > *(float *)&v43 )
              {
                LODWORD(v43) = v49.m128_i32[0];
              }
              v50 = v46;
              v51 = _mm_shuffle_ps(v49, v49, 85).m128_f32[0];
              if ( v51 > v46 )
              {
                v46 = v51;
                v50 = v51;
              }
              v52 = v50;
              v53 = _mm_shuffle_ps(v49, v49, 170).m128_f32[0];
              v54 = v45;
              if ( v45 > v53 )
              {
                v45 = v53;
                v54 = v53;
              }
              v55 = _mm_shuffle_ps(v49, v49, 255).m128_f32[0];
              v56 = v44;
              if ( v44 > v55 )
              {
                v44 = v55;
                v56 = v55;
                v52 = v50;
              }
              if ( v54 <= *(float *)&v43 || v56 <= v52 )
              {
                v44 = 0.0;
                v45 = 0.0;
                v46 = 0.0;
                LODWORD(v43) = 0;
              }
            }
          }
          if ( v45 > *(float *)&v43
            && v44 > v46
            && (*(float *)&v43 < this[13].m128_f32[0]
             || v46 < this[13].m128_f32[1]
             || this[13].m128_f32[2] < v45
             || this[13].m128_f32[3] < v44) )
          {
            this[503].m128_i8[1] = 1;
          }
          return v8;
        case 4:
          v28 = this[16].m128_i32[0];
          if ( v28 )
          {
            this[16].m128_i32[0] = v28 - 1;
          }
          v29 = 0xAAAAAAAAAAAAAAABuLL;
          v30 = this[45].m128_u64[1];
          v31 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(this[46].m128_u64[0] - v30 - 192) >> 6);
          v32 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(this[46].m128_u64[0] - v30) >> 6);
          v33 = v31 + 1;
          if ( v31 + 1 > v32 )
          {
            std::_Xoverflow_error((__int64)"overflow");
            __debugbreak();
          }
          else
          {
            v7 = v30 + ((__int64)(this[46].m128_u64[0] - v30) >> 6 << 6);
            if ( v33 == v32 )
            {
              goto LABEL_33;
            }
            if ( !v31 )
            {
              goto LABEL_43;
            }
            if ( !v30 || v31 < 0 )
            {
LABEL_80:
              _invalid_parameter_noinfo_noreturn();
            }
          }
          if ( v32 < v31 )
          {
            goto LABEL_80;
          }
LABEL_43:
          *((_QWORD *)&v63 + 1) = v32;
          v64 = v31;
          v36 = v30 + 192 * v33;
          *(_QWORD *)&v63 = v30;
          v37 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *> &,__int64>(
                  &v63,
                  v29 * ((__int64)(v7 - v36) >> 6))
              - v36;
          while ( v36 != v7 )
          {
            CScopedClipStack::ClippingScopeState::operator=(v36 + v37, v36);
            v36 += 192LL;
          }
LABEL_33:
          v34 = v7 - 192;
          do
          {
            v35 = *(_QWORD *)(v34 + 176);
            if ( v35 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 8LL))(v35);
            }
            v34 += 192LL;
          }
          while ( v34 != v7 );
          this[46].m128_u64[0] -= 192LL;
          return v8;
        case 6:
        case 7:
          v59 = CDrawingContext::PopLayer(this - 1, (__int64)&_ImageBase, a3);
          v8 = v59;
          if ( v59 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v59, 0x133Du, 0LL);
          }
          return v8;
        case 8:
          v57 = this[16].m128_i32[0];
          if ( v57 )
          {
            this[16].m128_i32[0] = v57 - 1;
          }
          v58 = this[197].m128_i32[0];
          if ( v58 )
          {
            this[197].m128_i32[0] = v58 - 1;
          }
          return v8;
        case 10:
          v60 = CDrawingContext::PopLight((CDrawingContext *)&this[-1]);
          v8 = v60;
          if ( v60 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v60, 0x1351u, 0LL);
          }
          return v8;
        case 11:
          v27 = this[16].m128_i32[0];
          if ( v27 )
          {
            this[16].m128_i32[0] = v27 - 1;
          }
          --this[41].m128_i32[2];
          return v8;
        default:
          return v8;
      }
    }
    v21 = *((_DWORD *)v4 + 2);
    v22 = 0LL;
    if ( v21 )
    {
      v23 = (unsigned int)(v21 - 1);
      *((_DWORD *)v4 + 2) = v23;
      v22 = *(__m128i *)(*(_QWORD *)v4 + 16 * v23);
    }
    if ( _mm_srli_si128(v22, 8).m128i_u64[0] )
    {
      v24 = this[20].m128_i32[2];
      if ( v24 )
      {
        this[20].m128_i32[2] = v24 - 1;
      }
    }
    v25 = this[17].m128_i32[2];
    if ( v25 )
    {
      this[17].m128_i32[2] = v25 - 1;
    }
    v26 = this[19].m128_i32[0];
    if ( v26 )
    {
      this[19].m128_i32[0] = v26 - 1;
    }
  }
  return v8;
}
