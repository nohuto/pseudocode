/*
 * XREFs of ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AttemptStoreRepairAsync@@YAJXZ
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _IsStoreAvailable
 *     memset_0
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
  if ( IsStoreAvailable(v11) )
  {
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      if ( a2 == `CActivationStoreHelper::TryLaunchStoreForLauncherAppState'::`5'::rguAppStatesToShowStoreDialog[i] )
      {
        v12[0] = 0;
        result = MaybeShowActivationErrorPopupIfCritical(a3, 0, (__int64)a4, 0, v12);
        if ( result != -2147217664 )
        {
          return result;
        }
        break;
      }
    }
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpFile = a5;
    pExecInfo.fMask = 67109888;
    pExecInfo.nShow = 1;
    if ( ShellExecuteExW(&pExecInfo) )
    {
      return 0;
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  else
  {
    if ( v11[0] )
    {
      v10 = AttemptStoreRepairAsync();
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5975LL,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v10);
      }
    }
    v12[0] = 0;
    return MaybeShowActivationErrorPopupIfCritical(0x80040F02, 0, (__int64)a4, 0, v12);
  }
}
