/*
 * XREFs of ?SetOutputType@CKeyframeAnimation@@MEAAJW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1839969595@@@details@wil@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CKeyframeAnimation::SetOutputType(__int64 a1, int a2)
{
  unsigned __int64 v2; // rax
  __int64 v5; // rcx
  int v6; // eax
  void *v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // ebx

  v2 = (unsigned int)(a2 - 11);
  if ( (unsigned int)v2 <= 0x3C && (v5 = 0x1C000200010000C1LL, _bittest64(&v5, v2)) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1839969595>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1839969595>::GetImpl'::`2'::impl) )
    {
      v6 = *(_DWORD *)(a1 + 152);
      *(_DWORD *)(a1 + 152) = a2;
      if ( a2 != v6 )
      {
        v7 = *(void **)(a1 + 288);
        *(_QWORD *)(a1 + 288) = 0LL;
        if ( v7 )
        {
          operator delete(v7);
        }
        v8 = *(_QWORD *)(a1 + 296);
        *(_QWORD *)(a1 + 296) = 0LL;
        if ( v8 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
    }
    else
    {
      *(_DWORD *)(a1 + 152) = a2;
    }
    return 0;
  }
  else
  {
    v9 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x9Du, 0LL);
  }
  return v9;
}
