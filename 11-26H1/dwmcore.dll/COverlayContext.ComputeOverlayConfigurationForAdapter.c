/*
 * XREFs of ?ComputeOverlayConfigurationForAdapter@COverlayContext@@KAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callers:
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     ??$?0$0?0V?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@$0A@@?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@QEAA@AEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ??1?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?CheckMultiPlaneOverlaySupport@COverlayContext@@KA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@AEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@3@@Z
 *     ?HaveOverlayCandidatesChanged@COverlayContext@@IEAA_NXZ
 *     ?InitCheckCandidatesList@COverlayContext@@KA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushCandidates@COverlayContext@@IEAAXPEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?ReleaseObsoletePlaneAssignments@COverlayContext@@IEAAXXZ
 *     ?TransferCandidatesToPlaneAssignments@COverlayContext@@IEAAJXZ
 *     ?TrimCheckCandidatesList@COverlayContext@@KA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall COverlayContext::ComputeOverlayConfigurationForAdapter(__int64 *a1)
{
  COverlayContext **v1; // rdi
  unsigned __int32 v3; // esi
  COverlayContext **v4; // r14
  char v6; // r14
  unsigned int v7; // edi
  char i; // al
  __int64 *v9; // rdi
  __int64 *v10; // r15
  __int64 *v11; // r14
  COverlayContext **v12; // rdi
  COverlayContext **v13; // r14
  COverlayContext **v14; // rdi
  COverlayContext **v15; // rbx
  signed __int32 v16; // eax
  __int64 v17[2]; // [rsp+38h] [rbp-69h] BYREF
  __int64 v18[3]; // [rsp+48h] [rbp-59h] BYREF
  _BYTE v19[128]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v20; // [rsp+E0h] [rbp+3Fh] BYREF

  v1 = (COverlayContext **)a1[1];
  v3 = 0;
  v4 = &v1[*a1];
  while ( v1 != v4 )
  {
    if ( COverlayContext::HaveOverlayCandidatesChanged(*v1) )
    {
      v6 = 0;
      v18[0] = (__int64)v19;
      v7 = 0;
      v18[1] = (__int64)v19;
      v18[2] = (__int64)&v20;
      for ( i = COverlayContext::InitCheckCandidatesList(a1, v18);
            i && v7 <= 8;
            i = COverlayContext::TrimCheckCandidatesList(a1, v18) )
      {
        gsl::span<COverlayContext::OverlayPlaneInfo *,-1>::span<COverlayContext::OverlayPlaneInfo *,-1>(v17, v18);
        if ( COverlayContext::CheckMultiPlaneOverlaySupport(a1, (unsigned int *)v17) )
        {
          v6 = 1;
          break;
        }
        ++v7;
      }
      v9 = (__int64 *)a1[1];
      v10 = &v9[*a1];
      if ( v9 != v10 )
      {
        v11 = (__int64 *)((unsigned __int64)v18 & -(__int64)(v6 != 0));
        do
        {
          COverlayContext::PushCandidates(*v9++, v11);
        }
        while ( v9 != v10 );
      }
      v12 = (COverlayContext **)a1[1];
      v13 = &v12[*a1];
      while ( v12 != v13 )
      {
        COverlayContext::ReleaseObsoletePlaneAssignments(*v12++);
      }
      v14 = (COverlayContext **)a1[1];
      v15 = &v14[*a1];
      while ( v14 != v15 )
      {
        v16 = COverlayContext::TransferCandidatesToPlaneAssignments(*v14);
        v3 = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x8AFu, 0LL);
          break;
        }
        ++v14;
      }
      detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,2,1,detail::liberal_expansion_policy>>::~vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,2,1,detail::liberal_expansion_policy>>(v18);
      return v3;
    }
    ++v1;
  }
  return v3;
}
