/*
 * XREFs of ?AppendFriendlyName@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayID_GetUserFriendlyName@@YAJPEBUDisplayIDObj@@PEAGEPEAE@Z
 *     ?DisplayID_GetUserFriendlyNameWithTrim@@YAJPEBUDisplayIDObj@@PEAGEPEAE@Z
 *     __security_check_cookie
 *     Feature_TrimMonitorFriendlyNames__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgMonitor::DisplayIdMonitorDescriptor::AppendFriendlyName(
        DxgMonitor::DisplayIdMonitorDescriptor *this,
        struct _UNICODE_STRING *a2)
{
  const struct DisplayIDObj *v3; // rbx
  __int64 v4; // r8
  int UserFriendlyName; // eax
  unsigned int v6; // ebx
  int UserFriendlyNameWithTrim; // eax
  NTSTATUS appended; // eax
  unsigned __int8 v10[8]; // [rsp+20h] [rbp-38h] BYREF
  WCHAR Source[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+40h] [rbp-18h]

  *(_OWORD *)Source = 0LL;
  v12 = 0LL;
  v13 = 0;
  v10[0] = 0;
  v3 = (DxgMonitor::DisplayIdMonitorDescriptor *)((char *)this + 24);
  if ( (unsigned int)Feature_TrimMonitorFriendlyNames__private_IsEnabledDeviceUsageNoInline() )
  {
    UserFriendlyNameWithTrim = DisplayID_GetUserFriendlyNameWithTrim(v3, Source, v4, v10);
    v6 = UserFriendlyNameWithTrim;
    if ( UserFriendlyNameWithTrim < 0 )
    {
      WdLogSingleEntry1(2LL, UserFriendlyNameWithTrim);
      WdLogGlobalForLineNumber = 344;
      return v6;
    }
  }
  else
  {
    UserFriendlyName = DisplayID_GetUserFriendlyName(v3, Source, v4, v10);
    v6 = UserFriendlyName;
    if ( UserFriendlyName < 0 )
    {
      WdLogSingleEntry1(2LL, UserFriendlyName);
      WdLogGlobalForLineNumber = 349;
      return v6;
    }
  }
  appended = RtlAppendUnicodeToString(a2, Source);
  v6 = appended;
  if ( appended < 0 )
  {
    WdLogSingleEntry1(2LL, appended);
    WdLogGlobalForLineNumber = 352;
    return v6;
  }
  return 0LL;
}
