/*
 * XREFs of ?SetAppOverride@MonitorUsageState@DxgMonitor@@QEAAJU_GUID@@0I_K_NPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?MonitorSetAppOverride@@YAJPEAUHDXGMONITOR__@@U_GUID@@1I_K_NPEBU_UNICODE_STRING@@@Z
 * Callees:
 *     ??$invoke@P6AXPEAX@_EAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@_EAEAPEAX@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_GetAppOverrideKey@MonitorUsageState@DxgMonitor@@AEBAJAEBU_UNICODE_STRING@@PEA_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorUsageState::SetAppOverride(
        DxgMonitor::MonitorUsageState *this,
        GUID *Guid,
        struct _GUID *a3,
        int a4,
        unsigned __int64 a5,
        bool a6,
        const struct _UNICODE_STRING *a7)
{
  __int64 v8; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  int AppOverrideKey; // ebx
  unsigned __int64 *v14; // rdx
  unsigned __int64 *p_p_GuidString; // rcx
  unsigned __int64 v17; // r12
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, _QWORD, HANDLE *); // rbx
  __int64 v20; // rax
  NTSTATUS v21; // eax
  __int64 v22; // rax
  unsigned __int64 p_GuidString; // [rsp+30h] [rbp-30h] BYREF
  UNICODE_STRING *v24; // [rsp+38h] [rbp-28h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING GuidString; // [rsp+48h] [rbp-18h] BYREF

  v8 = *(_QWORD *)&Guid->Data1 - *(_QWORD *)&GUID_MONITOR_OVERRIDE_PSEUDO_SPECIALIZED.Data1;
  if ( *(_QWORD *)&Guid->Data1 == *(_QWORD *)&GUID_MONITOR_OVERRIDE_PSEUDO_SPECIALIZED.Data1 )
  {
    v8 = *(_QWORD *)Guid->Data4 - *(_QWORD *)GUID_MONITOR_OVERRIDE_PSEUDO_SPECIALIZED.Data4;
  }
  if ( v8 )
  {
    v11 = *(_QWORD *)&Guid->Data1 - *(_QWORD *)&GUID_MONITOR_OVERRIDE_TEST_SPECIALIZED.Data1;
    if ( *(_QWORD *)&Guid->Data1 == *(_QWORD *)&GUID_MONITOR_OVERRIDE_TEST_SPECIALIZED.Data1 )
    {
      v11 = *(_QWORD *)Guid->Data4 - *(_QWORD *)GUID_MONITOR_OVERRIDE_TEST_SPECIALIZED.Data4;
    }
    if ( v11 )
    {
      return 3221225485LL;
    }
  }
  v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_SPM_DEFAULT.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_SPM_DEFAULT.Data1 )
  {
    v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_SPM_DEFAULT.Data4;
  }
  if ( v12 || a7 && !a7->Length )
  {
    return 3221225485LL;
  }
  GuidString = 0LL;
  AppOverrideKey = RtlStringFromGUID(Guid, &GuidString);
  if ( AppOverrideKey < 0 )
  {
    v24 = (UNICODE_STRING *)RtlFreeUnicodeString;
    v14 = &p_GuidString;
    p_p_GuidString = (unsigned __int64 *)&v24;
    p_GuidString = (unsigned __int64)&GuidString;
LABEL_14:
    ___invoke_P6AXPEAX__EAEAPEAX_wistd__YAX__QEAP6AXPEAX__EAEAPEAX_Z(
      (__int64 (__fastcall **)(_QWORD))p_p_GuidString,
      v14);
    return (unsigned int)AppOverrideKey;
  }
  p_GuidString = 0LL;
  AppOverrideKey = DxgMonitor::MonitorUsageState::_GetAppOverrideKey(this, &GuidString, &p_GuidString);
  if ( AppOverrideKey < 0 )
  {
    goto LABEL_16;
  }
  v17 = p_GuidString;
  if ( !a6 && p_GuidString != a5 )
  {
    v24 = &GuidString;
    p_GuidString = (unsigned __int64)RtlFreeUnicodeString;
    ___invoke_P6AXPEAX__EAEAPEAX_wistd__YAX__QEAP6AXPEAX__EAEAPEAX_Z(
      (__int64 (__fastcall **)(_QWORD))&p_GuidString,
      &v24);
    return 3221225485LL;
  }
  v18 = *((_QWORD *)this + 1);
  KeyHandle = 0LL;
  v19 = *(__int64 (__fastcall **)(__int64, _QWORD, HANDLE *))(*(_QWORD *)v18 + 8LL);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &KeyHandle,
    0LL);
  AppOverrideKey = v19(v18, 0LL, &KeyHandle);
  if ( AppOverrideKey < 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&KeyHandle);
LABEL_16:
    v24 = &GuidString;
    p_GuidString = (unsigned __int64)RtlFreeUnicodeString;
LABEL_17:
    v14 = (unsigned __int64 *)&v24;
    p_p_GuidString = &p_GuidString;
    goto LABEL_14;
  }
  if ( a4 )
  {
    (*(void (__fastcall **)(_QWORD, HANDLE, wchar_t *, unsigned __int64))(**((_QWORD **)this + 1) + 112LL))(
      *((_QWORD *)this + 1),
      KeyHandle,
      GuidString.Buffer,
      v17);
  }
  else
  {
    v21 = ZwDeleteValueKey(KeyHandle, &GuidString);
    AppOverrideKey = v21;
    if ( v21 < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, v21);
      WdLogGlobalForLineNumber = 539;
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&KeyHandle);
      v24 = &GuidString;
      p_GuidString = (unsigned __int64)RtlFreeUnicodeString;
      goto LABEL_17;
    }
  }
  v20 = *(_QWORD *)&Guid->Data1 - *(_QWORD *)&GUID_MONITOR_OVERRIDE_PSEUDO_SPECIALIZED.Data1;
  if ( *(_QWORD *)&Guid->Data1 == *(_QWORD *)&GUID_MONITOR_OVERRIDE_PSEUDO_SPECIALIZED.Data1 )
  {
    v20 = *(_QWORD *)Guid->Data4 - *(_QWORD *)GUID_MONITOR_OVERRIDE_PSEUDO_SPECIALIZED.Data4;
  }
  if ( v20 )
  {
    v22 = *(_QWORD *)&Guid->Data1 - *(_QWORD *)&GUID_MONITOR_OVERRIDE_TEST_SPECIALIZED.Data1;
    if ( *(_QWORD *)&Guid->Data1 == *(_QWORD *)&GUID_MONITOR_OVERRIDE_TEST_SPECIALIZED.Data1 )
    {
      v22 = *(_QWORD *)Guid->Data4 - *(_QWORD *)GUID_MONITOR_OVERRIDE_TEST_SPECIALIZED.Data4;
    }
    if ( v22 )
    {
      goto LABEL_37;
    }
    *((_BYTE *)this + 22) = a4 != 0;
  }
  else
  {
    *((_BYTE *)this + 21) = a4 != 0;
  }
  *((_BYTE *)this + 20) = 0;
  *((_DWORD *)this + 4) = a4 != 0 ? 2 : 0;
LABEL_37:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&KeyHandle);
  v24 = &GuidString;
  p_GuidString = (unsigned __int64)RtlFreeUnicodeString;
  ___invoke_P6AXPEAX__EAEAPEAX_wistd__YAX__QEAP6AXPEAX__EAEAPEAX_Z((__int64 (__fastcall **)(_QWORD))&p_GuidString, &v24);
  return 0LL;
}
