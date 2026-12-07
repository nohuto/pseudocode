/*
 * XREFs of ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CWSDPublisher_CreateInstance
 *     McGenEventWrite_EtwEventWriteTransfer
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
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+40h] [rbp-20h] BYREF

  v3 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_PublishedItems_UpdatePublishedItemsThread_Start, a3, 1u, &v11);
  }
  ppszPath = 0LL;
  if ( SHGetKnownFolderPath(&FOLDERID_Profile, 0x4000u, 0LL, &ppszPath) >= 0 )
  {
    IsPathSharedW((__int64)ppszPath, 1LL);
    CoTaskMemFree(ppszPath);
  }
  v5 = SHCoInitialize();
  if ( v5 >= 0 )
  {
    v11.Ptr = 0LL;
    if ( (int)CWSDPublisher_CreateInstance(0LL, &GUID_065e74c3_6872_44cb_b894_cfec1284f23f, (void **)&v11) >= 0 )
    {
      IUnknown_ResolveItem(v11.Ptr, 0LL, 0LL);
      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v11.Ptr + 16LL))(v11.Ptr);
    }
    if ( v3 )
    {
      v7 = 0;
      ppidl = 0LL;
      if ( SHGetKnownFolderIDList(&FOLDERID_Libraries, 0, 0LL, &ppidl) >= 0 )
      {
        v7 = SHChangeNotifySuspendResume(1LL, (__int64)ppidl, 0LL, 0LL);
      }
      v4 = ppidl;
      if ( ppidl )
      {
        if ( v7 )
        {
          SHChangeNotifySuspendResume(0LL, (__int64)ppidl, 0LL, 0LL);
          v4 = ppidl;
        }
        ILFree(v4);
      }
    }
    if ( !v5 )
    {
      CoUninitialize();
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v4,
      &ShellTask_PublishedItems_UpdatePublishedItemsThread_Stop,
      v6,
      1u,
      &v11);
  }
  return 0LL;
}
