/*
 * XREFs of ?erase_unchecked@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAA?AV?$basic_iterator@VOverlayPlaneInfo@COverlayContext@@@2@V?$basic_iterator@$$CBVOverlayPlaneInfo@COverlayContext@@@2@0@Z
 * Callers:
 *     ??$swap_generic@V?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAXAEAV01@@Z
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 *     ?erase@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@VOverlayPlaneInfo@COverlayContext@@@2@V?$basic_iterator@$$CBVOverlayPlaneInfo@COverlayContext@@@2@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAVOverlayPlaneInfo@COverlayContext@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAVOverlayPlaneInfo@COverlayContext@@@stdext@@_J@Z
 *     ??4OverlayPlaneInfo@COverlayContext@@QEAAAEAV01@$$QEAV01@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::erase_unchecked(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v4; // r10
  __int64 v7; // rdi
  __int64 v8; // r12
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // r15
  __int64 i; // rbx
  __int64 v15; // rcx
  _QWORD v17[4]; // [rsp+20h] [rbp-48h] BYREF

  v4 = *a1;
  v7 = 0x7D6343EB1A1F58D1LL * ((*a3 - *a1) >> 3);
  v8 = 0x7D6343EB1A1F58D1LL * ((__int64)(*a4 - *a3) >> 3);
  v9 = 0x7D6343EB1A1F58D1LL * ((a1[1] - *a1) >> 3);
  v10 = v8 + v7;
  if ( v8 + v7 > v9 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    JUMPOUT(0x1801CDA6DLL);
  }
  v11 = v4 + 392 * v9;
  if ( v10 != v9 )
  {
    if ( v7 && (!v4 || v7 < 0 || v9 < v7) )
    {
      _invalid_parameter_noinfo_noreturn();
    }
    v17[1] = v9;
    v12 = v4 + 392 * v10;
    v17[0] = v4;
    v17[2] = v7;
    v13 = std::_Get_unwrapped_n<stdext::checked_array_iterator<COverlayContext::OverlayPlaneInfo *> &,__int64>(
            v17,
            0x7D6343EB1A1F58D1LL * ((v11 - v12) >> 3))
        - v12;
    while ( v12 != v11 )
    {
      COverlayContext::OverlayPlaneInfo::operator=(v13 + v12, v12);
      v12 += 392LL;
    }
  }
  for ( i = v11 - 392 * v8; i != v11; i += 392LL )
  {
    v15 = *(_QWORD *)(i + 16);
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  a1[1] -= 392 * v8;
  *a2 = *a1 + 392 * v7;
  return a2;
}
