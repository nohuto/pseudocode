/*
 * XREFs of ??0CPathData@@QEAA@PEAUID2D1Factory@@$$QEAV?$vector@EV?$allocator@E@std@@@std@@@Z
 * Callers:
 *     ?Interpolate@CInterpolatePathsOperation@@QEAAJPEBVCPathData@@0MPEAPEAV2@@Z
 *     ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 * Callees:
 *     ??0?$CMILCOMBaseT@UID2D1SimplifiedGeometrySink@@U1@VCMilObjectDeleter@@@@IEAA@XZ
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_527153467@@@details@wil@@QEAA_NXZ
 *     ?ValidatePathStream@Path@@YA_NV?$span@$$CBE$0?0@gsl@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPathData::CPathData(__int64 a1)
{
  __int64 v2; // rdx
  __int64 *v3; // r8
  __int64 v4; // r10
  __int64 v5; // r9
  __int64 v6; // rax
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  unsigned __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF

  CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>::CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>(a1);
  *(_QWORD *)a1 = &CPathData::`vftable';
  v4 = v3[2];
  v3[2] = 0LL;
  v5 = v3[1];
  v3[1] = 0LL;
  v6 = *v3;
  *v3 = 0LL;
  *(_QWORD *)(a1 + 16) = v6;
  *(_QWORD *)(a1 + 24) = v5;
  *(_QWORD *)(a1 + 32) = v4;
  *(_QWORD *)(a1 + 40) = v2;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 66) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_527153467>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_527153467>::GetImpl'::`2'::impl) )
  {
    v8 = *(_QWORD *)(a1 + 16);
    gsl::details::extent_type<-1>::extent_type<-1>(v10, *(_QWORD *)(a1 + 24) - v8);
    if ( v10[0] == -1LL || !v8 && v10[0] )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    }
    v10[1] = v8;
    if ( !Path::ValidatePathStream(v10) )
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
