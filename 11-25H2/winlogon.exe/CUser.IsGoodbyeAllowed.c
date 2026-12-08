/*
 * XREFs of ?IsGoodbyeAllowed@CUser@@AEAAHXZ
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_dd
 *     WPP_SF_s
 */

_BOOL8 __fastcall CUser::IsGoodbyeAllowed(HKEY *this)
{
  bool v2; // di
  char v3; // r14
  char v4; // r15
  LSTATUS v5; // edi
  LSTATUS Value; // eax
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned __int16 v8; // dx
  __int64 Logger; // rcx
  const char *v10; // r9
  LSTATUS v11; // edi
  LSTATUS v12; // eax
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  PHKEY phkResult; // [rsp+28h] [rbp-E0h]
  PHKEY phkResulta; // [rsp+28h] [rbp-E0h]
  char v17; // [rsp+38h] [rbp-D0h] BYREF
  char v18; // [rsp+39h] [rbp-CFh] BYREF
  bool v19; // [rsp+3Ah] [rbp-CEh] BYREF
  BYTE Data[4]; // [rsp+3Ch] [rbp-CCh] BYREF
  DWORD Type[2]; // [rsp+40h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h]
  HKEY *p_hKey; // [rsp+70h] [rbp-98h]
  HKEY v27; // [rsp+78h] [rbp-90h] BYREF
  char v28; // [rsp+80h] [rbp-88h]
  __int64 v29; // [rsp+88h] [rbp-80h] BYREF
  GUID RelatedActivityId; // [rsp+90h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A8h] [rbp-60h] BYREF
  void *v32; // [rsp+B8h] [rbp-50h]
  int v33; // [rsp+C0h] [rbp-48h]
  int v34; // [rsp+C4h] [rbp-44h]
  GUID *p_RelatedActivityId; // [rsp+C8h] [rbp-40h]
  __int64 v36; // [rsp+D0h] [rbp-38h]
  __int64 *v37; // [rsp+D8h] [rbp-30h]
  __int64 v38; // [rsp+E0h] [rbp-28h]
  bool *v39; // [rsp+E8h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-18h]
  char *v41; // [rsp+F8h] [rbp-10h]
  __int64 v42; // [rsp+100h] [rbp-8h]
  char *v43; // [rsp+108h] [rbp+0h]
  __int64 v44; // [rsp+110h] [rbp+8h]

  v2 = 0;
  v3 = 0;
  hKey = 0LL;
  Type[0] = 0;
  Type[1] = 0;
  *(_DWORD *)Data = 0;
  if ( !CUser::IsLockWorkstationDisabled(this)
    && *((_DWORD *)this[9] + 37) != 3
    && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
     || *((_DWORD *)this[9] + 37) != 4) )
  {
    EventDescriptor.Keyword = 0LL;
    *(_QWORD *)&EventDescriptor.Id = &hKey;
    LOBYTE(v25) = 1;
    v4 = 0;
    v5 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Policies\\Microsoft\\PassportForWork\\DynamicLock",
           0,
           0x20019u,
           (PHKEY)&EventDescriptor.Keyword);
    if ( (_BYTE)v25 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        *(HKEY **)&EventDescriptor.Id,
        (HKEY)EventDescriptor.Keyword);
    }
    if ( !v5 )
    {
      Type[0] = 4;
      Value = RegQueryValueExW(hKey, L"DynamicLock", 0LL, &Type[1], Data, Type);
      if ( !Value && Type[1] == 4 )
      {
        v3 = 1;
        v2 = *(_DWORD *)Data != 0;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          goto LABEL_47;
        }
        v8 = 231;
LABEL_14:
        Logger = v7->Logger;
        v10 = "Enabled";
        if ( !v2 )
        {
          v10 = "Disabled";
        }
        WPP_SF_s(Logger, v8, (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids, v10);
        goto LABEL_47;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        LODWORD(phkResult) = Type[1];
        WPP_SF_dd(
          WPP_GLOBAL_Control->Logger,
          0xE8u,
          (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids,
          Value,
          phkResult);
      }
    }
    v27 = 0LL;
    p_hKey = &hKey;
    v28 = 1;
    v11 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Policies\\PassportForWork\\DynamicLock",
            0,
            0x20019u,
            &v27);
    if ( v28 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        p_hKey,
        v27);
    }
    if ( !v11 )
    {
      Type[0] = 4;
      v12 = RegQueryValueExW(hKey, L"DynamicLock", 0LL, &Type[1], Data, Type);
      if ( !v12 && Type[1] == 4 )
      {
        v3 = 1;
        v2 = *(_DWORD *)Data != 0;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          goto LABEL_47;
        }
        v8 = 233;
        goto LABEL_14;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
LABEL_39:
        CUser::RegQueryDWORD(
          this,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          L"EnableGoodbye",
          *(unsigned int *)Data,
          Data);
        v2 = *(_DWORD *)Data != 0;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          goto LABEL_47;
        }
        v8 = 236;
        goto LABEL_14;
      }
      if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0 || WPP_GLOBAL_Control->Level < 2u )
      {
LABEL_35:
        if ( v13 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v13->Flags[0] & 0x20) != 0 && v13->Level >= 4u )
        {
          WPP_SF_(v13->Logger, 0xEBu, (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids);
        }
        goto LABEL_39;
      }
      LODWORD(phkResulta) = Type[1];
      WPP_SF_dd(
        WPP_GLOBAL_Control->Logger,
        0xEAu,
        (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids,
        v12,
        phkResulta);
    }
    v13 = WPP_GLOBAL_Control;
    goto LABEL_35;
  }
  v4 = 1;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xE6u, (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids);
  }
LABEL_47:
  if ( qword_1400E4608 )
  {
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    RelatedActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E0778 > 4
      && (qword_1400E0788 & 0x400000000000LL) != 0
      && (qword_1400E0790 & 0x400000000000LL) == qword_1400E0790 )
    {
      v43 = &v17;
      EventDescriptor.Keyword = 0x400000000000LL;
      v41 = &v18;
      v17 = v3;
      v39 = &v19;
      v18 = v4;
      v37 = &v29;
      v19 = v2;
      p_RelatedActivityId = &RelatedActivityId;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = (ULONGLONG)off_1400E0780;
      v29 = 0x1000000LL;
      v44 = 1LL;
      v42 = 1LL;
      v40 = 1LL;
      v38 = 8LL;
      v36 = 16LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1400E0780;
      v32 = &unk_1400CD109;
      UserData.Reserved = 2;
      v33 = 99;
      v34 = 1;
      LODWORD(v23) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(
        RegHandle,
        &EventDescriptor,
        (LPCGUID)((char *)qword_1400E4608 + 8),
        &RelatedActivityId,
        7u,
        &UserData);
    }
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return v2;
}
