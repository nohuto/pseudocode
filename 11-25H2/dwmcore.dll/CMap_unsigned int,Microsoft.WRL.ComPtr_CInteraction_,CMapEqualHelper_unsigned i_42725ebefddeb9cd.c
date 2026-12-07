/*
 * XREFs of ?RemoveRange@?$CMap@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@@@@QEAAHHH@Z
 * Callers:
 *     ?OnContactDepart@CManipulationContext@@QEAAXIW4InputType@@PEAVCInteraction@@_N22@Z
 *     ?OnContactHoverDepart@CManipulationContext@@QEAAXI@Z
 *     ?RemoveKey@?$CMap@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@@@@QEAAHAEBI@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CMapMemoryCorruptionFix@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 *     ?RemoveAll@?$CMap@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     memmove_0
 */

__int64 __fastcall CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::RemoveRange(
        __int64 a1,
        int a2)
{
  __int64 v2; // rdi
  int v5; // ecx
  void *v6; // rdi
  const char *v7; // r9
  void *v8; // rdi
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( a2 >= 0 && a2 < *(_DWORD *)(a1 + 16) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CMapMemoryCorruptionFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CMapMemoryCorruptionFix>::GetImpl'::`2'::impl)
      && *(_DWORD *)(a1 + 16) == 1 )
    {
      CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::RemoveAll(a1);
      return 1LL;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(*(_QWORD *)(a1 + 8) + 8 * v2));
    v5 = *(_DWORD *)(a1 + 16);
    if ( (_DWORD)v2 + 1 != v5 )
    {
      memmove_0(
        (void *)(*(_QWORD *)a1 + 4 * v2),
        (const void *)(*(_QWORD *)a1 + 4 * (v2 + 1)),
        4LL * (v5 - (int)v2 - 1));
      memmove_0(
        (void *)(*(_QWORD *)(a1 + 8) + 8 * v2),
        (const void *)(*(_QWORD *)(a1 + 8) + 8 * (v2 + 1)),
        8LL * (*(_DWORD *)(a1 + 16) - (int)v2 - 1));
    }
    v6 = DefaultHeap::Realloc(*(void **)a1, 4LL * (*(_DWORD *)(a1 + 16) - 1));
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CMapMemoryCorruptionFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CMapMemoryCorruptionFix>::GetImpl'::`2'::impl) )
    {
      if ( !v6 )
      {
        wil::details::in1diag3::_FailFast_NullAlloc(
          retaddr,
          389LL,
          (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\CollectionHelpers.h",
          v7);
      }
    }
    else if ( !v6 )
    {
      goto LABEL_14;
    }
    *(_QWORD *)a1 = v6;
LABEL_14:
    v8 = DefaultHeap::Realloc(*(void **)(a1 + 8), 8LL * (*(_DWORD *)(a1 + 16) - 1));
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CMapMemoryCorruptionFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CMapMemoryCorruptionFix>::GetImpl'::`2'::impl) )
    {
      if ( !v8 )
      {
        wil::details::in1diag3::_FailFast_NullAlloc(
          retaddr,
          405LL,
          (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\CollectionHelpers.h",
          v9);
      }
    }
    else if ( !v8 )
    {
LABEL_19:
      --*(_DWORD *)(a1 + 16);
      return 1LL;
    }
    *(_QWORD *)(a1 + 8) = v8;
    goto LABEL_19;
  }
  return 0LL;
}
