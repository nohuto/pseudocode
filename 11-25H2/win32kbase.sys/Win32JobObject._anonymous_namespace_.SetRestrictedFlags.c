/*
 * XREFs of Win32JobObject::_anonymous_namespace_::SetRestrictedFlags
 * Callers:
 *     Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions
 * Callees:
 *     W32AttachToProcessAndExecute__lambda_adb6f1ef63095c26e0205bcc52cc305e___
 *     WPP_RECORDER_AND_TRACE_SF_Ds
 */

_UNKNOWN **__fastcall Win32JobObject::_anonymous_namespace_::SetRestrictedFlags(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4)
{
  _UNKNOWN **result; // rax
  char v5; // si
  __int64 v7; // r8
  char v9; // r14
  int v10; // ebx
  void *v11; // r9
  const char *v12; // rax
  _KPROCESS *v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-38h]
  __int64 v17; // [rsp+38h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-18h] BYREF
  char v19; // [rsp+58h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = 1;
  v7 = (*(_DWORD *)(a1 + 12) >> 25) & 1;
  if ( a2 != ((*(_DWORD *)(a1 + 12) & 0x2000000) != 0) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v5 = 0;
    }
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = *(_DWORD *)(a1 + 56);
      v11 = *(void **)(W32GetUserSessionState(a1, WPP_GLOBAL_Control) + 56728);
      v12 = "Gets";
      if ( !a2 )
      {
        v12 = "Loses";
      }
      WPP_RECORDER_AND_TRACE_SF_Ds(WPP_GLOBAL_Control->Logger, v5, v9, v11, v14, v15, v16, v17, v10, v12);
    }
    v13 = *(_KPROCESS **)a1;
    v18 = a1;
    v19 = a2;
    return (_UNKNOWN **)W32AttachToProcessAndExecute__lambda_adb6f1ef63095c26e0205bcc52cc305e_(v13, &v18, v7, a4);
  }
  return result;
}
