/*
 * XREFs of DpiIndirectCbNotifyCursorSupportChange
 * Callers:
 *     <none>
 * Callees:
 *     DxgkSetUseSwCursorForRemote
 *     Feature_IddCxMonitorSetupHardwareCursor2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiIndirectCbNotifyCursorSupportChange(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v6; // rbx
  _OWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v6 = *(_QWORD *)(a1 + 64);
  if ( !v6 || *(_DWORD *)(v6 + 16) != 1953656900 || *(_DWORD *)(v6 + 20) != 2 || !*(_BYTE *)(v6 + 1158) )
  {
    return 3221225485LL;
  }
  if ( (unsigned int)Feature_IddCxMonitorSetupHardwareCursor2__private_IsEnabledDeviceUsageNoInline()
    && a3
    && (int)DxgkSetUseSwCursorForRemote(*(DXGADAPTER **)(v6 + 4032), (struct _LUID *)a4) < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)DxgkSetUseSwCursorForRemote);
    WdLogGlobalForLineNumber = 1250;
  }
  memset(v8, 0, sizeof(v8));
  LODWORD(v8[0]) = 13;
  return SMgrGdiCallout((__int64)v8, *(_QWORD *)(v6 + 5896), 0LL, 0LL, 0LL, 0LL);
}
