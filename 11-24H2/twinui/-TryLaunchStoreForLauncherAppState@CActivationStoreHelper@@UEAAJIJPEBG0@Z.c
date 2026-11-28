/*
 * XREFs of ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x180141B00
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     _IsStoreAvailable @ 0x1801424E4 (_IsStoreAvailable.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x180146044 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180372ED8 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

signed int __fastcall CActivationStoreHelper::TryLaunchStoreForLauncherAppState(
        CActivationStoreHelper *this,
        int a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  __int64 i; // rcx
  signed int result; // eax
  int v10; // eax
  _BYTE v11[4]; // [rsp+38h] [rbp-31h] BYREF
  _DWORD v12[3]; // [rsp+3Ch] [rbp-2Dh] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+48h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]

  v11[0] = 0;
  if ( (unsigned __int8)IsStoreAvailable(v11) )
  {
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      if ( a2 == `CActivationStoreHelper::TryLaunchStoreForLauncherAppState'::`5'::rguAppStatesToShowStoreDialog[i] )
      {
        v12[0] = 0;
        result = MaybeShowActivationErrorPopupIfCritical(a3, 0LL, a4, 0LL, v12);
        if ( result != -2147217664 )
          return result;
        break;
      }
    }
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpFile = (LPCWSTR)a5;
    pExecInfo.fMask = 67109888;
    pExecInfo.nShow = 1;
    if ( ShellExecuteExW(&pExecInfo) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  else
  {
    if ( v11[0] )
    {
      v10 = AttemptStoreRepairAsync();
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1757,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v10);
    }
    v12[0] = 0;
    return MaybeShowActivationErrorPopupIfCritical(2147749634LL, 0LL, a4, 0LL, v12);
  }
}
