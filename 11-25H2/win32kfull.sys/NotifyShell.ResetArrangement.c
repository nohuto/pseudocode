/*
 * XREFs of ?ResetArrangement@NotifyShell@@YAXPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@@Z
 * Callers:
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callees:
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     WPP_RECORDER_AND_TRACE_SF_dds
 */

bool __fastcall NotifyShell::ResetArrangement(__int64 a1, __int64 a2)
{
  int v2; // r15d
  char v4; // si
  char v5; // r14
  int v6; // edi
  int v7; // ebx
  void *v8; // r9
  const char *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-58h]
  __int64 v12; // [rsp+28h] [rbp-50h]
  __int64 v13; // [rsp+38h] [rbp-40h]

  v2 = a2;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v4 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v6 = *(_DWORD *)(a1 + 264);
    v7 = *(_DWORD *)(a1 + 260);
    v8 = *(void **)(W32GetUserSessionState(a1, a2) + 56744);
    v9 = "global";
    if ( v2 )
    {
      v9 = "custom";
    }
    WPP_RECORDER_AND_TRACE_SF_dds(WPP_GLOBAL_Control->Logger, v4, v5, v8, v11, v12, 0x17u, v13, v7, v6, v9);
  }
  return anonymous_namespace_::NotifyShellSimplePayload(
           **(_QWORD **)(a1 + 16),
           3,
           0LL,
           *(unsigned __int16 *)(a1 + 260) | (*(unsigned __int16 *)(a1 + 264) << 16),
           v2);
}
