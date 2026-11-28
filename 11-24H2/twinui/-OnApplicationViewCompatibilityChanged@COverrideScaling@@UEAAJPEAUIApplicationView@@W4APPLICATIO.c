/*
 * XREFs of ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1800D0540
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x1800D05E8 (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x180280538 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z.c)
 *     ?_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z @ 0x1802808B8 (-_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z.c)
 *     ?get@?$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAAPEAVOverrideScalingTelemetry@@P6AXXZ@Z @ 0x180280BF4 (-get@-$static_lazy@VOverrideScalingTelemetry@@@details@wil@@QEAAPEAVOverrideScalingTelemetry@@P6.c)
 */

__int64 __fastcall COverrideScaling::OnApplicationViewCompatibilityChanged(
        __int64 a1,
        struct IApplicationView *a2,
        __int64 a3)
{
  unsigned int v3; // esi
  __int64 result; // rax
  COverrideScaling *v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  _DWORD *v10; // rcx
  OverrideScalingTelemetry *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = 0;
  v3 = a3;
  result = COverrideScaling::_GetOverrideForPolicy(a1 - 136, a2, a3, &v13);
  if ( (int)result >= 0 )
  {
    v7 = COverrideScaling::_PublishOverrideScaleFactor(v6, a2, v13);
    v9 = v7;
    if ( v7 >= 0 )
    {
      v10 = *(_DWORD **)(wil::details::static_lazy<OverrideScalingTelemetry>::get(
                           v8,
                           _lambda_1f106ff2af023a2a0f745063f7884c9d_::_lambda_invoker_cdecl_)
                       + 8);
      if ( v10 )
      {
        if ( *v10 )
        {
          wil::details::static_lazy<OverrideScalingTelemetry>::get(
            v10,
            _lambda_1f106ff2af023a2a0f745063f7884c9d_::_lambda_invoker_cdecl_);
          OverrideScalingTelemetry::AppViewCompatPolicyChanged_(v11, a2, v3);
        }
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        (const char *)(unsigned int)v7);
      return v9;
    }
  }
  return result;
}
