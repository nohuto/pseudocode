/*
 * XREFs of ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CPublishedItemsService::s_UpdateLibraries(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  HRESULT v4; // edi
  __int64 v5; // r8
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  IShellItem *psiLibrary; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  int v11; // [rsp+48h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR ppv; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_PublishedItems_UpdateLibrariesThread_Start, a3, 1u, &ppv);
  }
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    ppv.Ptr = 0LL;
    if ( SHGetKnownFolderItem(
           &FOLDERID_UsersLibraries,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&ppv) >= 0 )
    {
      v10 = 0LL;
      if ( (*(int (__fastcall **)(ULONGLONG, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv.Ptr + 24LL))(
             ppv.Ptr,
             0LL,
             &BHID_EnumItems,
             &GUID_70629033_e363_4a28_a567_0db78006e6d7,
             &v10) >= 0 )
      {
        while ( 1 )
        {
          psiLibrary = 0LL;
          v8 = 0LL;
          v11 = 0;
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 1LL,
                 &v8,
                 &v11) )
          {
            break;
          }
          v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, IShellItem **))v8)(
                 v8,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &psiLibrary);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          if ( v6 )
          {
            break;
          }
          SHResolveLibrary(psiLibrary);
          ((void (__fastcall *)(IShellItem *))psiLibrary->lpVtbl->Release)(psiLibrary);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)ppv.Ptr + 16LL))(ppv.Ptr);
    }
    if ( !v4 )
    {
      CoUninitialize();
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v3, &ShellTask_PublishedItems_UpdateLibrariesThread_Stop, v5, 1u, &ppv);
  }
  return 0LL;
}
