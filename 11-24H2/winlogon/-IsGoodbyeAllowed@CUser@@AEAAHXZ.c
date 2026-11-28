/*
 * XREFs of ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x14003A600
 * Callers:
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x14003A3F0 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14003E0E0 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 * Callees:
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14002EA20 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14002EB10 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x140033280 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     WPP_SF_s @ 0x14003E9F4 (WPP_SF_s_ea_14003E9F4.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     WPP_SF_dd @ 0x140064910 (WPP_SF_dd.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x140075780 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 */

_BOOL8 __fastcall CUser::IsGoodbyeAllowed(HKEY *this)
{
  bool v2; // di
  char v3; // r14
  char v4; // r15
  LSTATUS v5; // edi
  unsigned __int32 Value; // eax
  CUser *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  const char *v10; // r9
  LSTATUS v11; // edi
  unsigned __int32 v12; // eax
  CUser *v13; // rcx
  int phkResult; // [rsp+28h] [rbp-E0h]
  char v16; // [rsp+38h] [rbp-D0h] BYREF
  char v17; // [rsp+39h] [rbp-CFh] BYREF
  bool v18; // [rsp+3Ah] [rbp-CEh] BYREF
  BYTE Data[4]; // [rsp+3Ch] [rbp-CCh] BYREF
  DWORD Type[2]; // [rsp+40h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h]
  HKEY *p_hKey; // [rsp+70h] [rbp-98h]
  HKEY v26; // [rsp+78h] [rbp-90h] BYREF
  char v27; // [rsp+80h] [rbp-88h]
  __int64 v28; // [rsp+88h] [rbp-80h] BYREF
  GUID RelatedActivityId; // [rsp+90h] [rbp-78h] BYREF
  void *v30; // [rsp+A8h] [rbp-60h] BYREF
  int v31; // [rsp+B0h] [rbp-58h]
  int v32; // [rsp+B4h] [rbp-54h]
  void *v33; // [rsp+B8h] [rbp-50h]
  int v34; // [rsp+C0h] [rbp-48h]
  int v35; // [rsp+C4h] [rbp-44h]
  GUID *p_RelatedActivityId; // [rsp+C8h] [rbp-40h]
  __int64 v37; // [rsp+D0h] [rbp-38h]
  __int64 *v38; // [rsp+D8h] [rbp-30h]
  __int64 v39; // [rsp+E0h] [rbp-28h]
  bool *v40; // [rsp+E8h] [rbp-20h]
  __int64 v41; // [rsp+F0h] [rbp-18h]
  char *v42; // [rsp+F8h] [rbp-10h]
  __int64 v43; // [rsp+100h] [rbp-8h]
  char *v44; // [rsp+108h] [rbp+0h]
  __int64 v45; // [rsp+110h] [rbp+8h]

  v2 = 0;
  v3 = 0;
  hKey = 0LL;
  Type[0] = 0;
  Type[1] = 0;
  *(_DWORD *)Data = 0;
  if ( !CUser::IsLockWorkstationDisabled((CUser *)this)
    && *((_DWORD *)this[9] + 37) != 3
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
     || *((_DWORD *)this[9] + 37) != 4) )
  {
    EventDescriptor.Keyword = 0LL;
    *(_QWORD *)&EventDescriptor.Id = &hKey;
    LOBYTE(v24) = 1;
    v4 = 0;
    v5 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Policies\\Microsoft\\PassportForWork\\DynamicLock",
           0,
           0x20019u,
           (PHKEY)&EventDescriptor.Keyword);
    if ( (_BYTE)v24 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        *(HKEY **)&EventDescriptor.Id,
        (HKEY)EventDescriptor.Keyword);
    if ( !v5 )
    {
      Type[0] = 4;
      Value = RegQueryValueExW(hKey, L"DynamicLock", 0LL, &Type[1], Data, Type);
      if ( !Value && Type[1] == 4 )
      {
        v3 = 1;
        v2 = *(_DWORD *)Data != 0;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_47;
        }
        v8 = 231LL;
LABEL_14:
        v9 = *((_QWORD *)v7 + 2);
        v10 = "Enabled";
        if ( !v2 )
          v10 = "Disabled";
        WPP_SF_s(v9, v8, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, v10, phkResult);
        goto LABEL_47;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 232LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, Value);
      }
    }
    v26 = 0LL;
    p_hKey = &hKey;
    v27 = 1;
    v11 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Policies\\PassportForWork\\DynamicLock",
            0,
            0x20019u,
            &v26);
    if ( v27 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        p_hKey,
        v26);
    if ( !v11 )
    {
      Type[0] = 4;
      v12 = RegQueryValueExW(hKey, L"DynamicLock", 0LL, &Type[1], Data, Type);
      if ( !v12 && Type[1] == 4 )
      {
        v3 = 1;
        v2 = *(_DWORD *)Data != 0;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_47;
        }
        v8 = 233LL;
        goto LABEL_14;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
      {
LABEL_39:
        CUser::RegQueryDWORD(
          this,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          (const WCHAR *)L"EnableGoodbye",
          *(unsigned int *)Data,
          Data);
        v2 = *(_DWORD *)Data != 0;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_47;
        }
        v8 = 236LL;
        goto LABEL_14;
      }
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_35:
        if ( v13 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x20) != 0 && *((_BYTE *)v13 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v13 + 2), 235LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
        goto LABEL_39;
      }
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 234LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, v12);
    }
    v13 = WPP_GLOBAL_Control;
    goto LABEL_35;
  }
  v4 = 1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 230LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
LABEL_47:
  if ( qword_1400E5658 )
  {
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    RelatedActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E1778 > 4
      && (qword_1400E1788 & 0x400000000000LL) != 0
      && (qword_1400E1790 & 0x400000000000LL) == qword_1400E1790 )
    {
      v44 = &v16;
      EventDescriptor.Keyword = 0x400000000000LL;
      v42 = &v17;
      v16 = v3;
      v40 = &v18;
      v17 = v4;
      v38 = &v28;
      v18 = v2;
      p_RelatedActivityId = &RelatedActivityId;
      *(_DWORD *)&EventDescriptor.Level = 4;
      v30 = off_1400E1780;
      v28 = 0x1000000LL;
      v45 = 1LL;
      v43 = 1LL;
      v41 = 1LL;
      v39 = 8LL;
      v37 = 16LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v31 = *(unsigned __int16 *)off_1400E1780;
      v33 = &unk_1400CE161;
      v32 = 2;
      v34 = 99;
      v35 = 1;
      LODWORD(v22) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(
        RegHandle,
        &EventDescriptor,
        (LPCGUID)((char *)qword_1400E5658 + 8),
        &RelatedActivityId,
        7u,
        (PEVENT_DATA_DESCRIPTOR)&v30);
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
