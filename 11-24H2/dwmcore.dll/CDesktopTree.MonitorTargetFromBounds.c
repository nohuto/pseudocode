/*
 * XREFs of ?MonitorTargetFromBounds@CDesktopTree@@QEAAPEAVIMonitorTarget@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetMonitorRenderTarget@CCachedVisualImage@@IEBAPEAVIMonitorTarget@@XZ
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopTree::MonitorTargetFromBounds(__int64 a1, float *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // r14
  _QWORD *v6; // r15
  float v7; // xmm7_4
  const __m128i *v8; // rax
  float v9; // xmm0_4
  struct D2D_RECT_F v10; // xmm3
  float v11; // xmm0_4
  float top; // xmm1_4
  float v13; // xmm0_4
  float right; // xmm2_4
  float v15; // xmm0_4
  float bottom; // xmm6_4
  float v17; // xmm6_4
  int (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // rdi
  struct D2D_RECT_F v20; // [rsp+20h] [rbp-30h] BYREF
  __int64 v21; // [rsp+70h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  v4 = *(_QWORD **)(a1 + 2448);
  v5 = 0LL;
  v6 = *(_QWORD **)(a1 + 2456);
  v7 = 0.0;
  while ( v4 != v6 )
  {
    v8 = (const __m128i *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 32LL))(*v4);
    v9 = *a2;
    v10 = (struct D2D_RECT_F)_mm_loadu_si128(v8);
    v20 = v10;
    if ( v9 > v10.left )
    {
      v20.left = v9;
      v10.left = v9;
    }
    v11 = a2[1];
    top = v20.top;
    if ( v11 > v20.top )
    {
      v20.top = a2[1];
      top = v11;
    }
    v13 = a2[2];
    right = v20.right;
    if ( v20.right > v13 )
    {
      v20.right = a2[2];
      right = v13;
    }
    v15 = a2[3];
    bottom = v20.bottom;
    if ( v20.bottom > v15 )
    {
      v20.bottom = a2[3];
      bottom = v15;
    }
    if ( !IsEmpty(&v20) )
    {
      v17 = (float)(bottom - top) * (float)(right - v10.left);
      if ( v17 > v7 )
      {
        v21 = 0LL;
        v18 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v4;
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v21);
        if ( (**v18)(v18, &GUID_246c9be3_da00_417e_8eb0_aefc3aebe2a9, &v21) >= 0 )
        {
          v5 = v21;
          v7 = v17;
        }
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v21);
      }
    }
    ++v4;
  }
  return v5;
}
