/*
 * XREFs of _CheckActivationErrorPopupRemediationActionAvailable @ 0x180141CB8
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180140770 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _GetActivationError @ 0x18014200C (_GetActivationError.c)
 *     _IsPCRefreshAvailable @ 0x18014242C (_IsPCRefreshAvailable.c)
 *     _IsStoreAvailable @ 0x1801424E4 (_IsStoreAvailable.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x180146044 (-AttemptStoreRepairAsync@@YAJXZ.c)
 */

__int64 __fastcall CheckActivationErrorPopupRemediationActionAvailable(int a1)
{
  unsigned int v1; // ebx
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+20h]

  v6 = 0LL;
  v1 = a1;
  if ( (int)GetActivationError(a1) >= 0 )
  {
    if ( *(_DWORD *)(v6 + 96) == 1 )
    {
      v5 = 0;
      if ( !(unsigned __int8)IsStoreAvailable(&v5) )
      {
        if ( v5 )
        {
          v2 = AttemptStoreRepairAsync();
          if ( v2 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x132F,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
              (const char *)(unsigned int)v2);
        }
        return (unsigned int)-2147217662;
      }
    }
    else if ( *(_DWORD *)(v6 + 96) == 2 && !(unsigned __int8)IsPCRefreshAvailable() )
    {
      return (unsigned int)-2147217661;
    }
  }
  return v1;
}
