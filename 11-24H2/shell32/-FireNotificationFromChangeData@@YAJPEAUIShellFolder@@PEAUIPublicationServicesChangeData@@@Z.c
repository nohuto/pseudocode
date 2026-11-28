/*
 * XREFs of ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x1803A3538
 * Callers:
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x1803A7440 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802C75E4 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1803A3B50 (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1803A6308 (-TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FireNotificationFromChangeData(struct IShellFolder *a1, struct IPublicationServicesChangeData *a2)
{
  __int64 v2; // rax
  int IDListAndUserFromPayload; // edi
  LPITEMIDLIST v6; // rbx
  __int64 v7; // rax
  unsigned __int16 *v8; // r8
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v13; // [rsp+58h] [rbp-A8h] BYREF
  int v14; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v15[40]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v16[528]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v17[528]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v2 = *(_QWORD *)a2;
  v14 = 0;
  IDListAndUserFromPayload = (*(__int64 (__fastcall **)(struct IPublicationServicesChangeData *, int *))(v2 + 64))(
                               a2,
                               &v14);
  if ( IDListAndUserFromPayload >= 0 )
  {
    IDListAndUserFromPayload = (*(__int64 (__fastcall **)(struct IPublicationServicesChangeData *, _BYTE *, __int64))(*(_QWORD *)a2 + 48LL))(
                                 a2,
                                 v15,
                                 16LL);
    if ( IDListAndUserFromPayload >= 0 )
    {
      IDListAndUserFromPayload = (*(__int64 (__fastcall **)(struct IPublicationServicesChangeData *, _BYTE *, __int64))(*(_QWORD *)a2 + 32LL))(
                                   a2,
                                   v16,
                                   260LL);
      if ( IDListAndUserFromPayload >= 0 )
      {
        IDListAndUserFromPayload = (*(__int64 (__fastcall **)(struct IPublicationServicesChangeData *, _BYTE *, __int64))(*(_QWORD *)a2 + 40LL))(
                                     a2,
                                     v17,
                                     260LL);
        if ( IDListAndUserFromPayload >= 0 )
        {
          v6 = 0LL;
          pidl = 0LL;
          if ( v14 == 1 || (unsigned int)(v14 - 2) < 2 )
          {
            v7 = *(_QWORD *)a2;
            v13 = 0LL;
            IDListAndUserFromPayload = (*(__int64 (__fastcall **)(struct IPublicationServicesChangeData *, LPVOID *))(v7 + 56))(
                                         a2,
                                         &v13);
            if ( IDListAndUserFromPayload >= 0 )
            {
              pv = 0LL;
              IDListAndUserFromPayload = GetIDListAndUserFromPayload(a1, v15, v16, v13, 0, &pidl, &pv);
              if ( IDListAndUserFromPayload < 0 )
              {
                v6 = pidl;
              }
              else
              {
                if ( ((v14 - 1) & 0xFFFFFFFD) != 0 )
                {
                  ppidl = 0LL;
                  if ( SHGetKnownFolderIDList(&FOLDERID_HomeGroup, 0, 0LL, &ppidl) < 0 )
                  {
                    v6 = pidl;
                  }
                  else
                  {
                    ILFree(pidl);
                    v6 = ppidl;
                  }
                }
                else
                {
                  v6 = pidl;
                  ILRemoveLastID(pidl);
                  ppidl = 0LL;
                  if ( (int)ConvertIDListEnumMode(FEM_VIEWRESULT, v6, &ppidl) >= 0 )
                  {
                    ILFree(v6);
                    v6 = ppidl;
                  }
                  ILRemoveLastID(v6);
                }
                CoTaskMemFree(pv);
              }
              CoTaskMemFree(v13);
              if ( IDListAndUserFromPayload >= 0 )
              {
                TraceIDList(L"Sending SHCNE_UPDATEDIR to ", v6, v8);
                SHChangeNotify(4096, 0, v6, 0LL);
              }
            }
          }
          else
          {
            IDListAndUserFromPayload = -2147467259;
          }
          ILFree(v6);
        }
      }
    }
  }
  return (unsigned int)IDListAndUserFromPayload;
}
