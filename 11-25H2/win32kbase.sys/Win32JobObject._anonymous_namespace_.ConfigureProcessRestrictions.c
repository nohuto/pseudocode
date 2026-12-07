/*
 * XREFs of Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions
 * Callers:
 *     ?HandleConvertToGui@Win32JobObject@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 * Callees:
 *     DisableImeForProcess
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     Win32JobObject::_anonymous_namespace_::SetRestrictedFlags
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

NTSTATUS __fastcall Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4)
{
  char v5; // si
  NTSTATUS result; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // bp
  char v12; // r14
  int v13; // ebx
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  char v16; // bp
  int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // [rsp+40h] [rbp-38h]

  v5 = 1;
  result = (unsigned int)Win32JobObject::_anonymous_namespace_::SetRestrictedFlags(a1, a2 & 1, a3, a4);
  if ( (a2 & 0x100) != 0 )
  {
    result = Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline();
    if ( !result )
    {
LABEL_12:
      result = (unsigned int)DisableImeForProcess(a1, v8, v9, v10);
      goto LABEL_13;
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x800000) == 0 )
    {
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = *(_DWORD *)(a1 + 56);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 56728),
          4u,
          8u,
          0xDu,
          (GUID *)&WPP_7e9e0062906337f0d6c257ef3fadb387_Traceguids,
          v13);
      }
      goto LABEL_12;
    }
  }
LABEL_13:
  if ( (a2 & 0x20) != 0 )
  {
    result = Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline();
    if ( result )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (result = WPP_GLOBAL_Control->Flags[0], (result & 0x80u) == 0)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = *(_DWORD *)(a1 + 56);
        v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        LODWORD(v19) = v17;
        return WPP_RECORDER_AND_TRACE_SF_D(
                 WPP_GLOBAL_Control->Logger,
                 v5,
                 v16,
                 *(void **)(v18 + 56728),
                 4u,
                 8u,
                 0xEu,
                 (GUID *)&WPP_7e9e0062906337f0d6c257ef3fadb387_Traceguids,
                 v19);
      }
    }
  }
  return result;
}
