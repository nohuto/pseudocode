/*
 * XREFs of ?swap@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEAV12@@Z
 * Callers:
 *     ?PushCandidates@COverlayContext@@AEAAXPEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?TransferCandidatesToPlaneAssignments@COverlayContext@@AEAAJXZ
 * Callees:
 *     ??$swap_generic@V?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAXAEAV01@@Z
 *     ??0OverlayPlaneInfo@COverlayContext@@QEAA@$$QEAV01@@Z
 */

void __fastcall detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::swap(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v2; // r8
  __int64 *v3; // rdi
  __int64 v4; // rdx
  __int64 *v5; // r9
  __int64 *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // rsi
  __int64 i; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r11
  __int64 v16; // r10
  __int64 v17; // rcx
  __int64 v18; // r11
  __int64 v19; // rdx
  __int64 v20; // r10

  if ( a2 != a1 )
  {
    v2 = a2;
    v3 = a1 + 3;
    v4 = *a1;
    v5 = a1;
    v6 = v2 + 3;
    if ( (__int64 *)*a1 == a1 + 3 )
    {
      goto LABEL_12;
    }
    v7 = *v2;
    if ( (__int64 *)*v2 != v6 )
    {
      *a1 = v7;
      *v2 = v4;
      v11 = a1[1];
      v5[1] = v2[1];
      v2[1] = v11;
      v12 = v5[2];
      v5[2] = v2[2];
      v2[2] = v12;
      return;
    }
    v8 = *v2;
    v9 = v2[1];
    if ( (unsigned __int64)(0x7D6343EB1A1F58D1LL * ((v9 - v7) >> 3)) > 0x10 )
    {
LABEL_12:
      if ( (__int64 *)*v2 == v6
        || (__int64 *)v4 != v3
        || (unsigned __int64)(0x7D6343EB1A1F58D1LL * ((a1[1] - v4) >> 3)) > 0x10 )
      {
        detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::swap_generic<detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>>(
          a1,
          v2);
      }
      else
      {
        v13 = (__int64)(v2 + 3);
        if ( v4 != v5[1] )
        {
          do
          {
            COverlayContext::OverlayPlaneInfo::OverlayPlaneInfo(v13, v4);
            v13 = v18 + v17;
            v4 = v18 + v19;
          }
          while ( v4 != v20 );
        }
        *v5 = *v2;
        v5[1] = v2[1];
        v5[2] = v2[2];
        v2[2] = (__int64)(v2 + 787);
        *v2 = (__int64)v6;
        v2[1] = v13;
      }
    }
    else
    {
      for ( i = (__int64)(a1 + 3); v8 != v9; v8 = v15 + v16 )
      {
        COverlayContext::OverlayPlaneInfo::OverlayPlaneInfo(i, v8);
        i = v15 + v14;
      }
      *v2 = *v5;
      v2[1] = v5[1];
      v2[2] = v5[2];
      v5[2] = (__int64)(v5 + 787);
      *v5 = (__int64)v3;
      v5[1] = i;
    }
  }
}
