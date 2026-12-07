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
 *     ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z
 *     ??0?$CMILCOMBaseT@UID2D1SimplifiedGeometrySink@@U1@VCMilObjectDeleter@@@@IEAA@XZ
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_527153467@@@details@wil@@QEAA_NXZ
 *     ?reserve@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z
 *     ?ValidatePathStream@Path@@YA_NV?$span@$$CBE$0?0@gsl@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPathData::CPathData(__int64 a1, __int64 a2, size_t *a3)
{
  __int64 v5; // rdx
  unsigned __int64 *v6; // rbx
  size_t v7; // rsi
  SIZE_T v8; // rdx
  char *v9; // r8
  unsigned __int64 v11; // rsi
  unsigned __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF

  CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>::CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>(a1);
  v6 = (unsigned __int64 *)(a1 + 16);
  *(_QWORD *)a1 = &CPathData::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  v7 = *a3;
  v8 = *a3;
  *(_BYTE *)(a1 + 66) = 0;
  std::vector<unsigned char>::reserve(a1 + 16, v8);
  v9 = (char *)a3[1];
  if ( v9 > &v9[v7] )
  {
    goto LABEL_12;
  }
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(a1 + 16, *(_BYTE **)(a1 + 24), v9, v7);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_527153467>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_527153467>::GetImpl'::`2'::impl) )
  {
    return a1;
  }
  v11 = *v6;
  gsl::details::extent_type<-1>::extent_type<-1>(v12, *(_QWORD *)(a1 + 24) - *v6);
  if ( v12[0] == -1LL || !v11 && v12[0] )
  {
LABEL_12:
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
  }
  v12[1] = v11;
  if ( !Path::ValidatePathStream(v12) && *(_QWORD *)(a1 + 16) != *(_QWORD *)(a1 + 24) )
  {
    *(_QWORD *)(a1 + 24) = *v6;
  }
  return a1;
}
