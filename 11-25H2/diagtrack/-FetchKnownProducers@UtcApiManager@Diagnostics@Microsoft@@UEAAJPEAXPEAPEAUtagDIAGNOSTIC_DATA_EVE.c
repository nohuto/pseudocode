/*
 * XREFs of ?FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION@@PEAK@Z @ 0x180243700
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x1800781B4 (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180103884 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019DA24 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x180250914 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchKnownProducers_::_3_::_lambda_1___::reset @ 0x1802514A8 (wil--details--lambda_call__Microsoft--Diagnostics--UtcApiManager--FetchKnownProducers_--_3_--_la.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802E8F84 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180305188 (-FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UProducerDe.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18030A554 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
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
  const wchar_t *v25; // rax
  int v26; // eax
  unsigned int v27; // esi
  struct tagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION *v28; // [rsp+40h] [rbp-78h] BYREF
  int v29[4]; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int128 v30; // [rsp+70h] [rbp-48h] BYREF
  __int64 v31; // [rsp+80h] [rbp-38h]
  _QWORD v32[2]; // [rsp+88h] [rbp-30h] BYREF
  char v33; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v10 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a3 && a4 )
      {
        v30 = 0LL;
        v31 = 0LL;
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
        *(_OWORD *)v29 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&qword_1804708D8);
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
          v19 = 0x6666666666666668LL * ((__int64)(*((_QWORD *)&v30 + 1) - v30) >> 3);
          v20 = (struct tagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION *)operator new[](
                                                                          v19,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
          v28 = v20;
          if ( v20 )
          {
            memset_0(v20, 0, v19);
            v32[0] = &v30;
            v32[1] = &v28;
            v33 = 1;
            v21 = 0;
            v22 = v30;
            v23 = v30;
            v24 = *((_QWORD *)&v30 + 1);
            while ( (_QWORD)v23 != v24 )
            {
              v25 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v23 + 8);
              v26 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v28 + v21, v25);
              v27 = v26;
              if ( v26 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1117,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v26);
                wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchKnownProducers_::_3_::_lambda_1___::reset(v32);
                if ( (_QWORD)v30 )
                {
                  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(
                    v30,
                    *((__int64 *)&v30 + 1));
                  std::_Deallocate<16,0>((char *)v30, (const struct std::nothrow_t *)(8 * ((v31 - (__int64)v30) >> 3)));
                }
                return v27;
              }
              ++v21;
              v22 = v30;
              v23 = __PAIR128__(*((unsigned __int64 *)&v30 + 1), (__int64)v23 + 40);
            }
            v33 = 0;
            *a3 = v28;
            *a4 = -858993459 * ((*((_QWORD *)&v23 + 1) - v22) >> 3);
            v28 = 0LL;
            wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchKnownProducers_::_3_::_lambda_1___::reset(v32);
            if ( (_QWORD)v30 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v30, *((__int64 *)&v30 + 1));
              std::_Deallocate<16,0>((char *)v30, (const struct std::nothrow_t *)(8 * ((v31 - (__int64)v30) >> 3)));
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1106,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            if ( (_QWORD)v30 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v30, *((__int64 *)&v30 + 1));
              std::_Deallocate<16,0>((char *)v30, (const struct std::nothrow_t *)(8 * ((v31 - (__int64)v30) >> 3)));
            }
            result = 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1101,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)KnownProducers);
          if ( (_QWORD)v30 )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v30, *((__int64 *)&v30 + 1));
            std::_Deallocate<16,0>((char *)v30, (const struct std::nothrow_t *)(8 * ((v31 - (__int64)v30) >> 3)));
          }
          result = (unsigned int)KnownProducers;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10F9,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10F5,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1123,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v11);
  }
  return result;
}
