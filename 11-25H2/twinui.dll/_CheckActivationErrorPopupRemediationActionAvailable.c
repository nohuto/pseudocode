/*
 * XREFs of _CheckActivationErrorPopupRemediationActionAvailable
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AttemptStoreRepairAsync@@YAJXZ
 *     _GetActivationError
 *     _IsPCRefreshAvailable
 *     _IsStoreAvailable
 */

__int64 __fastcall CheckActivationErrorPopupRemediationActionAvailable(int a1, int a2, const WCHAR *a3)
{
  unsigned int v3; // ebx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v3 = a1;
  if ( (int)GetActivationError(a1, a2, a3, &v8) >= 0 )
  {
    if ( *(_DWORD *)(v8 + 96) == 1 )
    {
      v7 = 0;
      if ( !IsStoreAvailable(&v7) )
      {
        if ( v7 )
        {
          v4 = AttemptStoreRepairAsync();
          if ( v4 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              4911LL,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              (const char *)(unsigned int)v4);
          }
        }
        return (unsigned int)-2147217662;
      }
    }
    else if ( *(_DWORD *)(v8 + 96) == 2 && !IsPCRefreshAvailable(v8) )
    {
      return (unsigned int)-2147217661;
    }
  }
  return v3;
}
