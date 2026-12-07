/*
 * XREFs of ?Interpolate@CInterpolatePathsOperation@@QEAAJPEBVCPathData@@0MPEAPEAV2@@Z
 * Callers:
 *     ?ExpressionValueLerp@KeyframeInterpolation@@KAXW4DCOMPOSITION_EXPRESSION_TYPE@@MPEAVCExpressionValue@@11@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@$$QEAV?$vector@EV?$allocator@E@std@@@std@@@Z
 *     ??Dconst_iterator@ControlPointCollection@Path@@QEBAAEBUD2D_POINT_2F@@XZ
 *     ??Econst_iterator@ControlPointCollection@Path@@QEAAAEAV012@XZ
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ
 *     ?_Xlength@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@CAXXZ
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CInterpolatePathsOperation::Interpolate(
        CInterpolatePathsOperation *this,
        const struct CPathData *a2,
        const struct CPathData *a3,
        float a4,
        struct CPathData **a5)
{
  __int64 v5; // rbx
  unsigned int v6; // r13d
  SIZE_T v7; // rbx
  __int64 v10; // rdi
  __int64 v11; // rsi
  float v12; // xmm7_4
  CPolygonBuilder *v14; // rcx
  unsigned __int8 *v15; // rbx
  unsigned int Size; // eax
  __int64 v17; // r12
  __int64 v18; // rdx
  __int64 v19; // r14
  float *v20; // r14
  __int64 v21; // rbx
  void *v22; // rax
  CPolygonBuilder *v23; // rax
  struct CPathData *v24; // rbx
  unsigned int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rdx
  float *v28; // r12
  _QWORD v29[2]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v30; // [rsp+40h] [rbp-40h]
  __int128 v31; // [rsp+48h] [rbp-38h] BYREF
  SIZE_T v32; // [rsp+58h] [rbp-28h]
  void *retaddr; // [rsp+A8h] [rbp+28h]
  CPolygonBuilder *v34; // [rsp+B0h] [rbp+30h] BYREF

  v34 = this;
  v5 = *((_QWORD *)a2 + 3);
  v6 = 0;
  v32 = 0LL;
  v7 = v5 - *((_QWORD *)a2 + 2);
  v31 = 0LL;
  if ( v7 == -1LL )
  {
    goto LABEL_24;
  }
  if ( !*((_QWORD *)a2 + 2) )
  {
    if ( !v7 )
    {
      goto LABEL_6;
    }
LABEL_24:
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  if ( v7 )
  {
    if ( v7 > 0x7FFFFFFFFFFFFFFFLL )
    {
      std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::_Xlength();
    }
    *(_QWORD *)&v31 = std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
    *((_QWORD *)&v31 + 1) = v31;
    v32 = v7 + v31;
  }
LABEL_6:
  v30 = 0;
  v10 = *((_QWORD *)a3 + 2);
  v11 = *((_QWORD *)a3 + 3);
  v29[0] = v10;
  v12 = fminf(1.0, fmaxf(a4, 0.0));
  v29[1] = v11;
  if ( a2 != a3 && COERCE_FLOAT(LODWORD(v12) & _xmm) >= 0.0000011920929 )
  {
    v14 = (CPolygonBuilder *)*((_QWORD *)a2 + 3);
    v15 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    v34 = v14;
    while ( 1 )
    {
      if ( v15 == (unsigned __int8 *)v14 )
      {
        v21 = *((_QWORD *)a2 + 5);
        v22 = MIDL_user_allocate(0x48uLL);
        if ( v22 )
        {
          v23 = (CPolygonBuilder *)CPathData::CPathData((__int64)v22, v21, (__int64)&v31);
          v34 = v23;
          v24 = v23;
          if ( v23 )
          {
            (*(void (__fastcall **)(CPolygonBuilder *))(*(_QWORD *)v23 + 8LL))(v23);
            *a5 = v24;
            goto LABEL_10;
          }
        }
        else
        {
          v34 = 0LL;
        }
        v6 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2CEu, 0LL);
        Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v34);
        goto LABEL_10;
      }
      Size = Path::Segment::GetSize(*v15);
      v17 = Size;
      if ( !v15 && Size || v15 > &v15[Size] )
      {
        goto LABEL_24;
      }
      std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
        (__int64)&v31,
        *((_BYTE **)&v31 + 1),
        v15,
        Size);
      v18 = v30;
      if ( v10 != v11 || v30 )
      {
        v19 = *((_QWORD *)&v31 + 1) - v17;
        switch ( *(_BYTE *)(*((_QWORD *)&v31 + 1) - v17) )
        {
          case 0:
            goto LABEL_39;
          case 1:
            goto LABEL_29;
          case 2:
          case 3:
LABEL_39:
            v20 = (float *)(v19 + 8);
            if ( !v20 )
            {
              goto LABEL_24;
            }
            v26 = 1LL;
            break;
          case 4:
            v20 = (float *)(v19 + 8);
            if ( !v20 )
            {
              goto LABEL_24;
            }
            v26 = 2LL;
            break;
          case 5:
            v20 = (float *)(v19 + 8);
            if ( !v20 )
            {
              goto LABEL_24;
            }
            v26 = 3LL;
            break;
          default:
            ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v28 = &v20[2 * v26];
        while ( v20 != v28 )
        {
          if ( v10 != v11 || (_DWORD)v18 )
          {
            *v20 = (float)((float)(1.0 - v12) * *v20)
                 + (float)(*(float *)Path::ControlPointCollection::const_iterator::operator*((__int64)v29, v18) * v12);
            v20[1] = (float)((float)(1.0 - v12) * v20[1])
                   + (float)(*((float *)Path::ControlPointCollection::const_iterator::operator*((__int64)v29, v27) + 1)
                           * v12);
            Path::ControlPointCollection::const_iterator::operator++((__int64)v29);
            v18 = v30;
            v10 = v29[0];
          }
          v20 += 2;
        }
      }
LABEL_29:
      v25 = Path::Segment::GetSize(*v15);
      v14 = v34;
      v15 += v25;
    }
  }
  if ( a2 )
  {
    (*(void (__fastcall **)(const struct CPathData *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  *a5 = a2;
LABEL_10:
  std::vector<unsigned char>::_Tidy((__int64)&v31);
  return v6;
}
