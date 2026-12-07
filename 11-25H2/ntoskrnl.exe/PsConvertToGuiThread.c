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
  __int64 v8; // rdx
  __int64 v9; // rcx
  _RTL_RUN_ONCE *Win32Callouts; // rax
  int v11; // ebx
  int v12; // r15d
  _RTL_RUN_ONCE *v13; // rax
  int v14; // r9d
  _QWORD v15[3]; // [rsp+58h] [rbp-31h] BYREF
  int v16; // [rsp+70h] [rbp-19h]
  _QWORD v17[3]; // [rsp+78h] [rbp-11h] BYREF
  int v18; // [rsp+90h] [rbp+7h]
  char v19; // [rsp+F0h] [rbp+67h] BYREF
  bool v20; // [rsp+F8h] [rbp+6Fh] BYREF
  int v21; // [rsp+100h] [rbp+77h] BYREF
  int v22; // [rsp+108h] [rbp+7Fh] BYREF

  v15[0] = 0LL;
  v15[1] = 0LL;
  v17[0] = 0LL;
  v17[1] = 0LL;
  CurrentThread = KeGetCurrentThread();
  v19 = 0;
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
        v21 = 0;
        v5 = (void *)PsReferenceEffectiveToken((__int64)CurrentThread, 0x74726853u, &v21, &v20, &v22, 0LL);
        if ( SeIsLearningModeLoggingEnabled((__int64)v5) )
        {
          IsPermissiveLearningModeEnabled = SeIsPermissiveLearningModeEnabled(v6);
          SeReportLearningModeViolation((PEPROCESS)Process, 1, 0, !IsPermissiveLearningModeEnabled);
          if ( IsPermissiveLearningModeEnabled )
          {
            v4 = 0;
          }
        }
        if ( v21 == 1 )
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
  v15[2] = Process;
  v16 = 1;
  if ( (int)PsQuerySectionSignatureInformation((_KPROCESS *)Process, &v19) >= 0 )
  {
    LOBYTE(v9) = v19;
    LOBYTE(v8) = 12;
    v16 = v16 & 0xFFFFFFFD | (2 * (SeCompareSigningLevels(v9, v8) & 1));
  }
  if ( !(unsigned int)PspUpdateCalloutParameters(0, (__int64)v15, 0, 0LL) )
  {
    return (unsigned int)-1073741811;
  }
  Win32Callouts = PsSessionGetWin32Callouts();
  v11 = ExCallCallBack((signed __int64 *)Win32Callouts, 0LL, (__int64)v15);
  if ( v11 >= 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)&CurrentThread->116 + 1, 7u);
    v12 = v3 & 0xC000;
    if ( v12 )
    {
      _interlockedbittestandset((volatile signed __int32 *)&CurrentThread->116 + 1, 0x15u);
    }
    v17[2] = CurrentThread;
    v18 = 0;
    if ( (unsigned int)PspUpdateCalloutParameters(1, (__int64)v17, 0, 0LL) )
    {
      v13 = PsSessionGetWin32Callouts();
      v11 = ExCallCallBack((signed __int64 *)v13, (unsigned int)(v14 + 1), (__int64)v17);
      if ( v11 >= 0 )
      {
LABEL_34:
        SeCaptureAtomTableCallout();
        return (unsigned int)v11;
      }
    }
    else
    {
      v11 = -1073741811;
    }
    _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 7u);
    if ( v12 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 0x15u);
    }
    goto LABEL_34;
  }
  return (unsigned int)v11;
}
