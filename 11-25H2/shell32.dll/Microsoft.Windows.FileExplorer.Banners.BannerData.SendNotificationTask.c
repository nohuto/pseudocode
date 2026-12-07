/*
 * XREFs of ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d73f276b31fde809f66b3b416f1338ea___::Run
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::SendNotificationTask(__int64 a1, int a2)
{
  __int64 *v4; // r14
  HRESULT v5; // eax
  unsigned int v6; // ebx
  int Instance; // eax
  __int64 v8; // rdx
  LPVOID v9; // rbx
  __int64 (__fastcall *v10)(LPVOID, _QWORD, GUID *, struct IUnknown **); // rdi
  int v11; // eax
  __int64 v12; // rdx
  _DWORD v14[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-48h]
  __int64 v16; // [rsp+40h] [rbp-40h]
  struct IUnknown *v17; // [rsp+48h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *pUnk; // [rsp+58h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = (__int64 *)(a1 + 256);
  if ( *(_QWORD *)(a1 + 256) )
  {
    goto LABEL_18;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v17 = 0LL;
    if ( *(_BYTE *)(a1 + 241) )
    {
      pclsid = 0LL;
      Instance = CLSIDFromString(L"{2e7c0a19-0438-41e9-81e3-3ad3d64f55ba}", &pclsid);
      v6 = Instance;
      if ( Instance < 0 )
      {
        v8 = 1007LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)Instance);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      Instance = SHExtCoCreateInstance(
                   (__int64)&pclsid,
                   0LL,
                   4LL,
                   1LL,
                   (__int64)&GUID_8d7b2ba7_db05_46a8_823c_d2b6de08ee91,
                   (__int64)&v17);
      v6 = Instance;
      if ( Instance < 0 )
      {
        v8 = 1009LL;
        goto LABEL_15;
      }
    }
    else
    {
      v9 = ppv;
      v10 = *(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)ppv + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      Instance = v10(v9, *(_QWORD *)(a1 + 8), &GUID_8d7b2ba7_db05_46a8_823c_d2b6de08ee91, &v17);
      v6 = Instance;
      if ( Instance < 0 )
      {
        v8 = 1013LL;
        goto LABEL_15;
      }
    }
    Instance = CMarshaledInterface::Marshal(v4, &GUID_8d7b2ba7_db05_46a8_823c_d2b6de08ee91, v17, 2);
    v6 = Instance;
    if ( Instance < 0 )
    {
      v8 = 1016LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 248));
    Instance = SHGetThreadRef((IUnknown **)(a1 + 248));
    v6 = Instance;
    if ( Instance < 0 )
    {
      v8 = 1017LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_18:
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v11 = CMarshaledInterface::_Unmarshal(
            (Microsoft::WRL::Details **)v4,
            &GUID_8d7b2ba7_db05_46a8_823c_d2b6de08ee91,
            (void **)&pUnk,
            0);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v14[0] = a2;
      v14[1] = 0;
      v15 = *(_QWORD *)(a1 + 8);
      v16 = *(_QWORD *)(a1 + 32);
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v11 = ((__int64 (__fastcall *)(IUnknown *, _DWORD *))pUnk->lpVtbl[1].QueryInterface)(pUnk, v14);
      v6 = v11;
      if ( v11 >= 0 )
      {
        v6 = 0;
        goto LABEL_24;
      }
      v12 = 1025LL;
    }
    else
    {
      v12 = 1021LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v11);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1000LL,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v5);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v6;
}
