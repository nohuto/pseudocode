/*
 * XREFs of ?ComputeOverlayConfigurationForAdapter@COverlayContext@@CAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callers:
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ?CheckMultiPlaneOverlaySupport@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@AEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@3@@Z
 *     ?HaveOverlayCandidatesChanged@COverlayContext@@AEAA_NXZ
 *     ?InitCheckCandidatesList@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushCandidates@COverlayContext@@AEAAXPEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?ReleaseObsoletePlaneAssignments@COverlayContext@@AEAAXXZ
 *     ?TransferCandidatesToPlaneAssignments@COverlayContext@@AEAAJXZ
 *     ?TrimCheckCandidatesList@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COverlayContext::ComputeOverlayConfigurationForAdapter(__int64 *a1)
{
  COverlayContext **v1; // rbx
  unsigned __int32 v3; // esi
  COverlayContext **v4; // rdi
  __int64 v5; // rax
  __int64 v7; // rax
  unsigned int v8; // ebx
  char i; // al
  char v10; // bp
  __int64 *v11; // rbx
  __int64 *v12; // rdi
  COverlayContext **v13; // rbx
  COverlayContext **j; // rdi
  COverlayContext **v15; // rbx
  COverlayContext **v16; // rdi
  signed __int32 v17; // eax
  _QWORD v18[2]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE *v19; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE *v20; // [rsp+48h] [rbp-B0h]
  __int64 *v21; // [rsp+50h] [rbp-A8h]
  _BYTE v22[128]; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+D8h] [rbp-20h] BYREF

  v1 = (COverlayContext **)a1[1];
  v3 = 0;
  v4 = &v1[*a1];
  while ( v1 != v4 )
  {
    if ( COverlayContext::HaveOverlayCandidatesChanged(*v1) )
    {
      v10 = 0;
      v19 = v22;
      v8 = 0;
      v20 = v22;
      v21 = &v23;
      for ( i = COverlayContext::InitCheckCandidatesList(a1, (__int64 *)&v19);
            i && v8 <= 8;
            i = COverlayContext::TrimCheckCandidatesList(a1, (__int64 *)&v19) )
      {
        v7 = (v20 - v19) >> 3;
        v18[0] = v7;
        if ( v7 == -1 || (v18[1] = v19) == 0LL && v7 )
        {
          ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
          __debugbreak();
        }
        if ( COverlayContext::CheckMultiPlaneOverlaySupport((__int64)a1, (unsigned int *)v18) )
        {
          v10 = 1;
          break;
        }
        ++v8;
      }
      v11 = (__int64 *)a1[1];
      v12 = &v11[*a1];
      if ( v11 != v12 )
      {
        if ( v10 )
        {
          do
          {
            COverlayContext::PushCandidates(*v11++, (__int64 *)&v19);
          }
          while ( v11 != v12 );
        }
        else
        {
          do
          {
            COverlayContext::PushCandidates(*v11++, 0LL);
          }
          while ( v11 != v12 );
        }
      }
      v13 = (COverlayContext **)a1[1];
      for ( j = &v13[*a1]; v13 != j; ++v13 )
      {
        COverlayContext::ReleaseObsoletePlaneAssignments(*v13);
      }
      v15 = (COverlayContext **)a1[1];
      v16 = &v15[*a1];
      while ( v15 != v16 )
      {
        v17 = COverlayContext::TransferCandidatesToPlaneAssignments(*v15);
        v3 = v17;
        if ( v17 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x941u, 0LL);
          break;
        }
        ++v15;
      }
      v5 = (v20 - v19) >> 3;
      if ( v5 )
      {
        v20 -= 8 * v5;
      }
      detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v19);
      return v3;
    }
    ++v1;
  }
  return v3;
}
