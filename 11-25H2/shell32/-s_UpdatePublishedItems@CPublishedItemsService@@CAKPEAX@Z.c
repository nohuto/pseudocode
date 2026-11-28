/*
 * XREFs of ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x18045B2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180023574 (-SHCoInitialize@@YAJXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     CWSDPublisher_CreateInstance @ 0x1803AF600 (CWSDPublisher_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsService::s_UpdatePublishedItems(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  ITEMIDLIST *v4; // rcx
  HRESULT v5; // ebx
  __int64 v6; // r8
  int v7; // edi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-30h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-28h] BYREF
  void *v11[2]; // [rsp+40h] [rbp-20h] BYREF

  v3 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_PublishedItems_UpdatePublishedItemsThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  ppszPath = 0LL;
  if ( SHGetKnownFolderPath(&FOLDERID_Profile, 0x4000u, 0LL, &ppszPath) >= 0 )
  {
    IsPathSharedW(ppszPath, 1LL);
    CoTaskMemFree(ppszPath);
  }
  v5 = SHCoInitialize();
  if ( v5 >= 0 )
  {
    v11[0] = 0LL;
    if ( (int)CWSDPublisher_CreateInstance(0LL, &GUID_065e74c3_6872_44cb_b894_cfec1284f23f, v11) >= 0 )
    {
      IUnknown_ResolveItem(v11[0], 0LL, 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
    }
    if ( v3 )
    {
      v7 = 0;
      ppidl = 0LL;
      if ( SHGetKnownFolderIDList(&FOLDERID_Libraries, 0, 0LL, &ppidl) >= 0 )
        v7 = SHChangeNotifySuspendResume(1LL, ppidl);
      v4 = ppidl;
      if ( ppidl )
      {
        if ( v7 )
        {
          SHChangeNotifySuspendResume(0LL, ppidl);
          v4 = ppidl;
        }
        ILFree(v4);
      }
    }
    if ( !v5 )
      CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v4,
      &ShellTask_PublishedItems_UpdatePublishedItemsThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return 0LL;
}
