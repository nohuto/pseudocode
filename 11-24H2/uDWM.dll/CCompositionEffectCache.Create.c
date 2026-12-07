/*
 * XREFs of ?Create@CCompositionEffectCache@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$make_unique@VCCompositionEffectCache@@$$V$0A@@std@@YA?AV?$unique_ptr@VCCompositionEffectCache@@U?$default_delete@VCCompositionEffectCache@@@std@@@0@XZ
 *     ??R?$default_delete@VCCompositionEffectCache@@@std@@QEBAXPEAVCCompositionEffectCache@@@Z
 *     ?Initialize@CCompositionEffectCache@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCompositionEffectCache::Create(
        struct CCompositionEffectCache **a1,
        const struct std::nothrow_t *a2)
{
  struct CCompositionEffectCache *v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CCompositionEffectCache *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  std::make_unique<CCompositionEffectCache,,0>(&v9, a2);
  v3 = v9;
  v4 = CCompositionEffectCache::Initialize(v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *a1 = v3;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      17LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\compositioneffectcache.cpp",
      (const char *)(unsigned int)v4);
    if ( v3 )
    {
      std::default_delete<CCompositionEffectCache>::operator()(v6, v3);
    }
    return v5;
  }
}
