/*
 * XREFs of ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x180243AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180103884 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019DA24 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@YAXPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@0@QEAV10@AEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@0@@Z @ 0x1801CBAA4 (--$_Destroy_range@V-$allocator@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchKnownTags_::_3_::_lambda_1_::operator() @ 0x18023A728 (_Microsoft--Diagnostics--UtcApiManager--FetchKnownTags_--_3_--_lambda_1_--operator().c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x180250914 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802E8F84 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1803053CC (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K1@Z @ 0x18030A554 (-ReportQueryIfFailed@EventTranscriptManager@Diagnostics@Microsoft@@QEBAXJVQueryKind@EnumDetails@.c)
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
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rax
  __int64 v15; // rdx
  int KnownTags; // edi
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  int v20; // ecx
  struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION *v21; // rax
  unsigned int v22; // r14d
  __int64 v23; // rcx
  unsigned __int128 v24; // kr10_16
  __int64 v25; // rax
  const wchar_t *v26; // rax
  int v27; // eax
  unsigned int v28; // esi
  __int64 v29; // rdx
  __int64 v30; // r8
  const wchar_t *v31; // rax
  int v32; // eax
  unsigned int v33; // esi
  __int64 v34; // rdx
  __int64 v35; // r8
  unsigned __int128 v36; // [rsp+40h] [rbp-78h] BYREF
  __int64 v37; // [rsp+50h] [rbp-68h]
  struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION *v38; // [rsp+58h] [rbp-60h] BYREF
  int v39[4]; // [rsp+60h] [rbp-58h] BYREF
  void **v40[2]; // [rsp+70h] [rbp-48h] BYREF
  char v41; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
    v11 = ApiSession;
    if ( ApiSession >= 0 )
    {
      if ( a3 && a4 && a5 )
      {
        v36 = 0LL;
        v37 = 0LL;
        EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v8,
                                   v9,
                                   v10);
        *(_QWORD *)v39 = a3;
        v15 = -1LL;
        do
          ++v15;
        while ( a3[v15] );
        *(_QWORD *)&v39[2] = v15;
        KnownTags = Microsoft::Diagnostics::EventTranscriptManager::FetchKnownTags(EventTranscriptManager);
        Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v17,
          v18,
          v19);
        *(_OWORD *)v39 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&qword_1804708D8);
        Microsoft::Diagnostics::EventTranscriptManager::ReportQueryIfFailed(v20, KnownTags, 3, 0, (__int64)v39, 0, 0);
        if ( KnownTags >= 0 )
        {
          v21 = (struct tagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION *)operator new[](
                                                                     0x5555555555555558LL
                                                                   * ((__int64)(*((_QWORD *)&v36 + 1) - v36) >> 3),
                                                                     (const struct std::nothrow_t *)&std::nothrow);
          v38 = v21;
          if ( v21 )
          {
            memset_0(v21, 0, 0x5555555555555558LL * ((__int64)(*((_QWORD *)&v36 + 1) - v36) >> 3));
            v40[0] = (void **)&v36;
            v40[1] = (void **)&v38;
            v41 = 1;
            v22 = 0;
            v23 = v36;
            v24 = v36;
            v25 = *((_QWORD *)&v36 + 1);
            *(_QWORD *)v39 = *((_QWORD *)&v36 + 1);
            while ( (_QWORD)v24 != v25 )
            {
              *((_DWORD *)v38 + 6 * v22) = *(_DWORD *)v24;
              v26 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v24 + 8);
              v27 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v38 + 3 * v22 + 1, v26);
              v28 = v27;
              if ( v27 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x10D6,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v27);
                if ( v41 )
                {
                  v41 = 0;
                  Microsoft::Diagnostics::UtcApiManager::FetchKnownTags_::_3_::_lambda_1_::operator()(
                    v40,
                    v29,
                    v30,
                    (__int64)v12);
                }
                if ( (_QWORD)v36 )
                {
                  std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
                    v36,
                    *((__int64 *)&v36 + 1));
                  std::_Deallocate<16,0>((char *)v36, (const struct std::nothrow_t *)(8 * ((v37 - (__int64)v36) >> 3)));
                }
                return v28;
              }
              v31 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v24 + 40);
              v32 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)v38 + 3 * v22 + 2, v31);
              v33 = v32;
              if ( v32 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x10D7,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v32);
                if ( v41 )
                {
                  v41 = 0;
                  Microsoft::Diagnostics::UtcApiManager::FetchKnownTags_::_3_::_lambda_1_::operator()(
                    v40,
                    v34,
                    v35,
                    (__int64)v12);
                }
                if ( (_QWORD)v36 )
                {
                  std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
                    v36,
                    *((__int64 *)&v36 + 1));
                  std::_Deallocate<16,0>((char *)v36, (const struct std::nothrow_t *)(8 * ((v37 - (__int64)v36) >> 3)));
                }
                return v33;
              }
              ++v22;
              v23 = v36;
              v25 = *(_QWORD *)v39;
              v24 = __PAIR128__(*((unsigned __int64 *)&v36 + 1), (__int64)v24 + 72);
            }
            v41 = 0;
            *a4 = v38;
            *a5 = 954437177 * ((*((_QWORD *)&v24 + 1) - v23) >> 3);
            v38 = 0LL;
            if ( v23 )
            {
              std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
                v23,
                *((__int64 *)&v24 + 1));
              std::_Deallocate<16,0>((char *)v36, (const struct std::nothrow_t *)(8 * ((v37 - (__int64)v36) >> 3)));
            }
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10BD,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            if ( (_QWORD)v36 )
            {
              std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
                v36,
                *((__int64 *)&v36 + 1));
              std::_Deallocate<16,0>((char *)v36, (const struct std::nothrow_t *)(8 * ((v37 - (__int64)v36) >> 3)));
            }
            result = 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10B8,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)KnownTags);
          if ( (_QWORD)v36 )
          {
            std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
              v36,
              *((__int64 *)&v36 + 1));
            std::_Deallocate<16,0>((char *)v36, (const struct std::nothrow_t *)(8 * ((v37 - (__int64)v36) >> 3)));
          }
          result = (unsigned int)KnownTags;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10B0,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10AC,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)ApiSession);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10E3,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v12);
  }
  return result;
}
