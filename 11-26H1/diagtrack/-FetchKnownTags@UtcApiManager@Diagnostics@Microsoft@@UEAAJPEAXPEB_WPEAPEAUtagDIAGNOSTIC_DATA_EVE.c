/*
 * XREFs of ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x180288AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180095914 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180201C2C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@YAXPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@0@QEAV10@AEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@0@@Z @ 0x18022EC28 (--$_Destroy_range@V-$allocator@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchKnownTags_::_3_::_lambda_1_::operator() @ 0x18027F858 (_Microsoft--Diagnostics--UtcApiManager--FetchKnownTags_--_3_--_lambda_1_--operator().c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x180295960 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x180308058 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180323CA4 (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x180328ADC (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchKnownTags(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const wchar_t *a3,
        struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION **a4,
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
  int KnownTags; // ebx
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  int v22; // ecx
  struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION *v23; // rax
  unsigned int v24; // r15d
  __int64 v25; // rcx
  unsigned __int128 v26; // kr10_16
  __int64 v27; // rax
  const wchar_t *v28; // rdx
  int v29; // eax
  unsigned int v30; // esi
  __int64 v31; // rdx
  __int64 v32; // r8
  const wchar_t *v33; // rdx
  int v34; // eax
  unsigned int v35; // esi
  __int64 v36; // rdx
  __int64 v37; // r8
  unsigned __int128 v38; // [rsp+40h] [rbp-78h] BYREF
  __int64 v39; // [rsp+50h] [rbp-68h]
  struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION *v40; // [rsp+58h] [rbp-60h] BYREF
  int v41[4]; // [rsp+60h] [rbp-58h] BYREF
  void **v42[2]; // [rsp+70h] [rbp-48h] BYREF
  char v43; // [rsp+80h] [rbp-38h]
  _QWORD v44[3]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v11 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a3 && a4 && a5 )
      {
        v38 = 0LL;
        v39 = 0LL;
        EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v8,
                                   v9,
                                   v10);
        *(_QWORD *)v41 = a3;
        *(_QWORD *)&v41[2] = std::_WChar_traits<wchar_t>::length((__int64)a3, v15, v16, EventTranscriptManager);
        KnownTags = Microsoft::Diagnostics::EventTranscriptManager::FetchKnownTags(v17);
        Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v19,
          v20,
          v21);
        *(_OWORD *)v41 = *(_OWORD *)std::wstring::operator std::wstring_view(qword_180487968, v44);
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(v22, KnownTags, 3, 0, (__int64)v41, 0, 0);
        if ( KnownTags >= 0 )
        {
          v23 = (struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION *)operator new[](
                                                                     0x5555555555555558LL
                                                                   * ((__int64)(*((_QWORD *)&v38 + 1) - v38) >> 3),
                                                                     (const struct std::nothrow_t *)&std::nothrow);
          v40 = v23;
          if ( v23 )
          {
            memset_0(v23, 0, 0x5555555555555558LL * ((__int64)(*((_QWORD *)&v38 + 1) - v38) >> 3));
            v42[0] = (void **)&v38;
            v42[1] = (void **)&v40;
            v43 = 1;
            v24 = 0;
            v25 = v38;
            v26 = v38;
            v27 = *((_QWORD *)&v38 + 1);
            *(_QWORD *)v41 = *((_QWORD *)&v38 + 1);
            while ( (_QWORD)v26 != v27 )
            {
              *((_DWORD *)v40 + 6 * v24) = *(_DWORD *)v26;
              v28 = (const wchar_t *)(v26 + 8);
              if ( *(_QWORD *)(v26 + 32) > 7uLL )
                v28 = *(const wchar_t **)v28;
              v29 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v40 + 3 * v24 + 1, v28);
              v30 = v29;
              if ( v29 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x10EA,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v29);
                if ( v43 )
                {
                  v43 = 0;
                  Microsoft::Diagnostics::UtcApiManager::FetchKnownTags_::_3_::_lambda_1_::operator()(
                    v42,
                    v31,
                    v32,
                    (__int64)v12);
                }
                if ( (_QWORD)v38 )
                {
                  std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
                    v38,
                    *((__int64 *)&v38 + 1));
                  std::_Deallocate<16>((void *)v38, (struct std::nothrow_t *)(8 * ((v39 - (__int64)v38) >> 3)));
                }
                return v30;
              }
              v33 = (const wchar_t *)(v26 + 40);
              if ( *(_QWORD *)(v26 + 64) > 7uLL )
                v33 = *(const wchar_t **)v33;
              v34 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v40 + 3 * v24 + 2, v33);
              v35 = v34;
              if ( v34 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x10EB,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v34);
                if ( v43 )
                {
                  v43 = 0;
                  Microsoft::Diagnostics::UtcApiManager::FetchKnownTags_::_3_::_lambda_1_::operator()(
                    v42,
                    v36,
                    v37,
                    (__int64)v12);
                }
                if ( (_QWORD)v38 )
                {
                  std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
                    v38,
                    *((__int64 *)&v38 + 1));
                  std::_Deallocate<16>((void *)v38, (struct std::nothrow_t *)(8 * ((v39 - (__int64)v38) >> 3)));
                }
                return v35;
              }
              ++v24;
              v25 = v38;
              v27 = *(_QWORD *)v41;
              v26 = __PAIR128__(*((unsigned __int64 *)&v38 + 1), (__int64)v26 + 72);
            }
            v43 = 0;
            *a4 = v40;
            *a5 = 954437177 * ((*((_QWORD *)&v26 + 1) - v25) >> 3);
            v40 = 0LL;
            if ( v25 )
            {
              std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
                v25,
                *((__int64 *)&v26 + 1));
              std::_Deallocate<16>((void *)v38, (struct std::nothrow_t *)(8 * ((v39 - (__int64)v38) >> 3)));
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10D1,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            if ( (_QWORD)v38 )
            {
              std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
                v38,
                *((__int64 *)&v38 + 1));
              std::_Deallocate<16>((void *)v38, (struct std::nothrow_t *)(8 * ((v39 - (__int64)v38) >> 3)));
            }
            result = 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10CC,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)KnownTags);
          if ( (_QWORD)v38 )
          {
            std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
              v38,
              *((__int64 *)&v38 + 1));
            std::_Deallocate<16>((void *)v38, (struct std::nothrow_t *)(8 * ((v39 - (__int64)v38) >> 3)));
          }
          result = (unsigned int)KnownTags;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10C4,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10C0,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10F7,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v12);
  }
  return result;
}
