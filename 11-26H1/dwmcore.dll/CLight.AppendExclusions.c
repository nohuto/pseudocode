/*
 * XREFs of ?AppendExclusions@CLight@@QEAAJAEBV?$span@PEAVCVisual@@$0?0@gsl@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetExclusions@CLight@@QEAAJAEBV?$span@PEAVCVisual@@$0?0@gsl@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVIDeviceResourceNotify@@@std@@@std@@@std@@PEBVIDeviceResourceNotify@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVIDeviceResourceNotify@@@std@@@std@@@0@V10@V10@AEBQEBVIDeviceResourceNotify@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_11511098@@@details@wil@@QEAA_NXZ
 *     ?AddLight@CVisual@@QEAAXPEAVCLight@@W4LightBehavior@@@Z
 */

__int64 __fastcall CLight::AppendExclusions(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // rdi
  __int64 *v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 *v7; // rdx
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  const __m128i *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = (__int64 *)a2[1];
  v4 = &v2[*a2];
  if ( v2 != v4 )
  {
    v5 = a1 + 208;
    do
    {
      v6 = *v2;
      v9 = *v2;
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_11511098>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_11511098>::GetImpl'::`2'::impl)
        || *std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IDeviceResourceNotify *>>>,IDeviceResourceNotify const *>(
              &v10,
              *(const __m128i **)v5,
              *(const __m128i **)(v5 + 8),
              (unsigned __int64 *)&v9) == *(const __m128i **)(a1 + 216) )
      {
        CVisual::AddLight(v6, (__int64 *)a1, 1);
        v7 = *(__int64 **)(v5 + 8);
        if ( v7 == *(__int64 **)(v5 + 16) )
        {
          std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
            (void **)v5,
            (__int64)v7,
            &v9);
        }
        else
        {
          *v7 = v6;
          *(_QWORD *)(v5 + 8) += 8LL;
        }
      }
      ++v2;
    }
    while ( v2 != v4 );
  }
  return 0LL;
}
