/*
 * XREFs of ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x140017210
 * Callers:
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016E10 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WluiRequestCredentials @ 0x140018DE8 (WluiRequestCredentials.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002D9F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ @ 0x1400382AC (-Instance@WinlogonProvider@@KAPEAV1@XZ.c)
 *     ?FixGroupMembership@@YAKXZ @ 0x140040DDC (-FixGroupMembership@@YAKXZ.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?WaitForBootshRunOnceComplete@@YAXXZ @ 0x1400641C8 (-WaitForBootshRunOnceComplete@@YAXXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400650F0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?IsBoundToCacheTerminal@@YA_NXZ @ 0x140065264 (-IsBoundToCacheTerminal@@YA_NXZ.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     IsWinLogonExtPresent @ 0x140067B54 (IsWinLogonExtPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140068D44 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x140069414 (IsMinCredGetLogonTypePresent.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x140075124 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ??$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14009A398 (--$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z @ 0x14009A86C (-FetchAutoLogonCredentials@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAGKPEAH1K1K@Z.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14009B104 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     memcpy_0 @ 0x1400AC9E4 (memcpy_0.c)
 */

unsigned int __fastcall RequestCredentials(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        struct _CRED_PROV_CREDENTIAL *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int result; // eax
  _LUID *v14; // rax
  _LUID *v15; // rbx
  int SwitchUserCredentials; // eax
  __int64 v17; // rbx
  void *v18; // r15
  HANDLE v19; // rax
  int v20; // r8d
  void *v21; // r15
  DWORD LastError; // ebx
  HANDLE v23; // rax
  int v24; // ebx
  int v25; // r13d
  int v26; // r15d
  __int64 v27; // r10
  LPVOID v28; // rbx
  void *v29; // rbx
  HANDLE v30; // rax
  void *v31; // rbx
  HANDLE v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  void *v35; // rax
  const void **v36; // rdx
  unsigned int v37; // r8d
  __int64 v38; // rdi
  __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rcx
  unsigned int v43; // r12d
  HANDLE ProcessHeap; // rax
  char *v45; // rax
  char *v46; // rsi
  __int64 v47; // rax
  __int64 v48; // rax
  unsigned __int16 v49; // ax
  char *v50; // rsi
  unsigned int v51; // r15d
  __int64 v52; // rax
  __int64 v53; // rax
  unsigned __int16 v54; // ax
  _LUID v55; // rcx
  __int64 v56; // rax
  unsigned __int16 v57; // di
  _LUID v58; // rax
  unsigned int UserData; // [rsp+28h] [rbp-D8h]
  unsigned int v60; // [rsp+38h] [rbp-C8h]
  char v61[4]; // [rsp+40h] [rbp-C0h] BYREF
  int RestrictedLogonInfo; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID v63; // [rsp+48h] [rbp-B8h] BYREF
  int v64; // [rsp+50h] [rbp-B0h] BYREF
  int v65; // [rsp+54h] [rbp-ACh] BYREF
  int v66; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-A0h] BYREF
  _LUID SourceLuid; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  GUID ActivityId; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v71; // [rsp+90h] [rbp-70h] BYREF
  int v72; // [rsp+98h] [rbp-68h]
  int v73; // [rsp+9Ch] [rbp-64h]
  void *v74; // [rsp+A0h] [rbp-60h]
  int v75; // [rsp+A8h] [rbp-58h]
  int v76; // [rsp+ACh] [rbp-54h]
  int *v77; // [rsp+B0h] [rbp-50h]
  __int64 v78; // [rsp+B8h] [rbp-48h]
  int *v79; // [rsp+C0h] [rbp-40h]
  __int64 v80; // [rsp+C8h] [rbp-38h]
  int *v81; // [rsp+D0h] [rbp-30h]
  __int64 v82; // [rsp+D8h] [rbp-28h]
  _LUID *p_SourceLuid; // [rsp+E0h] [rbp-20h]
  __int64 v84; // [rsp+E8h] [rbp-18h]
  unsigned __int16 v85[264]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 Src[264]; // [rsp+300h] [rbp+200h] BYREF
  unsigned __int16 v87[264]; // [rsp+510h] [rbp+410h] BYREF

  v8 = 0;
  v65 = a3;
  *a7 = 0;
  v9 = *((_QWORD *)a1 + 2);
  v66 = a2;
  RestrictedLogonInfo = 0;
  if ( *(_DWORD *)(v9 + 148) == 1 || !(unsigned __int8)IsWinLogonExtPresent() )
  {
    v61[0] = 0;
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(a1, a2)
      && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v34, v33)
      && (unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v61)
      && v61[0] )
    {
      v63 = 0LL;
      result = WinStationGetUserCredentials(&v63);
      if ( result )
        return result;
      v35 = WLAlloc(*((unsigned int *)v63 + 2));
      if ( v35 )
      {
        v36 = (const void **)v63;
        *(_OWORD *)a5 = *(_OWORD *)v63;
        *((_QWORD *)a5 + 2) = v35;
        memcpy_0(v35, v36[2], *((unsigned int *)v36 + 2));
        WinStationFreeUserCredentials(v63);
LABEL_85:
        if ( a6 )
          *a6 = 0;
        return 0;
      }
      WinStationFreeUserCredentials(v63);
    }
    else
    {
      memset_0(v87, 0, 0x208uLL);
      RestrictedLogonInfo = 0;
      memset_0(v85, 0, 0x208uLL);
      memset_0(Src, 0, 0x208uLL);
      WaitForBootshRunOnceComplete();
      result = FixGroupMembership();
      if ( result )
        return result;
      if ( !FetchAutoLogonCredentials(a1, Src, v37, &RestrictedLogonInfo, v87, UserData, v85, v60)
        && (!(unsigned __int8)IsMinCredGetLogonTypePresent()
         || !(unsigned int)MinCredGetLogonCredentials(Src, 260LL, &RestrictedLogonInfo, v87, 260, v85, 260)) )
      {
        return 13;
      }
      v38 = -1LL;
      v39 = -1LL;
      do
        ++v39;
      while ( Src[v39] );
      v40 = -1LL;
      do
        ++v40;
      while ( v85[v40] );
      v41 = v40 + v39;
      v42 = -1LL;
      do
        ++v42;
      while ( v87[v42] );
      v43 = 2 * (v42 + v41) + 70;
      ProcessHeap = GetProcessHeap();
      v45 = (char *)HeapAlloc(ProcessHeap, 8u, v43);
      v15 = (_LUID *)v45;
      if ( v45 )
      {
        v46 = v45 + 64;
        v47 = -1LL;
        do
          ++v47;
        while ( Src[v47] );
        LOWORD(v15[3].LowPart) = 2 * v47;
        v48 = -1LL;
        do
          ++v48;
        while ( Src[v48] );
        v15[4] = (_LUID)v46;
        v49 = 2 * (v48 + 1);
        HIWORD(v15[3].LowPart) = v49;
        memcpy_0(v46, Src, v49);
        v50 = &v46[HIWORD(v15[3].LowPart)];
        v51 = HIWORD(v15[3].LowPart) + 64;
        v15[4] = (_LUID)64LL;
        if ( RestrictedLogonInfo )
        {
          v52 = -1LL;
          do
            ++v52;
          while ( v87[v52] );
          LOWORD(v15[1].LowPart) = 2 * v52;
          v53 = -1LL;
          do
            ++v53;
          while ( v87[v53] );
          v15[2] = (_LUID)v50;
          v54 = 2 * (v53 + 1);
          HIWORD(v15[1].LowPart) = v54;
          memcpy_0(v50, v87, v54);
          v50 += HIWORD(v15[1].LowPart);
          v55 = (_LUID)v51;
          v51 += HIWORD(v15[1].LowPart);
        }
        else
        {
          v15[1].LowPart = 0;
          v55 = 0LL;
        }
        v15[2] = v55;
        if ( v85[0] )
        {
          v56 = -1LL;
          do
            ++v56;
          while ( v85[v56] );
          LOWORD(v15[5].LowPart) = 2 * v56;
          do
            ++v38;
          while ( v85[v38] );
          v15[6] = (_LUID)v50;
          v57 = 2 * (v38 + 1);
          HIWORD(v15[5].LowPart) = v57;
          memcpy_0(v50, v85, v57);
          v58 = (_LUID)v51;
        }
        else
        {
          v15[5].LowPart = 0;
          v58 = 0LL;
        }
        v15[6] = v58;
        v15->LowPart = 2;
        *((_DWORD *)a5 + 2) = v43;
        goto LABEL_84;
      }
    }
    return 14;
  }
  v10 = *((_QWORD *)a1 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v10 + 88)
    && !IsBoundToCacheTerminal()
    && (unsigned int)IsWinStationConnectAndLockDesktopPresent(v12, v11) )
  {
    v64 = 0;
    SourceLuid = 0LL;
    RestrictedLogonInfo = WinStationGetRestrictedLogonInfo(&v64, &SourceLuid);
    v8 = RestrictedLogonInfo;
    if ( RestrictedLogonInfo )
    {
      WinlogonProvider::WinStationGetRestrictedLogonInfo<unsigned long &>(&RestrictedLogonInfo);
      return v8;
    }
    if ( v64 )
    {
      *(_DWORD *)(*((_QWORD *)a1 + 2) + 348LL) = 1;
      v14 = (_LUID *)WLAlloc(0x40uLL);
      v15 = v14;
      if ( v14 )
      {
        v14->LowPart = 84;
        RtlCopyLuid(v14 + 7, &SourceLuid);
        *((_DWORD *)a5 + 2) = 64;
LABEL_84:
        *((_QWORD *)a5 + 2) = v15;
        goto LABEL_85;
      }
      return 14;
    }
  }
  if ( !*(_DWORD *)(*((_QWORD *)a1 + 2) + 256LL) )
    goto LABEL_22;
  SwitchUserCredentials = GetSwitchUserCredentials(a1, a5);
  v17 = *((_QWORD *)a1 + 2);
  v8 = SwitchUserCredentials;
  RestrictedLogonInfo = SwitchUserCredentials;
  v18 = *(void **)(v17 + 272);
  if ( v18 )
  {
    v19 = GetProcessHeap();
    HeapFree(v19, 0, v18);
  }
  *(_QWORD *)(v17 + 272) = 0LL;
  *(_DWORD *)(*((_QWORD *)a1 + 2) + 280LL) = -1;
  if ( v8 )
  {
LABEL_22:
    FixGroupMembership();
    v63 = 0LL;
    lpMem = 0LL;
    RecordBlackboxInfo(L"WluiRequestCredentials", 1, a1);
    v21 = lpMem;
    if ( lpMem )
    {
      LastError = GetLastError();
      v23 = GetProcessHeap();
      HeapFree(v23, 0, v21);
      SetLastError(LastError);
    }
    lpMem = 0LL;
    v24 = v66;
    v63 = 0LL;
    v25 = v65;
    v26 = WluiRequestCredentials(v66, v65, v20, 0, (__int64)a5, (__int64)a6, (__int64)&v63, (__int64)&lpMem);
    RecordBlackboxInfo(L"WluiRequestCredentials", 0, a1);
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    ActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    v27 = *((_QWORD *)WinlogonProvider::Instance() + 1);
    if ( *(_DWORD *)v27 > 5u
      && (*(_QWORD *)(v27 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v27 + 24) & 0x400000000000LL) == *(_QWORD *)(v27 + 24) )
    {
      EventDescriptor.Keyword = 0x400000000000LL;
      p_SourceLuid = &SourceLuid;
      SourceLuid = (_LUID)0x1000000LL;
      v81 = &v66;
      v66 = v8;
      v79 = &v65;
      v65 = v25;
      v77 = &v64;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v71 = *(unsigned __int16 **)(v27 + 8);
      v64 = v24;
      v84 = 8LL;
      v82 = 4LL;
      v80 = 4LL;
      v78 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v72 = *v71;
      v74 = &unk_1400CC39B;
      v73 = 2;
      v75 = 86;
      v76 = 1;
      RestrictedLogonInfo = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(*(_QWORD *)(v27 + 32), &EventDescriptor, &ActivityId, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&v71);
    }
    if ( !v26 )
      *a7 = 1;
    if ( v63 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    v28 = lpMem;
    if ( lpMem )
    {
      if ( !*((_QWORD *)a5 + 2) || !*((_DWORD *)a5 + 2) )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        v28 = lpMem;
      }
      if ( (*(_BYTE *)a5 & 8) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        v28 = lpMem;
      }
      CGlobalStore::SetCredentialContext(*(_QWORD *)a1, v28, 0LL);
      v29 = lpMem;
      if ( lpMem )
      {
        v30 = GetProcessHeap();
        HeapFree(v30, 0, v29);
      }
    }
    v31 = v63;
    if ( v63 )
    {
      v32 = GetProcessHeap();
      HeapFree(v32, 0, v31);
    }
    return v26;
  }
  else
  {
    if ( (*(_BYTE *)a5 & 4) != 0 )
      *(_DWORD *)(*((_QWORD *)a1 + 2) + 416LL) = 1;
    *(_DWORD *)(*((_QWORD *)a1 + 2) + 408LL) = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, &WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
    }
    return 0;
  }
}
