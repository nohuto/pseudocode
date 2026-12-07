/*
 * XREFs of ?InsertKeyFrame@?$consume_Windows_UI_Composition_IVector3KeyFrameAnimation@UIVector3KeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MAEBUfloat3@Numerics@Foundation@Windows@3@AEBUCompositionEasingFunction@Composition@UI@73@@Z
 * Callers:
 *     ?AnimateInImpl@CFindMyMouseVisual@@AEAAXXZ
 *     ?AnimateOutImpl@CFindMyMouseVisual@@AEAAXXZ
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_Windows_UI_Composition_IVector3KeyFrameAnimation<winrt::Windows::UI::Composition::IVector3KeyFrameAnimation>::InsertKeyFrame(
        __int64 **a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v4; // rdx
  __int64 *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rax
  signed int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h]
  unsigned int v12; // [rsp+40h] [rbp-28h] BYREF
  __int128 v13; // [rsp+48h] [rbp-20h]
  signed int v14; // [rsp+70h] [rbp+8h] BYREF

  v4 = *((unsigned int *)a3 + 2);
  v5 = *a1;
  v6 = *a4;
  v12 = 0;
  v13 = 0LL;
  v7 = *v5;
  v10 = *a3;
  v11 = v4;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *, __int64))(v7 + 56))(v5, v4, &v10, v6);
  return winrt::check_hresult(&v14, v8, &v12);
}
