/*
 * XREFs of DpiPdoHandleQueryDeviceText
 * Callers:
 *     <none>
 * Callees:
 *     ??$?8V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@_E$1?FreePoolWithTag@?$pool_helpers@PEAX$0ELGHHIEE@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@_E$1?FreePoolWithTag@?$pool_helpers@PEAX$0ELGHHIEE@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@0@$$T@Z
 *     ??$invoke@P6AXPEAX@_EAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@_EAEAPEAX@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@_E$1?FreePoolWithTag@?$pool_helpers@PEAG$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@_E$1?FreePoolWithTag@?$pool_helpers@PEAG$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?RtlUnicodeStringPrintfEx@@YAJPEAU_UNICODE_STRING@@0KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkAcquireAdapterCoreSync
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseAdapterCoreSync
 *     memmove
 *     memset
 */

__int64 __fastcall DpiPdoHandleQueryDeviceText(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v5; // r13
  unsigned int v6; // edi
  int v7; // edi
  char v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // ebx
  unsigned int i; // ecx
  unsigned __int16 v18; // bx
  void *v19; // rsi
  int v20; // eax
  __int64 v21; // rbx
  PVOID Pool2; // rax
  void *v24; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  char *v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v29[16]; // [rsp+80h] [rbp-80h] BYREF
  void *v30; // [rsp+90h] [rbp-70h] BYREF
  void (__fastcall *v31)(void *); // [rsp+98h] [rbp-68h] BYREF
  char v32; // [rsp+A0h] [rbp-60h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 64LL);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) )
  {
    return *(unsigned int *)(a2 + 48);
  }
  if ( *(_QWORD *)(a2 + 56) )
  {
    return 0;
  }
  v24 = 0LL;
  DestinationString = 0LL;
  if ( *(_WORD *)(v3 + 818) )
  {
    RtlInitUnicodeString(&DestinationString, (PCWSTR)(v3 + 818));
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, DestinationString.MaximumLength, 'trpD');
    _reset___unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__QEAAXPEAG_Z(
      (__int64 *)&v24,
      (__int64)Pool2);
    if ( ____8V__unique_storage_U__resource_policy_PEAX__A6AXPEAX__E_1_FreePoolWithTag___pool_helpers_PEAX_0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__YA_NAEBV__unique_any_t_V__unique_storage_U__resource_policy_PEAX__A6AXPEAX__E_1_FreePoolWithTag___pool_helpers_PEAX_0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil___0___T_Z(&v24) )
    {
      v6 = -1073741801;
      goto LABEL_35;
    }
    v19 = v24;
    memset(v24, 0, DestinationString.MaximumLength);
    memmove(v19, DestinationString.Buffer, DestinationString.MaximumLength);
    goto LABEL_39;
  }
  v7 = 302;
  v26 = 0x800000LL;
  v8 = 0;
  v27 = &v32;
  if ( ((*(_DWORD *)(v3 + 496) - 1) & 0xFFFFFFFD) != 0 )
  {
LABEL_22:
    v18 = g_RegistryPath.Length + 24;
    if ( !v8 )
    {
      goto LABEL_27;
    }
    goto LABEL_23;
  }
  DxgkAcquireAdapterCoreSync(*(_QWORD *)(v5 + 4032), 1, a3);
  v9 = *(unsigned int *)(v3 + 504);
  v10 = *(_QWORD *)(v5 + 4032);
  v13 = WdLogNewEntry5_WdTrace(v12, v11);
  *(_QWORD *)(v13 + 24) = v9;
  *(_QWORD *)(v13 + 32) = v10;
  WdLogGlobalForLineNumber = 2338;
  if ( v10 && (_DWORD)v9 != -1 )
  {
    MONITOR_MGR::AcquireMonitorShared(&v28, v10, v9, 1);
    if ( v28 )
    {
      v15 = *(_QWORD *)(*(_QWORD *)(v28 + 216) + 160LL);
      if ( v15 )
      {
        v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 104LL))(v15, &v26);
        CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v28);
        if ( v16 >= 0 )
        {
          v14 = (__int64)v27;
          if ( *(_WORD *)v27 )
          {
            v8 = 1;
            for ( i = 0; i < (unsigned __int16)v26 >> 1; ++i )
            {
              if ( *(_WORD *)&v27[2 * i] == 44 )
              {
                v8 = 0;
                break;
              }
            }
          }
        }
      }
      else
      {
        CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v28);
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 2350;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v29);
      if ( v28 )
      {
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v28 + 40));
      }
    }
  }
  DxgkReleaseAdapterCoreSync(*(_QWORD *)(v5 + 4032), 1, v14);
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 936) + 4LL) == 0x80000000 )
  {
    v7 = v8 != 0 ? 304 : 301;
    goto LABEL_22;
  }
  v18 = g_RegistryPath.Length + 24;
  if ( v8 )
  {
    v7 = 303;
LABEL_23:
    v18 += v26 + 2;
    goto LABEL_27;
  }
  v7 = 300;
LABEL_27:
  v24 = ExAllocatePool2(POOL_FLAG_PAGED, v18, 'trpD');
  v19 = v24;
  if ( !____8V__unique_storage_U__resource_policy_PEAX__A6AXPEAX__E_1_FreePoolWithTag___pool_helpers_PEAX_0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__YA_NAEBV__unique_any_t_V__unique_storage_U__resource_policy_PEAX__A6AXPEAX__E_1_FreePoolWithTag___pool_helpers_PEAX_0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil___0___T_Z(&v24) )
  {
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.MaximumLength = v18;
    DestinationString.Buffer = (wchar_t *)v19;
    if ( v8 )
    {
      v20 = RtlUnicodeStringPrintfEx(&DestinationString, 0LL, 2304, L"%wZ,%u,%wZ", &g_RegistryPath, v7, &v26);
    }
    else
    {
      v20 = RtlUnicodeStringPrintfEx(&DestinationString, 0LL, 2304, L"%wZ,%u", &g_RegistryPath, v7);
    }
    v6 = v20;
    if ( v20 < 0 )
    {
      v21 = v20;
      WdLogSingleEntry1(2LL, v20);
      WdLogGlobalForLineNumber = 5532;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create the default name for a monitor device (Status = 0x%I64x)",
        v21,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_35:
      __1__unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__QEAA_XZ(&v24);
      return v6;
    }
LABEL_39:
    v24 = 0LL;
    *(_QWORD *)(a2 + 56) = v19;
    __1__unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__QEAA_XZ(&v24);
    return 0;
  }
  v6 = -1073741801;
  if ( v19 )
  {
    v30 = v19;
    v31 = DXGQUOTAALLOCATOR<256,1835156294>::operator delete;
    ___invoke_P6AXPEAX__EAEAPEAX_wistd__YAX__QEAP6AXPEAX__EAEAPEAX_Z((__int64 (__fastcall **)(_QWORD))&v31, &v30);
  }
  return v6;
}
