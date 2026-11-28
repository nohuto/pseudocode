/*
 * XREFs of ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802B13E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180016F18 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     GetSearchText @ 0x1802B2384 (GetSearchText.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchEverywhereTask::v_InvokeCmd(
        CSearchEverywhereTask *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  signed int SearchText; // ebx
  BOOL v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  void *v9; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h] BYREF
  struct IUnknown *v15; // [rsp+68h] [rbp-98h] BYREF
  HWND phwnd; // [rsp+70h] [rbp-90h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v18[4176]; // [rsp+F0h] [rbp-10h] BYREF

  ppvOut = 0LL;
  SearchText = IUnknown_QueryService(a2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( SearchText >= 0 )
  {
    v15 = 0LL;
    SearchText = (*(__int64 (__fastcall **)(void *, GUID *, struct IUnknown **))(*(_QWORD *)ppvOut + 40LL))(
                   ppvOut,
                   &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                   &v15);
    if ( SearchText >= 0 )
    {
      v9 = 0LL;
      SearchText = IUnknown_QueryObject(
                     v15,
                     &GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
                     &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                     &v9);
      if ( SearchText >= 0 )
      {
        ppv = 0LL;
        SearchText = CoCreateInstance(
                       &GUID_07398dcf_2e0b_4ece_99dd_56b262db948b,
                       0LL,
                       1u,
                       &GUID_09bc8657_d9b4_4267_a2ba_39e348fb0f4e,
                       &ppv);
        if ( SearchText >= 0 )
        {
          v13 = 0LL;
          (*(void (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v9 + 176LL))(
            v9,
            &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
            &v13);
          v14 = 0LL;
          (*(void (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 168LL))(
            v9,
            0LL,
            &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &v14);
          SearchText = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v14, v13);
          if ( SearchText >= 0 )
          {
            v11 = 0LL;
            if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v9 + 160LL))(
                   v9,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v11) >= 0 )
            {
              SearchText = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 32LL))(ppv, v11);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            if ( SearchText >= 0 )
            {
              SearchText = GetSearchText(a2, v18);
              if ( SearchText >= 0 )
              {
                SearchText = (*(__int64 (__fastcall **)(LPVOID, _BYTE *))(*(_QWORD *)ppv + 40LL))(ppv, v18);
                if ( SearchText >= 0 )
                {
                  pv = 0LL;
                  SearchText = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)ppv + 72LL))(
                                 ppv,
                                 L"search",
                                 &pv);
                  if ( SearchText >= 0 )
                  {
                    phwnd = 0LL;
                    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
                    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
                    pExecInfo.hwnd = phwnd;
                    pExecInfo.lpFile = (LPCWSTR)pv;
                    pExecInfo.cbSize = 112;
                    pExecInfo.nShow = 1;
                    v6 = ShellExecuteExW(&pExecInfo);
                    CoTaskMemFree(pv);
                    SearchText = !v6 ? 0x80004005 : 0;
                  }
                }
              }
            }
          }
          SafeRelease<IViewSettings>(&v13);
          SafeRelease<IViewSettings>(&v14);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ((void (__fastcall *)(struct IUnknown *))v15->lpVtbl->Release)(v15);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)SearchText;
}
