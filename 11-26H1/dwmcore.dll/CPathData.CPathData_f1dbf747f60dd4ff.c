/*
 * XREFs of ??0CPathData@@QEAA@PEAUID2D1Factory@@$$QEAV?$vector@EV?$allocator@E@std@@@std@@@Z
 * Callers:
 *     ?Interpolate@CInterpolatePathsOperation@@QEAAJPEBVCPathData@@0MPEAPEAV2@@Z
 *     ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57391419@@@details@wil@@QEAA_NXZ
 *     ?terminate@details@gsl@@YAXXZ
 *     ?ValidatePathStream@Path@@YA_NV?$span@$$CBE$0?0@gsl@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPathData::CPathData(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // r10
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // rdi
  gsl::details *v8; // rcx
  __int64 v9; // rax
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &CPathData::`vftable';
  v4 = a3[2];
  v5 = a3[1];
  v6 = *a3;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 16) = v6;
  *(_QWORD *)(a1 + 24) = v5;
  *(_QWORD *)(a1 + 32) = v4;
  *(_QWORD *)(a1 + 40) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 66) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57391419>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57391419>::GetImpl'::`2'::impl) )
  {
    v7 = *(_QWORD *)(a1 + 16);
    gsl::details::extent_type<-1>::extent_type<-1>(v11, *(_QWORD *)(a1 + 24) - v7);
    if ( v11[0] == -1LL || !v7 && v11[0] )
    {
      gsl::details::terminate(v8);
      JUMPOUT(0x18007B564LL);
    }
    v11[1] = v7;
    if ( !Path::ValidatePathStream((gsl::details *)v11) )
    {
      v9 = *(_QWORD *)(a1 + 16);
      if ( v9 != *(_QWORD *)(a1 + 24) )
      {
        *(_QWORD *)(a1 + 24) = v9;
      }
    }
  }
  return a1;
}
