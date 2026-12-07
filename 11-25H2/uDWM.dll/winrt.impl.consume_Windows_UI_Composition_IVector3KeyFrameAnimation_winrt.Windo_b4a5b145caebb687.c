/*
 * XREFs of ?InsertKeyFrame@?$consume_Windows_UI_Composition_IVector3KeyFrameAnimation@UIVector3KeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MAEBUfloat3@Numerics@Foundation@Windows@3@@Z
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
        __int64 *a3)
{
  __int64 v3; // rdx
  __int64 *v4; // rcx
  __int64 v5; // rax
  signed int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h]
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+38h] [rbp-20h]
  signed int v12; // [rsp+60h] [rbp+8h] BYREF

  v3 = *((unsigned int *)a3 + 2);
  v4 = *a1;
  v10 = 0;
  v11 = 0LL;
  v9 = v3;
  v5 = *v4;
  v8 = *a3;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v5 + 48))(v4, v3, &v8);
  return winrt::check_hresult(&v12, v6, &v10);
}
