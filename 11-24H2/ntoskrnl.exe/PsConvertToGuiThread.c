/*
 * XREFs of PsConvertToGuiThread
 * Callers:
 *     KiConvertToGuiThread
 *     PspEnsureGuiThreadAndBatchFlush
 * Callees:
 *     EtwTimLogProhibitWin32kSystemCalls
 *     ExCallCallBack
 *     Feature_LearningModeLoggingPsConvertToGuiThread__private_IsEnabledDeviceUsageNoInline
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PspUpdateCalloutParameters
 *     PsQuerySectionSignatureInformation
 *     PsReferenceEffectiveToken
 *     PsSessionGetWin32Callouts
 *     SeCaptureAtomTableCallout
 *     SeCompareSigningLevels
 *     SeIsLearningModeLoggingEnabled
 *     SeIsPermissiveLearningModeEnabled
 *     SeReportLearningModeViolation
 */

__int64 PsConvertToGuiThread()
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 Process; // rsi
  int v3; // r15d
  bool v4; // r12
  void *v5; // r14
  __int64 v6; // rcx
  bool IsPermissiveLearningModeEnabled; // bl
  __int64 v8; // rcx
  _RTL_RUN_ONCE *Win32Callouts; // rax
  int v10; // ebx
  int v11; // r15d
  _RTL_RUN_ONCE *v12; // rax
  int v13; // r9d
  _QWORD v14[3]; // [rsp+58h] [rbp-31h] BYREF
  int v15; // [rsp+70h] [rbp-19h]
  _QWORD v16[3]; // [rsp+78h] [rbp-11h] BYREF
  int v17; // [rsp+90h] [rbp+7h]
  char v18; // [rsp+F0h] [rbp+67h] BYREF
  bool v19; // [rsp+F8h] [rbp+6Fh] BYREF
  int v20; // [rsp+100h] [rbp+77h] BYREF
  int v21; // [rsp+108h] [rbp+7Fh] BYREF

  v14[0] = 0LL;
  v14[1] = 0LL;
  v16[0] = 0LL;
  v16[1] = 0LL;
  CurrentThread = KeGetCurrentThread();
  v18 = 0;
  if ( !CurrentThread->PreviousMode )
  {
    return 3221225485LL;
  }
  if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x80u) != 0 )
  {
    return 1073741851LL;
  }
  Process = (__int64)CurrentThread->ApcState.Process;
  v3 = *(_DWORD *)(Process + 1872);
  v4 = (v3 & 0x1000) != 0;
  if ( (v3 & 0x1000) != 0 || (*(_DWORD *)(Process + 1872) & 0x2000) != 0 )
  {
    if ( (unsigned int)Feature_LearningModeLoggingPsConvertToGuiThread__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (v3 & 0x1000) != 0 && SepLearningModeTokenCount )
      {
        v20 = 0;
        v5 = (void *)PsReferenceEffectiveToken((__int64)CurrentThread, 0x74726853u, &v20, &v19, &v21, 0LL);
        if ( SeIsLearningModeLoggingEnabled((__int64)v5) )
        {
          IsPermissiveLearningModeEnabled = SeIsPermissiveLearningModeEnabled(v6);
          SeReportLearningModeViolation((PEPROCESS)Process, 1, 0, !IsPermissiveLearningModeEnabled);
          if ( IsPermissiveLearningModeEnabled )
          {
            v4 = 0;
          }
        }
        if ( v20 == 1 )
        {
          ObFastDereferenceObject((signed __int64 *)(Process + 584), (ULONG_PTR)v5, 1953654867LL);
        }
        else if ( v5 )
        {
          ObfDereferenceObjectWithTag(v5, 'trhS');
        }
      }
      if ( v4 )
      {
        EtwTimLogProhibitWin32kSystemCalls(2, Process);
        return 3221225506LL;
      }
      EtwTimLogProhibitWin32kSystemCalls(1, Process);
    }
    else
    {
      EtwTimLogProhibitWin32kSystemCalls(((v3 & 0x1000) != 0) + 1, Process);
      if ( (v3 & 0x1000) != 0 )
      {
        return 3221225506LL;
      }
    }
  }
  v14[2] = Process;
  v15 = 1;
  if ( (int)PsQuerySectionSignatureInformation((_KPROCESS *)Process, &v18) >= 0 )
  {
    LOBYTE(v8) = v18;
    v15 = v15 & 0xFFFFFFFD | (2 * (SeCompareSigningLevels(v8) & 1));
  }
  if ( !(unsigned int)PspUpdateCalloutParameters(0, (__int64)v14, 0, 0LL) )
  {
    return (unsigned int)-1073741811;
  }
  Win32Callouts = PsSessionGetWin32Callouts();
  v10 = ExCallCallBack((signed __int64 *)Win32Callouts, 0LL, (__int64)v14);
  if ( v10 >= 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)&CurrentThread->116 + 1, 7u);
    v11 = v3 & 0xC000;
    if ( v11 )
    {
      _interlockedbittestandset((volatile signed __int32 *)&CurrentThread->116 + 1, 0x15u);
    }
    v16[2] = CurrentThread;
    v17 = 0;
    if ( (unsigned int)PspUpdateCalloutParameters(1, (__int64)v16, 0, 0LL) )
    {
      v12 = PsSessionGetWin32Callouts();
      v10 = ExCallCallBack((signed __int64 *)v12, (unsigned int)(v13 + 1), (__int64)v16);
      if ( v10 >= 0 )
      {
LABEL_34:
        SeCaptureAtomTableCallout();
        return (unsigned int)v10;
      }
    }
    else
    {
      v10 = -1073741811;
    }
    _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 7u);
    if ( v11 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 0x15u);
    }
    goto LABEL_34;
  }
  return (unsigned int)v10;
}
