/*
 * XREFs of ?_ReadDisplayHdrSupportFromPnpRegistry@MonitorColorState@DxgMonitor@@AEAAJAEAW4_DISPLAYCONFIG_HDR_CERTIFICATIONS@@AEAW4_DISPLAYCONFIG_HDR_CERTIFICATIONS2@@AEA_N@Z
 * Callers:
 *     ?OnFunctionDriverArrival@MonitorColorState@DxgMonitor@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?reset@?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$byte_array_deleter@U_KEY_VALUE_PARTIAL_INFORMATION@@@DxgMonitor@@@wistd@@QEAAXPEAU_KEY_VALUE_PARTIAL_INFORMATION@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _wcsnicmp_0
 */

__int64 __fastcall DxgMonitor::MonitorColorState::_ReadDisplayHdrSupportFromPnpRegistry(
        __int64 **this,
        enum _DISPLAYCONFIG_HDR_CERTIFICATIONS *a2,
        enum _DISPLAYCONFIG_HDR_CERTIFICATIONS2 *a3,
        bool *a4)
{
  DxgMonitor::MonitorColorState *v4; // rsi
  __int64 *v5; // rdi
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64 *, __int64, __int64, HANDLE *); // rbx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  const wchar_t *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  NTSTATUS v17; // edi
  PVOID v18; // rax
  unsigned int v19; // eax
  int v21; // r13d
  unsigned int v22; // r15d
  enum _DISPLAYCONFIG_HDR_CERTIFICATIONS *v23; // rdi
  wchar_t **i; // r14
  wchar_t **j; // r14
  int v26; // eax
  char v27; // al
  __int64 v28; // r9
  ULONG ResultLength; // [rsp+30h] [rbp-59h] BYREF
  PVOID v30; // [rsp+38h] [rbp-51h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-49h] BYREF
  NTSTATUS v32; // [rsp+48h] [rbp-41h]
  enum _DISPLAYCONFIG_HDR_CERTIFICATIONS *v33; // [rsp+50h] [rbp-39h]
  enum _DISPLAYCONFIG_HDR_CERTIFICATIONS2 *v34; // [rsp+58h] [rbp-31h]
  DxgMonitor::MonitorColorState *v35; // [rsp+60h] [rbp-29h]
  bool *v36; // [rsp+68h] [rbp-21h]
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-19h] BYREF
  __int128 KeyValueInformation; // [rsp+80h] [rbp-9h] BYREF

  v33 = a2;
  *(_DWORD *)a2 = 0;
  v4 = (DxgMonitor::MonitorColorState *)this;
  *(_DWORD *)a3 = 0;
  *a4 = 0;
  v5 = this[1];
  KeyHandle = 0LL;
  v35 = (DxgMonitor::MonitorColorState *)this;
  v36 = a4;
  v6 = *v5;
  v34 = a3;
  v7 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64, HANDLE *))(v6 + 16);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &KeyHandle,
    0LL);
  LOBYTE(v8) = 1;
  v9 = v7(v5, v8, 2LL, &KeyHandle);
  v12 = v9;
  if ( v9 < 0 )
  {
    v13 = WdLogNewEntry5_WdTrace(v11, v10);
    *(_QWORD *)(v13 + 24) = v4;
    *(_QWORD *)(v13 + 32) = v12;
    WdLogGlobalForLineNumber = 2511;
LABEL_13:
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&KeyHandle);
    return (unsigned int)v12;
  }
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"DisplayHdrLevel");
  v14 = 0LL;
  ResultLength = 0;
  v30 = 0LL;
  KeyValueInformation = 0LL;
  v32 = ZwQueryValueKey(
          KeyHandle,
          &DestinationString,
          KeyValuePartialInformation,
          &KeyValueInformation,
          0x10u,
          &ResultLength);
  v17 = v32;
  if ( v32 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v16, v15) + 24) = v4;
    WdLogGlobalForLineNumber = 2527;
    wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
      &v30,
      0LL);
    LODWORD(v12) = -1073741772;
    goto LABEL_13;
  }
  if ( v32 == STATUS_BUFFER_TOO_SMALL || v32 == STATUS_BUFFER_OVERFLOW )
  {
    v18 = operator new[](ResultLength, 0x4D677844u, POOL_FLAG_PAGED);
    wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
      &v30,
      v18);
    v14 = (const wchar_t *)v30;
    if ( !v30 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 2536;
      wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
        &v30,
        0LL);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&KeyHandle);
      return 3221225495LL;
    }
    v17 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, v30, ResultLength, &ResultLength);
    v32 = v17;
  }
  if ( v17 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v4, v17);
    WdLogGlobalForLineNumber = 2546;
    wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
      &v30,
      0LL);
    LODWORD(v12) = v17;
    goto LABEL_13;
  }
  v19 = *((_DWORD *)v14 + 1);
  if ( v19 != 7 )
  {
    WdLogSingleEntry2(2LL, (__int64)v4, v19);
    WdLogGlobalForLineNumber = 2553;
    wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
      &v30,
      0LL);
    LODWORD(v12) = -1073741788;
    goto LABEL_13;
  }
  v21 = *((_DWORD *)v14 + 2) >> 1;
  if ( (unsigned int)(v21 - 37) > 0x95 || v21 - 1 != 37 * ((v21 - 1) / 0x25u) )
  {
    LODWORD(v12) = -1073741823;
    WdLogSingleEntry2(2LL, (__int64)v4, -1073741823LL);
    WdLogGlobalForLineNumber = 2565;
    wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
      &v30,
      0LL);
    goto LABEL_13;
  }
  v22 = 0;
  if ( v21 != 37 )
  {
    v23 = v33;
    do
    {
      for ( i = &off_1400AF500;
            i != (wchar_t **)&Feature_Servicing_GraphicsKernel_ReadOnlyExistingSysMem__private_requiresFeatures;
            i += 2 )
      {
        if ( !wcsnicmp_0(&v14[v22 + 6], *i, 0x25uLL) )
        {
          *(_DWORD *)v23 |= *((_DWORD *)i + 2);
          break;
        }
      }
      for ( j = &off_1400AF460; j != &off_1400AF500; j += 2 )
      {
        if ( !wcsnicmp_0(&v14[v22 + 6], *j, 0x25uLL) )
        {
          *(_DWORD *)v34 |= *((_DWORD *)j + 2);
          break;
        }
      }
      if ( &v14[v22 + 6] )
      {
        v26 = wcsnlen(&v14[v22 + 6], v21 - v22);
      }
      else
      {
        v26 = 0;
      }
      v22 += v26 + 1;
    }
    while ( v22 < v21 - 37 );
    v17 = v32;
    v4 = v35;
  }
  v27 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *))(**((_QWORD **)v4 + 1) + 56LL))(
          *((_QWORD *)v4 + 1),
          2LL,
          L"DisplayHdrLevelNotified");
  *v36 = v27;
  if ( !v27 )
  {
    LOBYTE(v28) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, const wchar_t *, __int64))(**((_QWORD **)v4 + 1) + 152LL))(
      *((_QWORD *)v4 + 1),
      4LL,
      L"DisplayHdrLevelNotified",
      v28);
  }
  wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
    &v30,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&KeyHandle);
  return (unsigned int)v17;
}
