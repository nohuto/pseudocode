/*
 * XREFs of ?SetOutputType@CKeyframeAnimation@@MEAAJW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 * Callers:
 *     ?SetTarget@CBaseExpression@@QEAAJIPEAVCResource@@IW4DCOMPOSITION_EXPRESSION_TYPE@@W4SubchannelMaskType@@E_K@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2041296187@@@details@wil@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CKeyframeAnimation::SetOutputType(__int64 a1, int a2)
{
  unsigned __int64 v2; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  int v8; // eax
  void *v9; // rcx
  __int64 v10; // rcx

  v2 = (unsigned int)(a2 - 11);
  if ( (unsigned int)v2 <= 0x3C && (v5 = 0x1C000200010000C1LL, _bittest64(&v5, v2)) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2041296187>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_2041296187>::GetImpl'::`2'::impl) )
    {
      v8 = *(_DWORD *)(a1 + 160);
      *(_DWORD *)(a1 + 160) = a2;
      if ( a2 != v8 )
      {
        v9 = *(void **)(a1 + 336);
        *(_QWORD *)(a1 + 336) = 0LL;
        if ( v9 )
        {
          operator delete(v9);
        }
        v10 = *(_QWORD *)(a1 + 344);
        *(_QWORD *)(a1 + 344) = 0LL;
        if ( v10 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
    }
    else
    {
      *(_DWORD *)(a1 + 160) = a2;
    }
    return 0;
  }
  else
  {
    v6 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0xAEu, 0LL);
  }
  return v6;
}
