/*
 * XREFs of ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SetLibraryPinStateOnItem
 */

__int64 __fastcall CPinUnpinTask::s_SetPinUnpin(LPITEMIDLIST *lpThreadParameter, __int64 a2, __int64 a3)
{
  const ITEMIDLIST *v4; // rcx
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_Library_SetPinUnpinThread_Start,
      a3,
      1u,
      &v10);
  }
  v4 = *lpThreadParameter;
  v5 = 0;
  ppv = 0LL;
  if ( SHCreateItemFromIDList(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    LOBYTE(v5) = *((_DWORD *)lpThreadParameter + 2) == 0;
    SetLibraryPinStateOnItem((IUnknown *)ppv, v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CPinUnpinTask::`scalar deleting destructor'(lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v6, &ShellTask_Library_SetPinUnpinThread_Stop, v7, 1u, &v10);
  }
  return 0LL;
}
