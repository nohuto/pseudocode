/*
 * XREFs of AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 * Callers:
 *     NtGdiCreateOPMProtectedOutput
 *     NtGdiCreateOPMProtectedOutputs
 *     NtGdiGetCertificate
 *     NtGdiGetCertificateSize
 *     NtGdiGetSuggestedOPMProtectedOutputArraySize
 * Callees:
 *     AcquireCriticalSectionAndCheckState
 *     UpdateGraphicsDeviceList
 *     UserGetIsSwitchInProgress
 *     UserRemoteConnectedSessionUsingXddm
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // ebx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  result = AcquireCriticalSectionAndCheckState(a1, a2);
  if ( (int)result >= 0 )
  {
    v9 = 0;
    UpdateGraphicsDeviceList(&v9, v3, v4);
    if ( v9 && UserGetIsSwitchInProgress() )
    {
      v8 = -1071774232;
LABEL_8:
      UserSessionSwitchLeaveCritWithNonPaged(v6, v5, v7);
      return v8;
    }
    result = UserRemoteConnectedSessionUsingXddm(v6, v5, v7);
    if ( (_DWORD)result )
    {
      v8 = -1071774240;
      goto LABEL_8;
    }
  }
  return result;
}
