/*
 * XREFs of ProcessLogonSuccess
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z
 * Callees:
 *     ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall ProcessLogonSuccess(CFveAutoPtr *a1, void *a2, int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    v3 = CFveAutoPtr::ClearAllFailedCounts(a1);
    v4 = v3;
    if ( v3
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x32u, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v3);
    }
    return v4;
  }
  v8 = 0;
  v5 = CFveAutoPtr::SetFailedCountForSID(a1, a2, 0, &v8);
  v4 = v5;
  if ( !v5 )
  {
    goto LABEL_12;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x33u, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v5);
LABEL_12:
    v6 = WPP_GLOBAL_Control;
  }
  if ( v8 && v6 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v6->Flags[0] & 0x1000) != 0 && v6->Level >= 3u )
  {
    WPP_SF_(v6->Logger, 0x34u, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
  }
  return v4;
}
