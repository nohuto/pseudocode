/*
 * XREFs of ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z @ 0x18044F100
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180026804 (-SHCoInitialize@@YAJXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  void *ppv[2]; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_PublishedItems_UpdateLibrariesThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    ppv[0] = 0LL;
    if ( SHGetKnownFolderItem(
           &FOLDERID_UsersLibraries,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           ppv) >= 0 )
    {
      v10 = 0LL;
      if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv[0] + 24LL))(
             ppv[0],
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
            break;
          SHResolveLibrary(psiLibrary);
          ((void (__fastcall *)(IShellItem *))psiLibrary->lpVtbl->Release)(psiLibrary);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
    if ( !v4 )
      CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      &ShellTask_PublishedItems_UpdateLibrariesThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  return 0LL;
}
