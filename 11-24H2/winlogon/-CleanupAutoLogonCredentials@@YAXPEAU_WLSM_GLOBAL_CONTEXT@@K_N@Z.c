/*
 * XREFs of ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x14004E0AC
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004EB30 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@5@Z @ 0x140001FB4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$0_ea_140001FB4.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     _tlgKeywordOn @ 0x14002D730 (_tlgKeywordOn.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x14003ABEC (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14003C650 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140040544 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x140056C84 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x140063AC0 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x14006B9B0 (WLGetTSActivityId.c)
 *     ?isDeviceCTAEnabled@CSession@@QEAA_NXZ @ 0x140091548 (-isDeviceCTAEnabled@CSession@@QEAA_NXZ.c)
 */

void __fastcall CleanupAutoLogonCredentials(RTL_SRWLOCK **a1, int a2, char a3)
{
  unsigned int v5; // esi
  __int64 v6; // r14
  CSession *v7; // rcx
  HKEY v8; // rcx
  unsigned int v9; // r14d
  CUser *v10; // rcx
  LSTATUS v11; // eax
  NTSTATUS v12; // eax
  CUser *v13; // rcx
  unsigned __int16 v14; // dx
  HKEY hKey; // [rsp+58h] [rbp-A0h] BYREF
  unsigned int v16; // [rsp+60h] [rbp-98h] BYREF
  PVOID PolicyHandle; // [rsp+68h] [rbp-90h] BYREF
  unsigned int Ptr; // [rsp+70h] [rbp-88h]
  int v19; // [rsp+74h] [rbp-84h]
  RTL_SRWLOCK *v20[3]; // [rsp+78h] [rbp-80h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-68h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-58h] BYREF
  __int128 v23; // [rsp+D0h] [rbp-28h] BYREF

  hKey = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  PolicyHandle = 0LL;
  DestinationString = 0LL;
  v5 = 0;
  HIDWORD(a1[2][50].Ptr) = 0;
  if ( *((int *)a1 + 13) >= 0 && *((_DWORD *)a1 + 14) == -1073741232 )
  {
    a3 = 1;
    v5 = 1;
    LODWORD(v20[0]) = 1;
    *((_DWORD *)a1 + 14) = 0;
  }
  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x38u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
    }
    goto LABEL_49;
  }
  wil::srwlock::lock_shared(*a1 + 8, v20);
  *(_QWORD *)&v23 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*a1, &v23) >= 0 )
  {
    v6 = v23;
    if ( (_QWORD)v23 )
    {
      v23 = 0LL;
      WLGetTSActivityId(&v23);
      if ( (unsigned int)dword_1400E1778 > 5 && tlgKeywordOn((__int64)&dword_1400E1778, 0x800000000000LL) )
      {
        Ptr = (unsigned int)a1[2][11].Ptr;
        v19 = a2;
        v20[1] = (RTL_SRWLOCK *)0x1000000;
        v20[2] = (RTL_SRWLOCK *)&v23;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          Ptr,
          (__int64)&unk_1400CD490,
          v6 + 8);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v20);
  if ( a2 )
  {
    HIDWORD(a1[2][50].Ptr) = 1;
  }
  else if ( CSession::isDeviceCTAEnabled(v7) )
  {
    v16 = 0;
    v9 = 0;
    if ( (int)SHRegGetDWORD(
                v8,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                L"AutologinAfterRestart",
                &v16) >= 0 )
      v9 = v16;
    if ( v9 != 2 )
    {
      CSession::SetAutoLock(a1[2], 1LL, v5);
      goto LABEL_20;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
    {
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
LABEL_21:
        if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v10 + 7) & 0x1000) != 0 && *((_BYTE *)v10 + 25) >= 4u )
          WPP_SF_d(*((_QWORD *)v10 + 2), 0x34u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v9);
        goto LABEL_27;
      }
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, 2);
LABEL_20:
      v10 = WPP_GLOBAL_Control;
      goto LABEL_21;
    }
  }
  else
  {
    CSession::SetAutoLock(a1[2], 1LL, v5);
  }
LABEL_27:
  v11 = RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x2001Fu,
          &hKey);
  if ( !v11 )
  {
    RegDeleteValueW(hKey, L"AutoAdminLogon");
    RegDeleteValueW(hKey, L"DefaultUserName");
    RegDeleteValueW(hKey, L"DefaultDomainName");
    RegDeleteValueW(hKey, L"AutoLogonCount");
    v12 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x20u, &PolicyHandle);
    if ( v12 < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_49;
      }
      v14 = 55;
    }
    else
    {
      RtlInitUnicodeString(&DestinationString, L"DefaultPassword");
      v12 = LsaStorePrivateData(PolicyHandle, &DestinationString, 0LL);
      if ( (int)(v12 + 0x80000000) < 0 || v12 == -1073741772 )
      {
        RegDeleteValueW(hKey, L"ForceAutoLockOnLogon");
        goto LABEL_49;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_49;
      }
      v14 = 54;
    }
    WPP_SF_d(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v12);
    goto LABEL_49;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids, v11);
  }
LABEL_49:
  RegCloseKey(hKey);
  if ( PolicyHandle )
    LsaClose(PolicyHandle);
}
