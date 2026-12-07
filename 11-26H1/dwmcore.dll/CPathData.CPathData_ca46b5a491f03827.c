/*
 * XREFs of ??0CPathData@@QEAA@PEAUID2D1Factory@@V?$span@$$CBE$0?0@gsl@@@Z
 * Callers:
 *     ?GetShapeDataCore@CLineGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetSimplifiedPathDataInternal@CShape@@MEBAJPEAPEAVCPathData@@@Z
 *     ?ProcessSetKeyframeData@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETKEYFRAMEDATA@@@Z
 *     ?ProcessSetPath@CPathGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PATHGEOMETRY_SETPATH@@@Z
 *     ?ProcessSetPathData@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETPATHDATA@@PEBXI@Z
 *     ?Simplify@CPathData@@QEBAJPEAPEAV1@@Z
 *     ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 * Callees:
 *     ??$insert@V?$span_iterator@$$CBE@details@gsl@@$0A@@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$span_iterator@$$CBE@details@gsl@@1@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57391419@@@details@wil@@QEAA_NXZ
 *     ?reserve@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     ?ValidatePathStream@Path@@YA_NV?$span@$$CBE$0?0@gsl@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPathData::CPathData(__int64 a1, __int64 a2, SIZE_T *a3)
{
  __int64 v3; // rdi
  SIZE_T v6; // rbx
  SIZE_T v7; // rdx
  char *v8; // r8
  char *v9; // rbx
  gsl::details *v10; // rcx
  __m128i v12; // [rsp+30h] [rbp-40h] BYREF
  SIZE_T v13; // [rsp+40h] [rbp-30h]
  _QWORD v14[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+90h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) = 0;
  v3 = a1 + 16;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = &CPathData::`vftable';
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v6 = *a3;
  v7 = *a3;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 66) = 0;
  std::vector<unsigned char>::reserve(v3, v7);
  v8 = *(char **)(a1 + 24);
  v12.m128i_i64[0] = a3[1];
  v14[0] = v12.m128i_i64[0];
  v14[2] = v12.m128i_i64[0];
  v12.m128i_i64[1] = v12.m128i_i64[0] + v6;
  v13 = v12.m128i_i64[0] + v6;
  v14[1] = v12.m128i_i64[0] + v6;
  std::vector<unsigned char>::insert<gsl::details::span_iterator<unsigned char const>,0>(
    (char **)v3,
    &v15,
    v8,
    (__int64)v14,
    &v12);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57391419>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57391419>::GetImpl'::`2'::impl) )
  {
    v9 = *(char **)v3;
    gsl::details::extent_type<-1>::extent_type<-1>(&v12, *(_QWORD *)(a1 + 24) - *(_QWORD *)v3);
    if ( v12.m128i_i64[0] == -1 || !v9 && v12.m128i_i64[0] )
    {
      gsl::details::terminate(v10);
      JUMPOUT(0x1800AB465LL);
    }
    v12.m128i_i64[1] = (__int64)v9;
    if ( !Path::ValidatePathStream((gsl::details *)&v12) && *(_QWORD *)v3 != *(_QWORD *)(v3 + 8) )
    {
      *(_QWORD *)(v3 + 8) = *(_QWORD *)v3;
    }
  }
  return a1;
}
