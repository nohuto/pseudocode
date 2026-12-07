/*
 * XREFs of ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?UserInitialize@@YAJXZ
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?PreAllocateForPrimaryMonitorChange@@YAHXZ
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _guard_dispatch_icall
 *     _SetDPIinSetup_::_2_::CleanupUnicodeString::_CleanupUnicodeString
 *     DrvGetCurrentDpiInfoFromHDev
 *     DrvSetDisplayConfig
 *     GetDpiSetting
 *     GreReinitializeDpiSetting
 *     GreReinitializeStockFonts
 *     GreUpdateSharedDevCaps
 *     memset
 *     SetDpiSetting
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall SetDPIinSetup(struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a1)
{
  unsigned int v1; // edi
  char v3; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // r15d
  __int64 v12; // rcx
  unsigned int v13; // r14d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int (*v22)(void); // rax
  int (*v23)(void); // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  int (*v31)(void); // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  int (__fastcall *v36)(__int64, bool); // rax
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rcx
  struct _MDEV *v49; // rbx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rbx
  __int64 v63; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v65; // rdx
  __int64 v66; // rcx
  int updated; // eax
  __int64 v68; // rcx
  char v69; // bl
  __int64 v70; // rax
  __int64 v71; // [rsp+40h] [rbp-D0h]
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-80h] BYREF
  UNICODE_STRING *p_DestinationString; // [rsp+A0h] [rbp-70h] BYREF
  UNICODE_STRING String2; // [rsp+A8h] [rbp-68h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+C0h] [rbp-50h] BYREF
  __int64 v76; // [rsp+F8h] [rbp-18h]
  int v77; // [rsp+100h] [rbp-10h]
  __int64 v78; // [rsp+108h] [rbp-8h]
  __int64 v79; // [rsp+110h] [rbp+0h]
  int v80; // [rsp+118h] [rbp+8h]
  __int64 v81; // [rsp+120h] [rbp+10h]
  int v82; // [rsp+128h] [rbp+18h]
  _DWORD v83[32]; // [rsp+130h] [rbp+20h] BYREF
  bool v84; // [rsp+1C8h] [rbp+B8h] BYREF
  int v85; // [rsp+1D0h] [rbp+C0h] BYREF
  struct _MDEV *v86; // [rsp+1D8h] [rbp+C8h] BYREF

  v1 = 0;
  QueryTable.Flags = 292;
  v85 = 0;
  QueryTable.Name = L"ImageState";
  v86 = 0LL;
  QueryTable.EntryContext = &DestinationString;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultType = 16777217;
  QueryTable.DefaultData = 0LL;
  DestinationString = 0LL;
  QueryTable.DefaultLength = 0;
  String2 = 0LL;
  v76 = 0LL;
  v77 = 0;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0;
  v81 = 0LL;
  v82 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  p_DestinationString = &DestinationString;
  if ( RtlQueryRegistryValues(
         0,
         L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\State",
         &QueryTable,
         0LL,
         0LL) < 0 )
  {
    RtlDeleteRegistryValue(
      0,
      L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\DPI",
      L"Overrode");
    if ( DestinationString.Buffer )
    {
      RtlFreeUnicodeString(&DestinationString);
    }
    return 0LL;
  }
  else
  {
    RtlInitUnicodeString(&String2, L"IMAGE_STATE_SPECIALIZE_RESEAL_TO_OOBE");
    v3 = 1;
    if ( RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
    {
      RtlInitUnicodeString(&String2, L"IMAGE_STATE_COMPLETE");
      if ( !RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
      {
        RtlDeleteRegistryValue(
          0,
          L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\DPI",
          L"Overrode");
      }
      goto LABEL_5;
    }
    QueryTable.Flags |= 0x80u;
    QueryTable.Name = L"Upgrade";
    QueryTable.EntryContext = &v85;
    if ( RtlQueryRegistryValues(0, L"\\Registry\\Machine\\SYSTEM\\Setup", &QueryTable, 0LL, 0LL) >= 0 )
    {
      goto LABEL_5;
    }
    QueryTable.Name = (PWSTR)L"Overrode";
    if ( RtlQueryRegistryValues(
           0,
           L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\DPI",
           &QueryTable,
           0LL,
           0LL) >= 0 )
    {
      goto LABEL_5;
    }
    memset(v83, 0, 0x60uLL);
    UserSessionState = W32GetUserSessionState(v6, v5);
    if ( (int)DrvGetCurrentDpiInfoFromHDev(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 104LL) + 80LL),
                (__int64)v83) < 0 )
    {
      goto LABEL_5;
    }
    if ( !(unsigned int)PreAllocateForPrimaryMonitorChange(v9, v8) )
    {
      v1 = -1073741823;
LABEL_5:
      SetDPIinSetup_::_2_::CleanupUnicodeString::_CleanupUnicodeString(&p_DestinationString);
      return v1;
    }
    v11 = 0;
    v12 = (unsigned int)(96 * v83[2] + 50);
    LODWORD(v10) = (1374389535 * (unsigned __int64)(unsigned int)v12) >> 32;
    v13 = (unsigned int)v12 / 0x64;
    *(_DWORD *)(W32GetUserSessionState(v12, v10) + 55980) = 1;
    v19 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v15, v14, v16, v17) + 48);
    v22 = *(int (**)(void))(v19 + 3112);
    if ( v22 && v22() >= 0 )
    {
      GetDpiSetting(1LL, (__int64)&v85, v20, v21);
    }
    if ( v85 != v13 )
    {
      v23 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v19, v18, v20, v21) + 48) + 3144LL);
      if ( v23 )
      {
        if ( v23() >= 0 && (int)SetDpiSetting(v24, v13, v25, v26) >= 0 )
        {
          v31 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v28, v27, v29, v30) + 48) + 3128LL);
          if ( v31 )
          {
            if ( v31() >= 0 )
            {
              v36 = *(int (__fastcall **)(__int64, bool))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v33, v32, v34, v35)
                                                                    + 48)
                                                        + 3136LL);
              if ( v36 )
              {
                if ( v36(1LL, v13 > 0x78) >= 0 )
                {
                  v84 = 0;
                  GreReinitializeDpiSetting(v37);
                  v40 = W32GetUserSessionState(v39, v38);
                  if ( (int)DrvSetDisplayConfig(
                              0,
                              0LL,
                              0x88Fu,
                              0,
                              0LL,
                              0,
                              0LL,
                              0LL,
                              *(struct _MDEV **)(*(_QWORD *)(v40 + 44480) + 16LL),
                              &v86,
                              0LL,
                              0LL,
                              &v84,
                              0LL,
                              0LL,
                              (__int64)a1,
                              0LL) >= 0 )
                  {
                    if ( !v84 )
                    {
                      GreReinitializeStockFonts(v13, 1LL, v43, v44);
                      v45 = *(_QWORD *)v86;
                      v48 = *(_QWORD *)(W32GetUserSessionState(v47, v46) + 44480);
                      *(_QWORD *)(v48 + 48) = v45;
                      v49 = v86;
                      v51 = *(_QWORD *)(W32GetUserSessionState(v48, v50) + 44480);
                      *(_QWORD *)(v51 + 16) = v49;
                      v53 = W32GetUserSessionState(v51, v52);
                      GreUpdateSharedDevCaps(*(_QWORD *)(*(_QWORD *)(v53 + 44480) + 48LL));
                      v56 = *(_QWORD *)(W32GetUserSessionState(v55, v54) + 21056);
                      *(_WORD *)(v56 + 6998) = v13;
                      v58 = *(_QWORD *)(W32GetUserSessionState(v56, v57) + 21056);
                      ++*(_WORD *)(v58 + 7014);
                      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v58);
                      v62 = CurrentProcessWin32Process;
                      if ( CurrentProcessWin32Process )
                      {
                        v61 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
                        v62 = v61 & CurrentProcessWin32Process;
                      }
                      v42 = *(_QWORD *)(W32GetUserSessionState(v61, v60) + 21056);
                      *(_WORD *)(v62 + 272) = *(_WORD *)(v42 + 6998);
                    }
                    if ( !*(_QWORD *)W32GetUserSessionState(v42, v41) || !IS_USERCRIT_OWNED_AT_ALL() )
                    {
                      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
                    }
                    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v63);
                    ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
                    updated = zzzUpdateUserScreen(v66, v65);
                    --*(_DWORD *)(CurrentThreadWin32Thread + 28);
                    v11 = updated;
                    gbSetDPIinSetupChangedDisplaySettings = 1;
                    if ( updated < 0 )
                    {
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
                        || WPP_GLOBAL_Control->Level < 2u )
                      {
                        v3 = 0;
                      }
                      v69 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                      if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        v70 = W32GetUserSessionState(v68, WPP_GLOBAL_Control);
                        LODWORD(v71) = v11;
                        WPP_RECORDER_AND_TRACE_SF_d(
                          WPP_GLOBAL_Control->Logger,
                          v3,
                          v69,
                          *(void **)(v70 + 56728),
                          2u,
                          0xEu,
                          0x16u,
                          (GUID *)&WPP_6d190bb1d9a23028ed418d37738bcc99_Traceguids,
                          v71);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    SetDPIinSetup_::_2_::CleanupUnicodeString::_CleanupUnicodeString(&p_DestinationString);
    return v11;
  }
}
