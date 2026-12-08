/*
 * XREFs of ?_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CAutoplayDialog::_PopulateUIForDeviceStage(CAutoplayDialog *this, struct IAutoplayDeviceHandler *a2)
{
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v9; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v10[2]; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+30h] BYREF
  HLOCAL hMem; // [rsp+88h] [rbp+38h] BYREF

  hMem = 0LL;
  v4 = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x26B9u, (WCHAR *)&hMem);
  if ( v4 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    v4 = CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(ppv, L"MSDoDxp");
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 128LL))(ppv, *((_QWORD *)this + 2));
        if ( v4 >= 0 )
        {
          v5 = *(_QWORD *)a2;
          v10[0] = 0LL;
          v4 = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *, LPVOID *))(v5 + 72))(a2, v10);
          if ( v4 >= 0 )
          {
            v9 = 0LL;
            v4 = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x26C8u, (WCHAR *)&v9, v10[0]);
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 112LL))(ppv, v9);
              if ( v4 >= 0 )
              {
                v6 = *(_QWORD *)a2;
                pv = 0LL;
                v4 = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *, LPVOID *))(v6 + 64))(a2, &pv);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 120LL))(ppv, pv);
                  if ( v4 >= 0 )
                  {
                    v4 = CAutoPlayHandlerChooser::AddHandlerToNewGroup(
                           (__int64)this,
                           (struct IAutoplayHandler *)ppv,
                           (__int64)hMem,
                           0);
                  }
                  CoTaskMemFree(pv);
                }
              }
              CoTaskMemFree(v9);
            }
            CoTaskMemFree(v10[0]);
          }
        }
      }
    }
    LocalFree(hMem);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    if ( v4 >= 0 )
    {
      v4 = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x26B0u, (WCHAR *)&hMem);
      if ( v4 >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        v4 = CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f, &ppv);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, L"MSTakeNoAction");
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 128LL))(ppv, *((_QWORD *)this + 2));
            if ( v4 >= 0 )
            {
              v4 = CAutoPlayHandlerChooser::AddHandlerToNewGroup(
                     (__int64)this,
                     (struct IAutoplayHandler *)ppv,
                     (__int64)hMem,
                     4);
            }
          }
        }
        LocalFree(hMem);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
        if ( v4 >= 0 )
        {
          CAutoPlayHandlerChooser::SelectHandler(this, 0LL);
        }
      }
    }
  }
  return (unsigned int)v4;
}
