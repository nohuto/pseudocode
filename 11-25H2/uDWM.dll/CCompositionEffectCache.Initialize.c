/*
 * XREFs of ?Initialize@CCompositionEffectCache@@AEAAJXZ
 * Callers:
 *     ?Create@CCompositionEffectCache@@SAJPEAPEAV1@@Z
 * Callees:
 *     ?CreateSolidColorBrush@CCompositionEffectCache@@CAJUColor@UI@Windows@@PEAPEAUICompositionBrush@Composition@34@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCompositionEffectCache::Initialize(CCompositionEffectCache *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return CCompositionEffectCache::CreateSolidColorBrush(0xFFu, this);
}
