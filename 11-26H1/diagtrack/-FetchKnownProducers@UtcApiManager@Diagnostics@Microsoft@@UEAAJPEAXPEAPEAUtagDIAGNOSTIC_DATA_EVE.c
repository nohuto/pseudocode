/*
 * XREFs of ?FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION@@PEAK@Z @ 0x180288700
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180095914 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x18016765C (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180201C2C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x180295960 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchKnownProducers_::_3_::_lambda_1___::reset @ 0x1802965A4 (wil--details--lambda_call__Microsoft--Diagnostics--UtcApiManager--FetchKnownProducers_--_3_--_la.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x180308058 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180323A84 (-FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UProducerDe.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x180328ADC (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchKnownProducers(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        struct tagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION **a3,
        unsigned int *a4)
{
  int ApiSession; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rcx
  int KnownProducers; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  int v18; // ecx
  size_t v19; // rbx
  struct tagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION *v20; // rax
  unsigned int v21; // r14d
  __int64 v22; // rdx
  unsigned __int128 v23; // kr10_16
  __int64 v24; // r13
  const wchar_t *v25; // rdx
  int v26; // eax
  unsigned int v27; // esi
  struct tagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION *v28; // [rsp+40h] [rbp-68h] BYREF
  int v29[4]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v30[2]; // [rsp+60h] [rbp-48h] BYREF
  char v31; // [rsp+70h] [rbp-38h]
  unsigned __int128 v32; // [rsp+78h] [rbp-30h] BYREF
  __int64 v33; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v10 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a3 && a4 )
      {
        v32 = 0LL;
        v33 = 0LL;
        EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v7,
                                   v8,
                                   v9);
        KnownProducers = Microsoft::Diagnostics::EventTranscriptManager::FetchKnownProducers(EventTranscriptManager);
        Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v15,
          v16,
          v17);
        *(_OWORD *)v29 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_180487968, v30);
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
          v18,
          KnownProducers,
          3,
          0,
          (__int64)v29,
          0,
          0);
        if ( KnownProducers >= 0 )
        {
          v19 = 0x6666666666666668LL * ((__int64)(*((_QWORD *)&v32 + 1) - v32) >> 3);
          v20 = (struct tagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION *)operator new[](
                                                                          v19,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
          v28 = v20;
          if ( v20 )
          {
            memset_0(v20, 0, v19);
            v30[0] = &v32;
            v30[1] = &v28;
            v31 = 1;
            v21 = 0;
            v22 = v32;
            v23 = v32;
            v24 = *((_QWORD *)&v32 + 1);
            while ( (_QWORD)v23 != v24 )
            {
              v25 = (const wchar_t *)(v23 + 8);
              if ( *(_QWORD *)(v23 + 32) > 7uLL )
                v25 = *(const wchar_t **)v25;
              v26 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v28 + v21, v25);
              v27 = v26;
              if ( v26 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x112B,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v26);
                wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchKnownProducers_::_3_::_lambda_1___::reset(v30);
                if ( (_QWORD)v32 )
                {
                  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(
                    v32,
                    *((__int64 *)&v32 + 1));
                  std::_Deallocate<16>((void *)v32, (struct std::nothrow_t *)(8 * ((v33 - (__int64)v32) >> 3)));
                }
                return v27;
              }
              ++v21;
              v22 = v32;
              v23 = __PAIR128__(*((unsigned __int64 *)&v32 + 1), (__int64)v23 + 40);
            }
            v31 = 0;
            *a3 = v28;
            *a4 = -858993459 * ((*((_QWORD *)&v23 + 1) - v22) >> 3);
            v28 = 0LL;
            wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchKnownProducers_::_3_::_lambda_1___::reset(v30);
            if ( (_QWORD)v32 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v32, *((__int64 *)&v32 + 1));
              std::_Deallocate<16>((void *)v32, (struct std::nothrow_t *)(8 * ((v33 - (__int64)v32) >> 3)));
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x111A,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            if ( (_QWORD)v32 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v32, *((__int64 *)&v32 + 1));
              std::_Deallocate<16>((void *)v32, (struct std::nothrow_t *)(8 * ((v33 - (__int64)v32) >> 3)));
            }
            result = 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1115,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)KnownProducers);
          if ( (_QWORD)v32 )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v32, *((__int64 *)&v32 + 1));
            std::_Deallocate<16>((void *)v32, (struct std::nothrow_t *)(8 * ((v33 - (__int64)v32) >> 3)));
          }
          result = (unsigned int)KnownProducers;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x110D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1109,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1137,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v11);
  }
  return result;
}
