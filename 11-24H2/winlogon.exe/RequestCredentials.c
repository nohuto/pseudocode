/*
 * XREFs of ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ?FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z
 *     ?FixGroupMembership@@YAKXZ
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ
 *     ?IsBoundToCacheTerminal@@YA_NXZ
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z
 *     ?WaitForBootshRunOnceComplete@@YAXXZ
 *     ?WLAlloc@@YAPEAX_K@Z
 *     __security_check_cookie
 *     IsMinCredGetLogonTypePresent
 *     IsWinLogonExtPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     memcpy_0
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     WluiRequestCredentials
 *     WPP_SF_
 */

int __fastcall RequestCredentials(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        struct _CRED_PROV_CREDENTIAL *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // eax
  int result; // eax
  _LUID *v13; // rax
  _LUID *v14; // rbx
  int SwitchUserCredentials; // eax
  __int64 v16; // rbx
  void *v17; // r15
  HANDLE v18; // rax
  __int64 v19; // r8
  void *v20; // r15
  DWORD LastError; // ebx
  HANDLE v22; // rax
  int v23; // ebx
  int v24; // r13d
  int v25; // r15d
  __int64 v26; // r10
  _WORD *v27; // rbx
  void *v28; // rbx
  HANDLE v29; // rax
  void *v30; // rbx
  HANDLE v31; // rax
  void *v32; // rax
  const void **v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // rcx
  unsigned int v40; // r12d
  HANDLE ProcessHeap; // rax
  char *v42; // rax
  char *v43; // rsi
  __int64 v44; // rax
  __int64 v45; // rax
  unsigned __int16 v46; // ax
  char *v47; // rsi
  unsigned int v48; // r15d
  __int64 v49; // rax
  __int64 v50; // rax
  unsigned __int16 v51; // ax
  _LUID v52; // rcx
  __int64 v53; // rax
  unsigned __int16 v54; // di
  _LUID v55; // rax
  __int64 UserDataCount; // [rsp+20h] [rbp-E0h]
  unsigned int UserData; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v58; // [rsp+30h] [rbp-D0h]
  char v59[4]; // [rsp+40h] [rbp-C0h] BYREF
  int RestrictedLogonInfo; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID v61; // [rsp+48h] [rbp-B8h] BYREF
  int v62; // [rsp+50h] [rbp-B0h] BYREF
  int v63; // [rsp+54h] [rbp-ACh] BYREF
  int v64; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-A0h] BYREF
  _LUID SourceLuid; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  GUID ActivityId; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v69; // [rsp+90h] [rbp-70h] BYREF
  void *v70; // [rsp+A0h] [rbp-60h]
  int v71; // [rsp+A8h] [rbp-58h]
  int v72; // [rsp+ACh] [rbp-54h]
  int *v73; // [rsp+B0h] [rbp-50h]
  __int64 v74; // [rsp+B8h] [rbp-48h]
  int *v75; // [rsp+C0h] [rbp-40h]
  __int64 v76; // [rsp+C8h] [rbp-38h]
  int *v77; // [rsp+D0h] [rbp-30h]
  __int64 v78; // [rsp+D8h] [rbp-28h]
  _LUID *p_SourceLuid; // [rsp+E0h] [rbp-20h]
  __int64 v80; // [rsp+E8h] [rbp-18h]
  unsigned __int16 v81[264]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 Src[264]; // [rsp+300h] [rbp+200h] BYREF
  unsigned __int16 v83[264]; // [rsp+510h] [rbp+410h] BYREF

  v8 = 0;
  v63 = a3;
  *a7 = 0;
  v9 = *(_QWORD *)(a1 + 16);
  v64 = a2;
  RestrictedLogonInfo = 0;
  if ( *(_DWORD *)(v9 + 148) == 1 || !IsWinLogonExtPresent() )
  {
    v59[0] = 0;
    if ( IsWinStationConnectAndLockDesktopPresent()
      && IsWinStationConnectAndLockDesktopPresent()
      && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, (__int64)v59)
      && v59[0] )
    {
      v61 = 0LL;
      result = WinStationGetUserCredentials((__int64)&v61);
      if ( result )
      {
        return result;
      }
      v32 = WLAlloc(*((unsigned int *)v61 + 2));
      if ( v32 )
      {
        v33 = (const void **)v61;
        *(_OWORD *)a5 = *(_OWORD *)v61;
        *((_QWORD *)a5 + 2) = v32;
        memcpy_0(v32, v33[2], *((unsigned int *)v33 + 2));
        WinStationFreeUserCredentials((__int64)v61);
LABEL_85:
        if ( a6 )
        {
          *a6 = 0;
        }
        return 0;
      }
      WinStationFreeUserCredentials((__int64)v61);
    }
    else
    {
      memset_0(v83, 0, 0x208uLL);
      RestrictedLogonInfo = 0;
      memset_0(v81, 0, 0x208uLL);
      memset_0(Src, 0, 0x208uLL);
      WaitForBootshRunOnceComplete();
      result = FixGroupMembership();
      if ( result )
      {
        return result;
      }
      if ( !(unsigned int)FetchAutoLogonCredentials((CSession **)a1, Src, v34, &RestrictedLogonInfo, v83, UserData, v81) )
      {
        if ( !IsMinCredGetLogonTypePresent() )
        {
          return 13;
        }
        LODWORD(v58) = 260;
        LODWORD(UserDataCount) = 260;
        if ( !(unsigned int)MinCredGetLogonCredentials(
                              (__int64)Src,
                              260LL,
                              (__int64)&RestrictedLogonInfo,
                              (__int64)v83,
                              UserDataCount,
                              (__int64)v81,
                              (__int64)v58) )
        {
          return 13;
        }
      }
      v35 = -1LL;
      v36 = -1LL;
      do
      {
        ++v36;
      }
      while ( Src[v36] );
      v37 = -1LL;
      do
      {
        ++v37;
      }
      while ( v81[v37] );
      v38 = v37 + v36;
      v39 = -1LL;
      do
      {
        ++v39;
      }
      while ( v83[v39] );
      v40 = 2 * (v39 + v38) + 70;
      ProcessHeap = GetProcessHeap();
      v42 = (char *)HeapAlloc(ProcessHeap, 8u, v40);
      v14 = (_LUID *)v42;
      if ( v42 )
      {
        v43 = v42 + 64;
        v44 = -1LL;
        do
        {
          ++v44;
        }
        while ( Src[v44] );
        LOWORD(v14[3].LowPart) = 2 * v44;
        v45 = -1LL;
        do
        {
          ++v45;
        }
        while ( Src[v45] );
        v14[4] = (_LUID)v43;
        v46 = 2 * (v45 + 1);
        HIWORD(v14[3].LowPart) = v46;
        memcpy_0(v43, Src, v46);
        v47 = &v43[HIWORD(v14[3].LowPart)];
        v48 = HIWORD(v14[3].LowPart) + 64;
        v14[4] = (_LUID)64LL;
        if ( RestrictedLogonInfo )
        {
          v49 = -1LL;
          do
          {
            ++v49;
          }
          while ( v83[v49] );
          LOWORD(v14[1].LowPart) = 2 * v49;
          v50 = -1LL;
          do
          {
            ++v50;
          }
          while ( v83[v50] );
          v14[2] = (_LUID)v47;
          v51 = 2 * (v50 + 1);
          HIWORD(v14[1].LowPart) = v51;
          memcpy_0(v47, v83, v51);
          v47 += HIWORD(v14[1].LowPart);
          v52 = (_LUID)v48;
          v48 += HIWORD(v14[1].LowPart);
        }
        else
        {
          v14[1].LowPart = 0;
          v52 = 0LL;
        }
        v14[2] = v52;
        if ( v81[0] )
        {
          v53 = -1LL;
          do
          {
            ++v53;
          }
          while ( v81[v53] );
          LOWORD(v14[5].LowPart) = 2 * v53;
          do
          {
            ++v35;
          }
          while ( v81[v35] );
          v14[6] = (_LUID)v47;
          v54 = 2 * (v35 + 1);
          HIWORD(v14[5].LowPart) = v54;
          memcpy_0(v47, v81, v54);
          v55 = (_LUID)v48;
        }
        else
        {
          v14[5].LowPart = 0;
          v55 = 0LL;
        }
        v14[6] = v55;
        v14->LowPart = 2;
        *((_DWORD *)a5 + 2) = v40;
        goto LABEL_84;
      }
    }
    return 14;
  }
  v10 = *(_QWORD *)(a1 + 16);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v10 + 88) && !IsBoundToCacheTerminal() )
  {
    LOBYTE(v11) = IsWinStationConnectAndLockDesktopPresent();
    if ( v11 )
    {
      v62 = 0;
      SourceLuid = 0LL;
      RestrictedLogonInfo = WinStationGetRestrictedLogonInfo((__int64)&v62, (__int64)&SourceLuid);
      v8 = RestrictedLogonInfo;
      if ( RestrictedLogonInfo )
      {
        WinlogonProvider::WinStationGetRestrictedLogonInfo<unsigned long &>(&RestrictedLogonInfo);
        return v8;
      }
      if ( v62 )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 348LL) = 1;
        v13 = (_LUID *)WLAlloc(0x40uLL);
        v14 = v13;
        if ( v13 )
        {
          v13->LowPart = 84;
          RtlCopyLuid(v13 + 7, &SourceLuid);
          *((_DWORD *)a5 + 2) = 64;
LABEL_84:
          *((_QWORD *)a5 + 2) = v14;
          goto LABEL_85;
        }
        return 14;
      }
    }
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 16) + 256LL) )
  {
    goto LABEL_22;
  }
  SwitchUserCredentials = GetSwitchUserCredentials((struct _WLSM_GLOBAL_CONTEXT *)a1, a5);
  v16 = *(_QWORD *)(a1 + 16);
  v8 = SwitchUserCredentials;
  RestrictedLogonInfo = SwitchUserCredentials;
  v17 = *(void **)(v16 + 272);
  if ( v17 )
  {
    v18 = GetProcessHeap();
    HeapFree(v18, 0, v17);
  }
  *(_QWORD *)(v16 + 272) = 0LL;
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 280LL) = -1;
  if ( v8 )
  {
LABEL_22:
    FixGroupMembership();
    v61 = 0LL;
    lpMem = 0LL;
    RecordBlackboxInfo(L"WluiRequestCredentials", 1, (struct _WLSM_GLOBAL_CONTEXT *)a1);
    v20 = lpMem;
    if ( lpMem )
    {
      LastError = GetLastError();
      v22 = GetProcessHeap();
      HeapFree(v22, 0, v20);
      SetLastError(LastError);
    }
    lpMem = 0LL;
    v23 = v64;
    v61 = 0LL;
    v24 = v63;
    v25 = WluiRequestCredentials(v64, v63, v19, 0LL, (__int64)a5, a6, &v61, &lpMem);
    RecordBlackboxInfo(L"WluiRequestCredentials", 0, (struct _WLSM_GLOBAL_CONTEXT *)a1);
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    ActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    v26 = *((_QWORD *)WinlogonProvider::Instance() + 1);
    if ( *(_DWORD *)v26 > 5u
      && (*(_QWORD *)(v26 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v26 + 24) & 0x400000000000LL) == *(_QWORD *)(v26 + 24) )
    {
      EventDescriptor.Keyword = 0x400000000000LL;
      p_SourceLuid = &SourceLuid;
      SourceLuid = (_LUID)0x1000000LL;
      v77 = &v64;
      v64 = v8;
      v75 = &v63;
      v63 = v24;
      v73 = &v62;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v69.Ptr = *(_QWORD *)(v26 + 8);
      v62 = v23;
      v80 = 8LL;
      v78 = 4LL;
      v76 = 4LL;
      v74 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v69.Size = *(unsigned __int16 *)v69.Ptr;
      v70 = &unk_1400CC39B;
      v69.Reserved = 2;
      v71 = 86;
      v72 = 1;
      RestrictedLogonInfo = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(*(_QWORD *)(v26 + 32), &EventDescriptor, &ActivityId, 0LL, 6u, &v69);
    }
    if ( !v25 )
    {
      *a7 = 1;
    }
    if ( v61 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    v27 = lpMem;
    if ( lpMem )
    {
      if ( !*((_QWORD *)a5 + 2) || !*((_DWORD *)a5 + 2) )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        v27 = lpMem;
      }
      if ( (*(_BYTE *)a5 & 8) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        v27 = lpMem;
      }
      CGlobalStore::SetCredentialContext(*(_QWORD *)a1, v27, 0);
      v28 = lpMem;
      if ( lpMem )
      {
        v29 = GetProcessHeap();
        HeapFree(v29, 0, v28);
      }
    }
    v30 = v61;
    if ( v61 )
    {
      v31 = GetProcessHeap();
      HeapFree(v31, 0, v30);
    }
    return v25;
  }
  else
  {
    if ( (*(_BYTE *)a5 & 4) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 416LL) = 1;
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 408LL) = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Fu, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
    }
    return 0;
  }
}
