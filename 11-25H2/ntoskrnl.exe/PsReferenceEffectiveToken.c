/*
 * XREFs of PsReferenceEffectiveToken
 * Callers:
 *     PsConvertToGuiThread
 *     RtlpAllowsLowBoxAccess
 *     RtlpQueryLowBoxId
 *     SeCaptureAtomTableCallout
 *     SeLogAccessFailure
 *     SepCreateAppContainerToken
 *     SepDesktopAppxSubProcessToken
 *     SepReferenceTokenByHandle
 *     SepVerifyDesktopAppPolicyOverrideCaller
 *     SeSetLearningModeObjectInformation
 *     SeSubProcessToken
 * Callees:
 *     ObfReferenceObjectWithTag
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 */

ULONG_PTR __fastcall PsReferenceEffectiveToken(__int64 a1, ULONG a2, _DWORD *a3, bool *a4, int *a5, _BYTE *a6)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 Process; // rsi
  ULONG_PTR result; // rax
  struct _KTHREAD *v13; // r13
  void *v14; // r12
  __int64 v15; // [rsp+50h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  if ( (struct _KTHREAD *)a1 == CurrentThread )
  {
    Process = (__int64)CurrentThread->ApcState.Process;
  }
  else
  {
    Process = *(_QWORD *)(a1 + 544);
  }
  if ( (*(_DWORD *)(a1 + 1440) & 8) != 0 )
  {
    v13 = KeGetCurrentThread();
    v15 = *(_QWORD *)(a1 + 544);
    PspLockThreadSecurityShared(a1, (__int64)v13);
    if ( (*(_DWORD *)(a1 + 1440) & 8) != 0 )
    {
      v14 = (void *)(*(_QWORD *)(a1 + 1336) & 0xFFFFFFFFFFFFFFF8uLL);
      ObfReferenceObjectWithTag(v14, a2);
      *a5 = *(_DWORD *)(a1 + 1336) & 3;
      *a4 = (*(_BYTE *)(a1 + 1336) & 4) != 0;
      if ( a6 )
      {
        *a6 = *(_BYTE *)(v15 + 1530);
      }
      PspUnlockThreadSecurityShared(a1, (__int64)v13);
      if ( v14 )
      {
        *a3 = 2;
        return (ULONG_PTR)v14;
      }
    }
    else
    {
      PspUnlockThreadSecurityShared(a1, (__int64)v13);
    }
  }
  result = PsReferencePrimaryTokenWithTag(Process, a2);
  *a3 = 1;
  *a4 = 0;
  if ( a6 )
  {
    *a6 = *(_BYTE *)(Process + 1530);
  }
  return result;
}
