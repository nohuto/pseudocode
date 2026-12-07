/*
 * XREFs of ?AppendFriendlyName@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?_FillMonitorDeviceInfo@DXGMONITOR@@QEBAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 * Callees:
 *     ?EDIDV1_ObtainDisplayConfigFriendlyName@@YAJPEBEPEAG@Z
 *     ?EDIDV1_ObtainDisplayConfigFriendlyNameWithTrim@@YAJPEBEPEAG@Z
 *     __security_check_cookie
 *     Feature_TrimMonitorFriendlyNames__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::AppendFriendlyName(
        DxgMonitor::EdidMonitorDescriptor *this,
        struct _UNICODE_STRING *a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v5; // rdx
  const unsigned __int8 *v6; // rcx
  bool v7; // zf
  unsigned __int64 v8; // rax
  const unsigned __int8 *v9; // rdx
  int v10; // eax
  unsigned int v11; // ebx
  const unsigned __int8 *v13; // rdx
  int v14; // eax
  NTSTATUS appended; // eax
  WCHAR Source[48]; // [rsp+20h] [rbp-78h] BYREF

  memset(Source, 0, 0x52uLL);
  IsEnabledDeviceUsageNoInline = Feature_TrimMonitorFriendlyNames__private_IsEnabledDeviceUsageNoInline();
  v5 = **((_QWORD **)this + 3);
  v6 = 0LL;
  v7 = IsEnabledDeviceUsageNoInline == 0;
  v8 = *(_QWORD *)(v5 + 16);
  if ( v7 )
  {
    v13 = (const unsigned __int8 *)(v5 + 24);
    if ( v8 >= 0x80 )
    {
      v6 = v13;
    }
    v14 = EDIDV1_ObtainDisplayConfigFriendlyName(v6, Source);
    v11 = v14;
    if ( v14 < 0 )
    {
      WdLogSingleEntry1(2LL, v14);
      WdLogGlobalForLineNumber = 405;
      return v11;
    }
  }
  else
  {
    v9 = (const unsigned __int8 *)(v5 + 24);
    if ( v8 >= 0x80 )
    {
      v6 = v9;
    }
    v10 = EDIDV1_ObtainDisplayConfigFriendlyNameWithTrim(v6, Source);
    v11 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 401;
      return v11;
    }
  }
  appended = RtlAppendUnicodeToString(a2, Source);
  v11 = appended;
  if ( appended < 0 )
  {
    WdLogSingleEntry1(2LL, appended);
    WdLogGlobalForLineNumber = 408;
    return v11;
  }
  return 0LL;
}
