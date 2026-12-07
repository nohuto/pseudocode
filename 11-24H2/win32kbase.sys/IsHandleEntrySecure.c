/*
 * XREFs of IsHandleEntrySecure
 * Callers:
 *     ValidateHandleSecure
 *     ValidateHwndEx
 * Callees:
 *     ?HasHandleAccess@Win32JobObject@@YA_NKPEAX@Z
 *     ?IsHandleEntrySecure_New@@YA_NPEAXPEAU_HANDLEENTRY@@@Z
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall IsHandleEntrySecure(__int64 a1, struct _HANDLEENTRY *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 UserSessionState; // rax
  __int64 v10; // rbp
  __int64 v11; // rsi
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v13; // r14
  __int16 v14; // ax
  __int64 *v15; // rsi
  __int64 v16; // rsi
  unsigned int JobProvidingUILimit; // ebp
  void *v18; // r8

  v7 = 0;
  if ( (unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
  {
    return (unsigned __int8)IsHandleEntrySecure_New(a1, a2, v6);
  }
  UserSessionState = W32GetUserSessionState(v5, v4, v6);
  v10 = *(_QWORD *)(UserSessionState + 21016);
  v11 = 5LL * (unsigned int)(((__int64)a2 - *(_QWORD *)(UserSessionState + 21072)) >> 5);
  CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process();
  v13 = CurrentProcessWin32Process;
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 348);
    return 1LL;
  }
  v14 = *((_WORD *)&unk_14025300C + 12 * *((unsigned __int8 *)a2 + 24));
  if ( (v14 & 2) != 0 )
  {
    v15 = *(__int64 **)(v10 + 8 * v11 + 8);
  }
  else
  {
    if ( (v14 & 1) == 0 )
    {
      return 0LL;
    }
    v16 = *(_QWORD *)(v10 + 8 * v11 + 8);
    if ( !v16 )
    {
      return 0LL;
    }
    v15 = *(__int64 **)(v16 + 464);
  }
  if ( !v15 )
  {
    return 0LL;
  }
  if ( v15 == v13 )
  {
    return 1LL;
  }
  if ( *v15 == *(_QWORD *)(W32GetUserGdiSessionState() + 40) )
  {
    return 1LL;
  }
  JobProvidingUILimit = KfGetJobProvidingUILimit(*v13, 1LL);
  if ( JobProvidingUILimit == (unsigned int)KfGetJobProvidingUILimit(*v15, 1LL) )
  {
    return 1LL;
  }
  if ( !JobProvidingUILimit || Win32JobObject::HasHandleAccess((Win32JobObject *)JobProvidingUILimit, a1, v18) )
  {
    return 1;
  }
  return v7;
}
