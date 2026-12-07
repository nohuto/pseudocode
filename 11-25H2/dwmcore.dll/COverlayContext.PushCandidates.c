/*
 * XREFs of ?PushCandidates@COverlayContext@@AEAAXPEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callers:
 *     ?ComputeOverlayConfigurationForAdapter@COverlayContext@@CAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     ??$emplace_back@VOverlayPlaneInfo@COverlayContext@@@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXVOverlayPlaneInfo@COverlayContext@@@Z
 *     ??0OverlayPlaneInfo@COverlayContext@@QEAA@AEBV01@@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??4?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAAEAV01@$$QEAV01@@Z
 *     ?clear@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?clear_region@?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?swap@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEAV12@@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

char __fastcall COverlayContext::PushCandidates(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rbp
  const struct COverlayContext::OverlayPlaneInfo **v5; // rbx
  char result; // al
  COverlayContext::OverlayPlaneInfo *v7; // rax
  __int64 v8; // rbx
  _BYTE v9[392]; // [rsp+20h] [rbp-1A48h] BYREF
  void *v10[3]; // [rsp+1A8h] [rbp-18C0h] BYREF
  _BYTE v11[6272]; // [rsp+1C0h] [rbp-18A8h] BYREF
  __int64 v12; // [rsp+1A40h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 6384);
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)(a1 + 6384));
  if ( a2 )
  {
    v5 = (const struct COverlayContext::OverlayPlaneInfo **)*a2;
    v10[0] = v11;
    v10[1] = v11;
    v10[2] = &v12;
    while ( v5 != (const struct COverlayContext::OverlayPlaneInfo **)a2[1] )
    {
      if ( *(_QWORD *)*v5 == a1 )
      {
        v7 = COverlayContext::OverlayPlaneInfo::OverlayPlaneInfo((COverlayContext::OverlayPlaneInfo *)v9, *v5);
        detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::emplace_back<COverlayContext::OverlayPlaneInfo>(
          (__int64)v10,
          (__int64)v7);
        v8 = ((__int64)v5 - *a2) >> 3;
        detail::vector_facade<COverlayContext::OverlayPlaneInfo *,detail::buffer_impl<COverlayContext::OverlayPlaneInfo *,16,1,detail::liberal_expansion_policy>>::clear_region(
          a2,
          v8,
          1LL);
        v5 = (const struct COverlayContext::OverlayPlaneInfo **)(*a2 + 8 * v8);
      }
      else
      {
        ++v5;
      }
    }
    detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::swap(
      v2,
      (__int64 *)(a1 + 88));
    detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::operator=(
      (__int64 *)(a1 + 88),
      (__int64 *)v10);
    detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)v10);
    detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>(v10);
  }
  else
  {
    detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::swap(
      v2,
      (__int64 *)(a1 + 88));
  }
  result = *(_BYTE *)(a1 + 19571);
  *(_BYTE *)(a1 + 19572) = result;
  return result;
}
