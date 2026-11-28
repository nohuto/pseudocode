/*
 * XREFs of ?FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION@@PEAK@Z @ 0x180288320
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180095914 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x18016765C (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180201C2C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x180295960 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchKnownProducerCategories_::_3_::_lambda_1___::reset @ 0x180296508 (wil--details--lambda_call__Microsoft--Diagnostics--UtcApiManager--FetchKnownProducerCategories_-.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x180308058 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1803237A8 (-FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x180328ADC (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchKnownProducerCategories(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const wchar_t *a3,
        struct tagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION **a4,
        unsigned int *a5)
{
  int ApiSession; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  struct Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  Microsoft::Diagnostics::EventTranscriptManager *v17; // r9
  int KnownProducerCategories; // ebx
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  int v22; // ecx
  size_t v23; // rbx
  struct tagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION *v24; // rax
  unsigned int v25; // r14d
  __int64 v26; // rdx
  unsigned __int128 v27; // kr10_16
  __int64 v28; // r13
  __int64 v29; // r8
  const wchar_t *v30; // rdx
  int v31; // eax
  unsigned int v32; // esi
  struct tagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION *v33; // [rsp+40h] [rbp-68h] BYREF
  int v34[4]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v35[2]; // [rsp+60h] [rbp-48h] BYREF
  char v36; // [rsp+70h] [rbp-38h]
  unsigned __int128 v37; // [rsp+78h] [rbp-30h] BYREF
  __int64 v38; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v11 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a3 && a4 && a5 )
      {
        v37 = 0LL;
        v38 = 0LL;
        EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v8,
                                   v9,
                                   v10);
        *(_QWORD *)v34 = a3;
        *(_QWORD *)&v34[2] = std::_WChar_traits<wchar_t>::length((__int64)a3, v15, v16, EventTranscriptManager);
        KnownProducerCategories = Microsoft::Diagnostics::EventTranscriptManager::FetchKnownProducerCategories(v17);
        Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v19,
          v20,
          v21);
        *(_OWORD *)v34 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_180487968, v35);
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
          v22,
          KnownProducerCategories,
          3,
          0,
          (__int64)v34,
          0,
          0);
        if ( KnownProducerCategories >= 0 )
        {
          v23 = 0xCCCCCCCCCCCCCCD0uLL * ((__int64)(*((_QWORD *)&v37 + 1) - v37) >> 3);
          v24 = (struct tagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION *)operator new[](
                                                                          v23,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
          v33 = v24;
          if ( v24 )
          {
            memset_0(v24, 0, v23);
            v35[0] = &v37;
            v35[1] = &v33;
            v36 = 1;
            v25 = 0;
            v26 = v37;
            v27 = v37;
            v28 = *((_QWORD *)&v37 + 1);
            while ( (_QWORD)v27 != v28 )
            {
              v29 = 16LL * v25;
              *(_DWORD *)((char *)v33 + v29) = *(_DWORD *)v27;
              v30 = (const wchar_t *)(v27 + 8);
              if ( *(_QWORD *)(v27 + 32) > 7uLL )
                v30 = *(const wchar_t **)v30;
              v31 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v33 + v29 + 8), v30);
              v32 = v31;
              if ( v31 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x116E,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v31);
                wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchKnownProducerCategories_::_3_::_lambda_1___::reset(v35);
                if ( (_QWORD)v37 )
                {
                  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(
                    v37,
                    *((__int64 *)&v37 + 1));
                  std::_Deallocate<16>((void *)v37, (struct std::nothrow_t *)(8 * ((v38 - (__int64)v37) >> 3)));
                }
                return v32;
              }
              ++v25;
              v26 = v37;
              v27 = __PAIR128__(*((unsigned __int64 *)&v37 + 1), (__int64)v27 + 40);
            }
            v36 = 0;
            *a4 = v33;
            *a5 = -858993459 * ((*((_QWORD *)&v27 + 1) - v26) >> 3);
            v33 = 0LL;
            wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchKnownProducerCategories_::_3_::_lambda_1___::reset(v35);
            if ( (_QWORD)v37 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v37, *((__int64 *)&v37 + 1));
              std::_Deallocate<16>((void *)v37, (struct std::nothrow_t *)(8 * ((v38 - (__int64)v37) >> 3)));
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x115C,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            if ( (_QWORD)v37 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v37, *((__int64 *)&v37 + 1));
              std::_Deallocate<16>((void *)v37, (struct std::nothrow_t *)(8 * ((v38 - (__int64)v37) >> 3)));
            }
            result = 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1157,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)KnownProducerCategories);
          if ( (_QWORD)v37 )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v37, *((__int64 *)&v37 + 1));
            std::_Deallocate<16>((void *)v37, (struct std::nothrow_t *)(8 * ((v38 - (__int64)v37) >> 3)));
          }
          result = (unsigned int)KnownProducerCategories;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x114F,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x114B,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x117A,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v12);
  }
  return result;
}
