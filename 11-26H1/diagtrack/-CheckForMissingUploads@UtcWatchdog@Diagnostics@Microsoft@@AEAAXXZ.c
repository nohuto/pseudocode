/*
 * XREFs of ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180264254
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004E49C (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180028900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800293C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?front@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x18002B2B8 (-front@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18007A2C4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x1800983B4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1801572F4 (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x180157384 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 *     ?_Getal@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAAEAV?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@XZ @ 0x180167840 (-_Getal@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$un.c)
 *     ??0_lambda_937d380654d1efba8ca057f4b37016c7_@@QEAA@PEAU?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@Z @ 0x18016AFC4 (--0_lambda_937d380654d1efba8ca057f4b37016c7_@@QEAA@PEAU-$_Task_impl@V-$shared_ptr@UHttpResponse@.c)
 *     ?empty@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBA_NXZ @ 0x18019D134 (-empty@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEBA_NXZ.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x1801A3660 (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 *     ?GetUtcStartTickCount@LifetimeManager@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801A5A24 (-GetUtcStartTickCount@LifetimeManager@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetAllHiddenMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBAAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@@std@@XZ @ 0x1801AB288 (-GetAllHiddenMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBAAEBV-$map@V-$basic_string@_WU-$c.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1801F9930 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?GetDimensionFields@InlineMetricEventSettings@Diagnostics@Microsoft@@UEBAAEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1801F9940 (-GetDimensionFields@InlineMetricEventSettings@Diagnostics@Microsoft@@UEBAAEBV-$vector@V-$shared_.c)
 *     ??1?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x1801FACF4 (--1-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Subscript@?$deque@_KV?$allocator@_K@std@@@std@@AEAAAEA_K_K@Z @ 0x180236430 (-_Subscript@-$deque@_KV-$allocator@_K@std@@@std@@AEAAAEA_K_K@Z.c)
 *     ??$_Find@V?$basic_zstring_view@_W@wil@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x180260FDC (--$_Find@V-$basic_zstring_view@_W@wil@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits.c)
 *     ??$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA?AV?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180261D28 (--$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA-AV-$.c)
 *     ??0?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180261F78 (--0-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z @ 0x180266904 (-ReportExceptionEx@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAXAEBU_CONTEXT@@0@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads(Microsoft::Diagnostics::UtcWatchdog *this)
{
  Microsoft::Diagnostics::LifetimeManager *v1; // rax
  Microsoft::Diagnostics::LifetimeManager *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  Microsoft::Diagnostics::LifetimeManager *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  struct Microsoft::Diagnostics::MetadataEngine *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  _QWORD *DimensionFields; // rax
  Microsoft::Diagnostics::LifetimeManager *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  unsigned int v20; // eax
  HANDLE CurrentThread; // rax
  Microsoft::Diagnostics::WerUploadTimesMetadata *v22; // [rsp+38h] [rbp-6D0h] BYREF
  std::_Ref_count_base *v23; // [rsp+40h] [rbp-6C8h]
  __int64 v24; // [rsp+48h] [rbp-6C0h] BYREF
  std::_Ref_count_base *v25; // [rsp+50h] [rbp-6B8h]
  BOOL v26; // [rsp+58h] [rbp-6B0h]
  int v27; // [rsp+5Ch] [rbp-6ACh]
  int Qword; // [rsp+60h] [rbp-6A8h]
  char *v29; // [rsp+68h] [rbp-6A0h]
  unsigned __int64 v30; // [rsp+70h] [rbp-698h] BYREF
  int v31; // [rsp+78h] [rbp-690h]
  int v32[2]; // [rsp+80h] [rbp-688h]
  __int64 AllHiddenMetadata; // [rsp+88h] [rbp-680h]
  __int64 *v34; // [rsp+90h] [rbp-678h]
  __int64 v35; // [rsp+98h] [rbp-670h] BYREF
  _QWORD *v36; // [rsp+A0h] [rbp-668h]
  __int64 v37; // [rsp+A8h] [rbp-660h]
  __int64 v38; // [rsp+B0h] [rbp-658h]
  __int64 v39; // [rsp+B8h] [rbp-650h]
  _QWORD v40[9]; // [rsp+C0h] [rbp-648h] BYREF
  unsigned __int64 v41; // [rsp+108h] [rbp-600h]
  unsigned __int64 v42; // [rsp+110h] [rbp-5F8h]
  _QWORD *v43; // [rsp+118h] [rbp-5F0h]
  _QWORD *v44; // [rsp+120h] [rbp-5E8h]
  __int64 v45; // [rsp+128h] [rbp-5E0h]
  __int64 v46; // [rsp+130h] [rbp-5D8h]
  Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // [rsp+138h] [rbp-5D0h]
  wil::details::in1diag3 *v48; // [rsp+140h] [rbp-5C8h]
  void *v49; // [rsp+148h] [rbp-5C0h]
  ULONGLONG v50; // [rsp+150h] [rbp-5B8h]
  __int64 v51; // [rsp+158h] [rbp-5B0h]
  _BYTE v52[40]; // [rsp+160h] [rbp-5A8h] BYREF
  _BYTE v53[40]; // [rsp+188h] [rbp-580h] BYREF
  __int128 v54; // [rsp+1B0h] [rbp-558h]
  __int128 v55; // [rsp+1C0h] [rbp-548h] BYREF
  _OWORD v56[3]; // [rsp+1D0h] [rbp-538h] BYREF
  int v57[4]; // [rsp+200h] [rbp-508h] BYREF
  int v58[4]; // [rsp+210h] [rbp-4F8h] BYREF
  __int128 v59; // [rsp+220h] [rbp-4E8h]
  _CONTEXT ContextRecord; // [rsp+230h] [rbp-4D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+708h] [rbp+0h]

  v1 = Microsoft::Diagnostics::Global::LifetimeManager();
  v50 = Microsoft::Diagnostics::LifetimeManager::GetUtcStartTickCount(v1) + 172800000;
  if ( v50 <= GetTickCount64() )
  {
    v2 = Microsoft::Diagnostics::Global::LifetimeManager();
    MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(v2, v3, v4, v5);
    AllHiddenMetadata = Microsoft::Diagnostics::MetadataEngine::GetAllHiddenMetadata((__int64)MetadataEngine);
    v51 = std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal(AllHiddenMetadata);
    v37 = std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Find<wil::basic_zstring_view<wchar_t>>(
            AllHiddenMetadata,
            (__int64)&off_1803AA6D0);
    _lambda_937d380654d1efba8ca057f4b37016c7_::_lambda_937d380654d1efba8ca057f4b37016c7_(&v35, v37);
    v7 = Microsoft::Diagnostics::Global::LifetimeManager();
    v11 = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(v7, v8, v9, v10);
    v38 = Microsoft::Diagnostics::MetadataEngine::GetAllHiddenMetadata((__int64)v11);
    v34 = (__int64 *)std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Getal(v38);
    v39 = *v34;
    _lambda_937d380654d1efba8ca057f4b37016c7_::_lambda_937d380654d1efba8ca057f4b37016c7_(v40, v39);
    v40[1] = v40;
    v26 = v35 == v40[0];
    if ( v35 != v40[0] )
    {
      v40[2] = v35 + 32;
      v40[3] = v35 + 32;
      v40[4] = v35 + 32;
      v40[5] = v35 + 32;
      std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(&v24, v35 + 64);
      std::static_pointer_cast<Microsoft::Diagnostics::WerUploadTimesMetadata,Microsoft::Diagnostics::Metadata>(
        (__int64 *)&v22,
        (__int64)&v24);
      v40[6] = v22;
      v40[7] = v22;
      v40[8] = v22;
      Microsoft::Diagnostics::WerUploadTimesMetadata::GetWerUploadTimesInTicks(v22, (__int64)v52);
      v41 = *(_QWORD *)Microsoft::Diagnostics::InlineMetricEventSettings::GetDimensionFields((__int64)v52);
      v42 = v41;
      if ( v41 >= 2 )
      {
        v45 = *(_QWORD *)std::queue<unsigned __int64>::front((__int64)v52, v12, v13, v14);
        v36 = v52;
        DimensionFields = (_QWORD *)Microsoft::Diagnostics::InlineMetricEventSettings::GetDimensionFields((__int64)v52);
        v43 = (_QWORD *)std::deque<unsigned __int64>::_Subscript(v36, *DimensionFields - 1LL);
        v44 = v43;
        v46 = *v43;
        if ( v46 - v45 >= 1800000 )
        {
          v16 = Microsoft::Diagnostics::Global::LifetimeManager();
          AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(v16, v17, v18, v19);
          Microsoft::Diagnostics::AsimovUploadQueue::GetSuccessfulUploadTimesInTicks(AsimovUploadQueue, (__int64)v53);
          if ( std::queue<unsigned __int64>::empty((__int64)v53) )
          {
            *(_FILETIME *)v32 = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
            v30 = 0LL;
            v59 = *(_OWORD *)&off_1803AA6E0;
            v54 = *(_OWORD *)&off_1803AA6C0;
            v55 = *(_OWORD *)&off_1803AA6E0;
            v56[0] = *(_OWORD *)&off_1803AA6C0;
            Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v56, &v55, &v30);
            if ( Qword >= 0 || (v27 = -2147024894, v31 = -2147024894, Qword == -2147024894) )
            {
              if ( v30 && v30 + 12096000000000LL > *(_QWORD *)v32 && v30 <= *(_QWORD *)v32 )
              {
                std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
                std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
                if ( v23 )
                  std::_Ref_count_base::_Decref(v23);
                if ( v25 )
                  std::_Ref_count_base::_Decref(v25);
              }
              else
              {
                v56[1] = *(_OWORD *)&off_1803AA6E0;
                v56[2] = *(_OWORD *)&off_1803AA6C0;
                *(_OWORD *)v57 = *(_OWORD *)&off_1803AA6E0;
                *(_OWORD *)v58 = *(_OWORD *)&off_1803AA6C0;
                v20 = Microsoft::Diagnostics::Utils::Registry::SetQword(
                        HKEY_LOCAL_MACHINE,
                        (__int64)v58,
                        v57,
                        *(__int64 *)v32,
                        0);
                LODWORD(v29) = wil::verify_hresult<long>(v20);
                v48 = retaddr;
                if ( (int)v29 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    v48,
                    (void *)0x2DA,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
                    (const char *)(unsigned int)v29);
                memset(&ContextRecord, 0, sizeof(ContextRecord));
                RtlCaptureContext(&ContextRecord);
                v49 = retaddr;
                CurrentThread = GetCurrentThread();
                Microsoft::Diagnostics::UtcWatchdog::ReportExceptionEx(
                  this,
                  0x87C52006,
                  CurrentThread,
                  &ContextRecord,
                  v49);
                std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
                std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
                if ( v23 )
                  std::_Ref_count_base::_Decref(v23);
                if ( v25 )
                  std::_Ref_count_base::_Decref(v25);
              }
            }
            else
            {
              std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
              std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
              if ( v23 )
                std::_Ref_count_base::_Decref(v23);
              if ( v25 )
                std::_Ref_count_base::_Decref(v25);
            }
          }
          else
          {
            std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
            std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
            if ( v23 )
              std::_Ref_count_base::_Decref(v23);
            if ( v25 )
              std::_Ref_count_base::_Decref(v25);
          }
        }
        else
        {
          std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
          if ( v23 )
            std::_Ref_count_base::_Decref(v23);
          if ( v25 )
            std::_Ref_count_base::_Decref(v25);
        }
      }
      else
      {
        std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>();
        if ( v23 )
          std::_Ref_count_base::_Decref(v23);
        if ( v25 )
          std::_Ref_count_base::_Decref(v25);
      }
    }
  }
}
