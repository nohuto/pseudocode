/*
 * XREFs of ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x1803AF290
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180023574 (-SHCoInitialize@@YAJXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180194E60 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$GetBoolean@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z @ 0x1803AAA08 (--$GetBoolean@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x1803AB388 (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x1803AB608 (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x1803AC428 (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 *     ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1803AE158 (-TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     ?_IsLocalComputer@@YA_NPEBG@Z @ 0x1803AEE98 (-_IsLocalComputer@@YA_NPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CFDFolderNotifySource::s_PubSvcListenerCallback(PVOID a1)
{
  unsigned int v1; // ebx
  HRESULT v2; // esi
  unsigned __int16 *v3; // r8
  unsigned int i; // edi
  int v5; // ebx
  __int64 v6; // rdx
  bool v7; // [rsp+30h] [rbp-29h] BYREF
  struct IPublicationServicesChangeData *v8; // [rsp+38h] [rbp-21h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-19h] BYREF
  __int64 v10; // [rsp+48h] [rbp-11h] BYREF
  struct IShellFolder *v11; // [rsp+50h] [rbp-9h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-1h] BYREF
  int v13; // [rsp+60h] [rbp+7h] BYREF
  unsigned int v14; // [rsp+64h] [rbp+Bh] BYREF
  struct INamedPropertyStore *v15; // [rsp+68h] [rbp+Fh] BYREF
  WCHAR String1[16]; // [rsp+70h] [rbp+17h] BYREF

  v1 = (unsigned int)a1;
  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&CLSID_PublicationServices, 0LL, 1u, &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv) >= 0 )
    {
      ppidl = 0LL;
      if ( SHGetKnownFolderIDList(&FOLDERID_HomeGroup, 0, 0LL, &ppidl) >= 0 )
      {
        v11 = 0LL;
        if ( SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v11) >= 0 )
        {
          v10 = 0LL;
          if ( (*(int (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, v1, &v10) >= 0 )
          {
            v14 = 0;
            if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v14) >= 0 )
            {
              if ( v14 >= 0xA )
              {
                TraceIDList(L"More than 10 changes, sending SHCNE_UPDATEDIR to ", ppidl, v3);
                SHChangeNotify(4096, 0, ppidl, 0LL);
              }
              else
              {
                for ( i = 0; i < v14; ++i )
                {
                  v8 = 0LL;
                  if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IPublicationServicesChangeData **))(*(_QWORD *)v10 + 32LL))(
                         v10,
                         i,
                         &GUID_a3596f58_338b_49a0_9fd7_0810b0ed4d3a,
                         &v8) >= 0 )
                  {
                    v13 = 0;
                    if ( (*(int (__fastcall **)(struct IPublicationServicesChangeData *, int *))(*(_QWORD *)v8 + 64LL))(
                           v8,
                           &v13) >= 0 )
                    {
                      if ( (unsigned int)(v13 - 5) <= 1 )
                      {
                        if ( (*(int (__fastcall **)(struct IPublicationServicesChangeData *, WCHAR *, __int64))(*(_QWORD *)v8 + 48LL))(
                               v8,
                               String1,
                               16LL) >= 0 )
                        {
                          v5 = 4096;
                          v15 = 0LL;
                          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v15);
                          if ( (int)GetNamedPropertyStoreForComputer(String1, &v15) >= 0 )
                          {
                            v7 = 0;
                            CPropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(
                              (__int64)&v15,
                              v6,
                              &v7);
                            if ( v7 )
                              v5 = 16;
                          }
                          if ( !_IsLocalComputer(String1) )
                            FireNotificationsForComputer(v11, String1, v5, v13 == 5);
                          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v15);
                        }
                      }
                      else
                      {
                        FireNotificationFromChangeData(v11, v8);
                      }
                    }
                    (*(void (__fastcall **)(struct IPublicationServicesChangeData *))(*(_QWORD *)v8 + 16LL))(v8);
                  }
                }
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          ((void (__fastcall *)(struct IShellFolder *))v11->lpVtbl->Release)(v11);
        }
        ILFree(ppidl);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !v2 )
      CoUninitialize();
  }
}
