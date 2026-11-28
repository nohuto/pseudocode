/*
 * XREFs of ?FetchKnownProducerCategories@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION@@PEAK@Z @ 0x180244820
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x1800781B4 (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x1801038A4 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019DB84 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1802520B4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchKnownProducerCategories_::_3_::_lambda_1___::reset @ 0x180252C0C (wil--details--lambda_call__Microsoft--Diagnostics--UtcApiManager--FetchKnownProducerCategories_-.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802EA660 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180306530 (-FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18030BC34 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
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
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rax
  __int64 v15; // rdx
  int KnownProducerCategories; // ebx
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  int v20; // ecx
  size_t v21; // rbx
  struct tagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION *v22; // rax
  unsigned int v23; // r14d
  __int64 v24; // rdx
  unsigned __int128 v25; // kr10_16
  __int64 v26; // r13
  const wchar_t *v27; // rax
  __int64 v28; // rdx
  int v29; // eax
  unsigned int v30; // esi
  struct tagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION *v31; // [rsp+40h] [rbp-78h] BYREF
  int v32[4]; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int128 v33; // [rsp+70h] [rbp-48h] BYREF
  __int64 v34; // [rsp+80h] [rbp-38h]
  _QWORD v35[2]; // [rsp+88h] [rbp-30h] BYREF
  char v36; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v11 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a3 && a4 && a5 )
      {
        v33 = 0LL;
        v34 = 0LL;
        EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v8,
                                   v9,
                                   v10);
        *(_QWORD *)v32 = a3;
        v15 = -1LL;
        do
          ++v15;
        while ( a3[v15] );
        *(_QWORD *)&v32[2] = v15;
        KnownProducerCategories = Microsoft::Diagnostics::EventTranscriptManager::FetchKnownProducerCategories(EventTranscriptManager);
        Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v17,
          v18,
          v19);
        *(_OWORD *)v32 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&qword_1804728D8);
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(
          v20,
          KnownProducerCategories,
          3,
          0,
          (__int64)v32,
          0,
          0);
        if ( KnownProducerCategories >= 0 )
        {
          v21 = 0xCCCCCCCCCCCCCCD0uLL * ((__int64)(*((_QWORD *)&v33 + 1) - v33) >> 3);
          v22 = (struct tagDIAGNOSTIC_DATA_EVENT_CATEGORY_DESCRIPTION *)operator new[](
                                                                          v21,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
          v31 = v22;
          if ( v22 )
          {
            memset_0(v22, 0, v21);
            v35[0] = &v33;
            v35[1] = &v31;
            v36 = 1;
            v23 = 0;
            v24 = v33;
            v25 = v33;
            v26 = *((_QWORD *)&v33 + 1);
            while ( (_QWORD)v25 != v26 )
            {
              *((_DWORD *)v31 + 4 * v23) = *(_DWORD *)v25;
              v27 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v25 + 8);
              v29 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)((char *)v31 + v28 + 8), v27);
              v30 = v29;
              if ( v29 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x116F,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v29);
                wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchKnownProducerCategories_::_3_::_lambda_1___::reset(v35);
                if ( (_QWORD)v33 )
                {
                  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(
                    v33,
                    *((__int64 *)&v33 + 1));
                  std::_Deallocate<16,0>((char *)v33, (const struct std::nothrow_t *)(8 * ((v34 - (__int64)v33) >> 3)));
                }
                return v30;
              }
              ++v23;
              v24 = v33;
              v25 = __PAIR128__(*((unsigned __int64 *)&v33 + 1), (__int64)v25 + 40);
            }
            v36 = 0;
            *a4 = v31;
            *a5 = -858993459 * ((*((_QWORD *)&v25 + 1) - v24) >> 3);
            v31 = 0LL;
            wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchKnownProducerCategories_::_3_::_lambda_1___::reset(v35);
            if ( (_QWORD)v33 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v33, *((__int64 *)&v33 + 1));
              std::_Deallocate<16,0>((char *)v33, (const struct std::nothrow_t *)(8 * ((v34 - (__int64)v33) >> 3)));
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x115D,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            if ( (_QWORD)v33 )
            {
              std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v33, *((__int64 *)&v33 + 1));
              std::_Deallocate<16,0>((char *)v33, (const struct std::nothrow_t *)(8 * ((v34 - (__int64)v33) >> 3)));
            }
            result = 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1158,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)KnownProducerCategories);
          if ( (_QWORD)v33 )
          {
            std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v33, *((__int64 *)&v33 + 1));
            std::_Deallocate<16,0>((char *)v33, (const struct std::nothrow_t *)(8 * ((v34 - (__int64)v33) >> 3)));
          }
          result = (unsigned int)KnownProducerCategories;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1150,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x114C,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x117B,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v12);
  }
  return result;
}
