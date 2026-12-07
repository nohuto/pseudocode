/*
 * XREFs of NtTokenManagerConfirmOutstandingAnalogToken
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     DxgkGetWin32kImportTable
 */

__int64 NtTokenManagerConfirmOutstandingAnalogToken()
{
  int SessionTokenManager; // eax
  __int64 v1; // rbx
  unsigned int v2; // edi
  __int64 Win32kImportTable; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  KeEnterCriticalRegion();
  SessionTokenManager = DxgkGetSessionTokenManager(&v5);
  v1 = v5;
  v2 = SessionTokenManager;
  if ( SessionTokenManager >= 0
    && (Win32kImportTable = DxgkGetWin32kImportTable(), (*(unsigned int (**)(void))(Win32kImportTable + 624))()) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 152LL))(v1);
  }
  else
  {
    v2 = -1073741790;
  }
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  }
  KeLeaveCriticalRegion();
  return v2;
}
