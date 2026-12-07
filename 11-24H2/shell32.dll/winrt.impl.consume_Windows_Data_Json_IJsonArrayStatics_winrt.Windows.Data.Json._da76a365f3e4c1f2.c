/*
 * XREFs of ?Parse@?$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 * Callers:
 *     ??R_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@QEBA@AEBUIIrisCreativeFactory@Iris@Services@WindowsUdk@winrt@@@Z
 *     ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z
 *     ?CreateCrossFadeEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z
 *     ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
        __int64 **a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 *v3; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  signed int v7; // eax
  __int64 v8; // r8
  _QWORD *result; // rax
  unsigned int v10; // [rsp+28h] [rbp-30h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h]
  _QWORD *v12; // [rsp+40h] [rbp-18h] BYREF

  v12 = a2;
  v3 = *a1;
  v12 = 0LL;
  v10 = 0;
  v5 = *a3;
  v6 = *v3;
  v11 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD **))(v6 + 48))(v3, v5, &v12);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7, &v10, v8);
  }
  result = a2;
  *a2 = v12;
  return result;
}
