/*
 * XREFs of ?JITThaw@tagPROCESSINFO@@AEAA_NXZ
 * Callers:
 *     ?SyncAndTestFreeze@tagPROCESSINFO@@QEAA_NXZ
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?Thaw@tagPROCESSINFO@@AEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

char __fastcall tagPROCESSINFO::JITThaw(tagPROCESSINFO *this)
{
  char v2; // di
  char v3; // si
  char v4; // r14
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  char v10; // bl
  __int64 v11; // rax
  __int64 v12; // [rsp+20h] [rbp-48h]

  v2 = 1;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(this, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56728),
      v12,
      0xEu,
      0x27u,
      (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids);
  }
  if ( IS_USERCRIT_OWNED_EXCLUSIVE() )
  {
    tagPROCESSINFO::Thaw(this, v6, v7, v8);
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v2 = 0;
    }
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v2,
        v10,
        *(void **)(v11 + 56728),
        4u,
        0xEu,
        0x28u,
        (GUID *)&WPP_a80c74b663d43c3e830cb5aaaabb2b63_Traceguids);
    }
    return 0;
  }
}
