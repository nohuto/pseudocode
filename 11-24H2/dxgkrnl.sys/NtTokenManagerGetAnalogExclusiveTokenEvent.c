/*
 * XREFs of NtTokenManagerGetAnalogExclusiveTokenEvent
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     DxgkGetWin32kImportTable
 *     RtlCopyToUser
 */

__int64 __fastcall NtTokenManagerGetAnalogExclusiveTokenEvent(volatile void *Destination)
{
  __int64 Win32kImportTable; // rax
  int SessionTokenManager; // edi
  __int64 v4; // rbx
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  Handle = (HANDLE)-1LL;
  KeEnterCriticalRegion();
  Win32kImportTable = DxgkGetWin32kImportTable();
  if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
  {
    v7 = 0LL;
    SessionTokenManager = DxgkGetSessionTokenManager(&v7);
    if ( SessionTokenManager >= 0 )
    {
      v4 = v7;
      SessionTokenManager = (*(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v7 + 128LL))(v7, &Handle);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  else
  {
    SessionTokenManager = -1073741790;
  }
  if ( SessionTokenManager < 0 )
  {
    goto LABEL_10;
  }
  if ( Handle == (HANDLE)-1LL )
  {
    SessionTokenManager = -1073741811;
  }
  else
  {
    RtlCopyToUser(Destination, &Handle, 8uLL);
  }
  if ( SessionTokenManager < 0 )
  {
LABEL_10:
    if ( Handle != (HANDLE)-1LL )
    {
      ObCloseHandle(Handle, 1);
    }
  }
  KeLeaveCriticalRegion();
  return (unsigned int)SessionTokenManager;
}
