/*
 * XREFs of ?OnWindowDataDeleted@CLivePreview@@QEAAXPEBVCWindowData@@@Z
 * Callers:
 *     ??1CWindowData@@QEAA@XZ
 * Callees:
 *     ??$__std_find_trivial@PEAXPEAX@@YAPEAPEAXPEAPEAX0QEAX@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_342820152@@@details@wil@@QEAA_NXZ
 *     ?erase@?$vector@PEAVCWindowData@@V?$allocator@PEAVCWindowData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCWindowData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCWindowData@@@std@@@std@@@2@@Z
 */

void __fastcall CLivePreview::OnWindowDataDeleted(const __m128i **this, const __m128i *a2)
{
  const __m128i *v4; // rax
  const __m128i *v5; // rax
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_342820152>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_342820152>::GetImpl'::`2'::impl) )
  {
    if ( (a2[46].m128i_i8[6] & 2) != 0 )
    {
      v5 = __std_find_trivial<void *,void *>(this[56], this[57], (unsigned __int64)a2);
      if ( v5 != this[57] )
      {
        std::vector<CWindowData *>::erase((__int64)(this + 56), &v6, (__int64)v5);
      }
    }
    if ( a2 == this[59] )
    {
      this[59] = 0LL;
    }
  }
  else
  {
    v4 = __std_find_trivial<void *,void *>(this[56], this[57], (unsigned __int64)a2);
    if ( v4 != this[57] )
    {
      std::vector<CWindowData *>::erase((__int64)(this + 56), &v6, (__int64)v4);
    }
  }
}
