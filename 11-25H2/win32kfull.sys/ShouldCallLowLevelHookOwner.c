/*
 * XREFs of ?ShouldCallLowLevelHookOwner@@YA_NPEAUtagTHREADINFO@@PEAUtagHOOK@@W4CallHookHints@@@Z
 * Callers:
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 * Callees:
 *     ?IsForegroundShellFrameQueueAccessible@@YAHPEBUtagTHREADINFO@@@Z
 *     Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall ShouldCallLowLevelHookOwner(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rbp
  __int64 UserSessionState; // rax
  __int64 v8; // rbx
  int v9; // esi
  int v10; // eax
  __int64 v11; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // [rsp+20h] [rbp-28h]
  __int64 v17; // [rsp+30h] [rbp-18h] BYREF
  int v18; // [rsp+38h] [rbp-10h]

  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 464LL);
  UserSessionState = W32GetUserSessionState(a1, a2);
  v8 = *(_QWORD *)(UserSessionState + 20064);
  v9 = a3 & 2;
  if ( !v9
    && v8
    && !(unsigned __int8)UIPrivilegeIsolation::IsAntiTamperAccessAllowed(
                           v6 + 296,
                           *(_QWORD *)(UserSessionState + 20064)) )
  {
LABEL_4:
    v10 = *(_DWORD *)(v8 + 8);
    v11 = *(_QWORD *)(a2 + 16);
    v17 = *(_QWORD *)v8;
    v18 = v10;
    LODWORD(v16) = 6;
    EtwTraceUIPIInputError(v11, 0LL, v8, (__int64)&v17, v16);
    return 0;
  }
  if ( *(_DWORD *)(a2 + 48) == 14
    && (!(unsigned __int8)LLHookDispatchUIPIState::OwnerCanAccessMouseTarget(a1 + 1616, *(_QWORD *)(a2 + 16), 0LL)
     || (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline()
     && v9
     && !(unsigned __int8)CanLowLevelHookOwnerAccessCapture(*(_QWORD *)(a2 + 16), 0LL)) )
  {
    return 0;
  }
  if ( *(int *)(v6 + 12) < 0 )
  {
    return 1;
  }
  if ( !v9 && v8 )
  {
    IsEnabledDeviceUsageNoInline = Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline();
    v14 = v6 + 296;
    v15 = IsEnabledDeviceUsageNoInline
        ? UIPrivilegeIsolation::IsUIPIAccessAllowed(v14, v8, 0LL)
        : UIPrivilegeIsolation::CheckAccess(v14, v8, 0LL);
    if ( !v15 && !(unsigned int)IsForegroundShellFrameQueueAccessible(*(const struct tagTHREADINFO **)(a2 + 16)) )
    {
      goto LABEL_4;
    }
  }
  if ( *(_DWORD *)(a2 + 48) != 14 )
  {
    return 1;
  }
  if ( !(unsigned __int8)LLHookDispatchUIPIState::OwnerCanAccessMouseTarget(a1 + 1616, *(_QWORD *)(a2 + 16), 1LL) )
  {
    return 0;
  }
  return !(unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline()
      || !v9
      || (unsigned __int8)CanLowLevelHookOwnerAccessCapture(*(_QWORD *)(a2 + 16), 1LL) != 0;
}
