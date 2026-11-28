/*
 * XREFs of ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x1803A37B8
 * Callers:
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x1803A7440 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802C75E4 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     WPP_SF_DSS @ 0x18033C3A4 (WPP_SF_DSS.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1803A3B50 (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1803A6308 (-TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FireNotificationsForComputer(
        struct IShellFolder *a1,
        const unsigned __int16 *a2,
        int a3,
        unsigned __int8 a4)
{
  int v4; // r12d
  const wchar_t *v8; // rax
  HRESULT v9; // edi
  unsigned int i; // ebx
  unsigned __int16 *v11; // r8
  LPCVOID dwItem1; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  LPCVOID v16; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v19[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[528]; // [rsp+80h] [rbp-80h] BYREF

  v4 = a4;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    v8 = L"ONLINE";
    if ( !a4 )
      v8 = L"OFFLINE";
    WPP_SF_DSS(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x65u,
      (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
      a3,
      (__int64)a2,
      (__int64)v8);
  }
  ppv = 0LL;
  v9 = CoCreateInstance(&CLSID_PublicationServices, 0LL, 1u, &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv);
  if ( v9 >= 0 )
  {
    v15 = 0LL;
    v9 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, const unsigned __int16 *, _QWORD, _DWORD, __int64 *))(*(_QWORD *)ppv + 40LL))(
           ppv,
           L"ShellPublishing",
           a2,
           0LL,
           0,
           &v15);
    if ( v9 >= 0 )
    {
      v19[0] = 0;
      v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v15 + 24LL))(v15, v19);
      if ( v9 >= 0 )
      {
        for ( i = 0; i < v19[0]; ++i )
        {
          v14 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v15 + 32LL))(
                 v15,
                 i,
                 &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                 &v14) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v14 + 32LL))(v14, v20, 260LL) >= 0 )
            {
              pv = 0LL;
              if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 56LL))(v14, &pv) >= 0 )
              {
                dwItem1 = 0LL;
                if ( (int)GetIDListAndUserFromPayload(a1, a2, v20, pv, (v4 ^ 1u) + 1, &dwItem1, 0LL) >= 0 )
                {
                  TraceIDList(L"Sending shell notification to ", (LPCITEMIDLIST)dwItem1, v11);
                  SHChangeNotify(a3, 0, dwItem1, 0LL);
                  v16 = 0LL;
                  if ( (int)ConvertIDListEnumMode(FEM_NAVIGATION, (const ITEMIDLIST *)dwItem1, (LPITEMIDLIST *)&v16) >= 0 )
                  {
                    SHChangeNotify(a3, 0, v16, 0LL);
                    ILFree((LPITEMIDLIST)v16);
                  }
                  ILFree((LPITEMIDLIST)dwItem1);
                }
                CoTaskMemFree(pv);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
