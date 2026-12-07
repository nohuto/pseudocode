/*
 * XREFs of ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z
 * Callers:
 *     ?GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UEAAJKPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAAPEAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@QEAU21@$$QEAU21@@Z
 *     ??$_Reallocate@$0A@@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAAXAEA_K@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AEAAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

// Hidden C++ exception states: #wind=3
void __fastcall GamingOverlayExperienceManager::GetNonServiceProcessListAndIds(__int64 a1, __int64 a2, int a3)
{
  int v3; // r15d
  __int64 v5; // rcx
  const char *v6; // r9
  DWORD v7; // edi
  DWORD i; // r14d
  DWORD v9; // r13d
  unsigned int v10; // r15d
  __int64 *v11; // r12
  __int128 *v12; // rcx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int64 v15; // rdx
  DWORD v17; // [rsp+28h] [rbp-1120h] BYREF
  __int128 v18; // [rsp+30h] [rbp-1118h] BYREF
  __int128 v19; // [rsp+40h] [rbp-1108h]
  _QWORD v20[14]; // [rsp+50h] [rbp-10F8h] BYREF
  DWORD cbNeeded; // [rsp+C0h] [rbp-1088h] BYREF
  __int128 v22; // [rsp+C8h] [rbp-1080h] BYREF
  __int64 v23; // [rsp+D8h] [rbp-1070h]
  __int128 v24; // [rsp+E0h] [rbp-1068h] BYREF
  __int128 v25; // [rsp+F0h] [rbp-1058h]
  unsigned __int64 v26; // [rsp+100h] [rbp-1048h] BYREF
  DWORD idProcess[1024]; // [rsp+110h] [rbp-1038h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1148h] [rbp+0h]

  v3 = a3;
  cbNeeded = 0;
  if ( K32EnumProcesses(idProcess, 0x1000u, &cbNeeded) )
  {
    try
    {
      v20[0] = L"svchost.exe";
      v20[1] = L"explorer.exe";
      v20[2] = L"runtimebroker.exe";
      v20[3] = L"services.exe";
      v20[4] = L"sihost.exe";
      v20[5] = L"dllhost.exe";
      v20[6] = L"ShellExperienceHost.exe";
      v20[7] = L"StartMenuExperienceHost.exe";
      v20[8] = L"backgroundTaskHost.exe";
      v20[9] = L"taskhostw.exe";
      v20[10] = L"TabExperienceHost.exe";
      v20[11] = L"gamebar.exe";
      v20[12] = L"GameBarPresenceWriter.exe";
      v22 = 0LL;
      v23 = 0LL;
      v7 = cbNeeded >> 2;
      v26 = cbNeeded >> 2;
      if ( cbNeeded >> 2 )
      {
        std::vector<std::pair<unsigned long,std::wstring>>::_Reallocate<0>((__int64 *)&v22, &v26);
      }
      for ( i = 0; i < v7; ++i )
      {
        v24 = 0LL;
        *(_QWORD *)&v25 = 0LL;
        *((_QWORD *)&v25 + 1) = 7LL;
        LOWORD(v24) = 0;
        v9 = idProcess[i];
        if ( v9 != v3
          && (int)GamingOverlayExperienceManager::GetPathProcessNameFromProcessId(v5, v9, (void **)&v24) >= 0 )
        {
          v10 = 0;
          v11 = v20;
          while ( v10 < 0xD )
          {
            v12 = &v24;
            if ( *((_QWORD *)&v25 + 1) > 7uLL )
            {
              v12 = (__int128 *)v24;
            }
            if ( !(unsigned int)_o__wcsicmp((__int64)v12, *v11) )
            {
              goto LABEL_19;
            }
            ++v10;
            ++v11;
          }
          v17 = v9;
          v13 = v24;
          v18 = v24;
          v14 = v25;
          v19 = v25;
          *(_QWORD *)&v25 = 0LL;
          *((_QWORD *)&v25 + 1) = 7LL;
          LOWORD(v24) = 0;
          v15 = *((_QWORD *)&v22 + 1);
          if ( *((_QWORD *)&v22 + 1) == v23 )
          {
            std::vector<std::pair<unsigned long,std::wstring>>::_Emplace_reallocate<std::pair<unsigned long,std::wstring>>(
              (__int64 *)&v22,
              *((__int64 *)&v22 + 1),
              (__int64)&v17);
          }
          else
          {
            **((_DWORD **)&v22 + 1) = v9;
            *(_OWORD *)(v15 + 8) = v13;
            *(_OWORD *)(v15 + 24) = v14;
            *(_QWORD *)&v19 = 0LL;
            *((_QWORD *)&v19 + 1) = 7LL;
            LOWORD(v18) = 0;
            *((_QWORD *)&v22 + 1) += 40LL;
          }
          std::wstring::_Tidy_deallocate((void **)&v18);
LABEL_19:
          v3 = a3;
        }
        std::wstring::_Tidy_deallocate((void **)&v24);
      }
      if ( (__int128 *)a2 != &v22 )
      {
        std::vector<std::pair<unsigned long,std::wstring>>::_Tidy(a2);
        *(_OWORD *)a2 = v22;
        *(_QWORD *)(a2 + 16) = v23;
        v22 = 0LL;
        v23 = 0LL;
      }
    }
    catch ( std::bad_alloc )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        2900LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)0x8007000ELL);
    }
    std::vector<std::pair<unsigned long,std::wstring>>::_Tidy((__int64)&v22);
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xB14,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      v6);
  }
}
