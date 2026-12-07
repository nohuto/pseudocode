/*
 * XREFs of ?GetSceneLightRealization@CCompositionSpotLight@@UEBAJAEBVCMILMatrix@@PEAPEAUISpectreLightNode@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Transform3DVector@CMILMatrix@@QEBA?AUD2D_VECTOR_3F@@AEBU2@@Z
 *     ?Transform4DVector@CMILMatrix@@QEBA?AUD2D_VECTOR_4F@@AEBU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompositionSpotLight::GetSceneLightRealization(
        CCompositionSpotLight *this,
        __m128 *a2,
        struct ISpectreLightNode **a3)
{
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v9; // rcx
  int v10; // xmm1_4
  __m128 v11; // xmm0
  __m128 v12; // xmm1
  __m128 v13; // xmm0
  __m128 v14; // xmm1
  float v15; // xmm6_4
  int v16; // ebx
  __int64 v17; // rdx
  struct D2D_VECTOR_4F v18; // [rsp+28h] [rbp-79h] BYREF
  _DWORD v19[2]; // [rsp+38h] [rbp-69h] BYREF
  struct D2D_VECTOR_4F v20; // [rsp+40h] [rbp-61h] BYREF
  __m128 v21[4]; // [rsp+58h] [rbp-49h] BYREF
  int v22; // [rsp+98h] [rbp-9h]
  float v23[4]; // [rsp+A8h] [rbp+7h] BYREF
  struct D2D_VECTOR_3F v24; // [rsp+B8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  *a3 = (struct ISpectreLightNode *)*((_QWORD *)this + 22);
  v5 = *((_QWORD *)this + 22);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 80LL))(v5, (char *)this + 312);
    if ( v6 < 0 )
    {
      v7 = 723LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionspotlight.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 22) + 88LL))(*((_QWORD *)this + 22));
    if ( v6 < 0 )
    {
      v7 = 724LL;
      goto LABEL_4;
    }
    v9 = *((_QWORD *)this + 22);
    v10 = *((_DWORD *)this + 96);
    v19[0] = *((_DWORD *)this + 95);
    v19[1] = v10;
    v6 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v9 + 104LL))(v9, v19);
    if ( v6 < 0 )
    {
      v7 = 727LL;
      goto LABEL_4;
    }
    v11 = *(__m128 *)((char *)this + 184);
    v12 = *(__m128 *)((char *)this + 200);
    v22 = *((_DWORD *)this + 62);
    v21[0] = v11;
    v13 = *(__m128 *)((char *)this + 216);
    v21[1] = v12;
    v14 = *(__m128 *)((char *)this + 232);
    v21[2] = v13;
    v21[3] = v14;
    CMILMatrix::Multiply(v21, a2);
    v14.m128_i32[0] = *((_DWORD *)this + 90);
    v18.x = *((FLOAT *)this + 89);
    v18.z = *((FLOAT *)this + 91);
    LODWORD(v18.y) = v14.m128_i32[0];
    v18.w = 1.0;
    v20 = v18;
    CMILMatrix::Transform4DVector((CMILMatrix *)v21, &v18, &v20);
    v15 = (float)(1.0 / v18.w) * v18.z;
    v23[0] = (float)(1.0 / v18.w) * v18.x;
    v18.x = *((FLOAT *)this + 92);
    v13.m128_i32[0] = *((_DWORD *)this + 94);
    v23[1] = (float)(1.0 / v18.w) * v18.y;
    v14.m128_i32[0] = *((_DWORD *)this + 93);
    LODWORD(v18.z) = v13.m128_i32[0];
    v23[2] = v15;
    LODWORD(v18.y) = v14.m128_i32[0];
    CMILMatrix::Transform3DVector((CMILMatrix *)v21, &v24, (const struct D2D_VECTOR_3F *)&v18);
    v16 = (*(__int64 (__fastcall **)(_QWORD, float *, struct D2D_VECTOR_3F *))(**((_QWORD **)this + 22) + 96LL))(
            *((_QWORD *)this + 22),
            v23,
            &v24);
    if ( v16 >= 0 )
    {
      return 0LL;
    }
    v17 = 735LL;
  }
  else
  {
    v16 = -2147467259;
    v17 = 739LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionspotlight.cpp",
    (const char *)(unsigned int)v16);
  return (unsigned int)v16;
}
