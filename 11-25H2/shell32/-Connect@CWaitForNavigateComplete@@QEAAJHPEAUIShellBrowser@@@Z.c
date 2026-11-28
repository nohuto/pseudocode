/*
 * XREFs of ?Connect@CWaitForNavigateComplete@@QEAAJHPEAUIShellBrowser@@@Z @ 0x18042AB50
 * Callers:
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z @ 0x18042B3A0 (-_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWaitForNavigateComplete::Connect(IUnknown *punk, BOOL fConnect, IUnknown *a3)
{
  HRESULT v6; // ebx
  void (*v7)(void); // rax
  unsigned int *v8; // r8
  __int64 v9; // rax
  HRESULT v10; // eax
  void *v12; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF

  if ( punk[3].lpVtbl )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(a3, &IID_IWebBrowserApp, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut) < 0 )
    {
      v12 = 0LL;
      v6 = IUnknown_QueryService(
             a3,
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
             &v12);
      if ( v6 < 0 )
        return (unsigned int)v6;
      v8 = (unsigned int *)&punk[2].lpVtbl + 1;
      v9 = *(_QWORD *)v12;
      if ( fConnect )
        v10 = (*(__int64 (__fastcall **)(void *, unsigned __int64, unsigned int *))(v9 + 72))(
                v12,
                (unsigned __int64)&punk[1] & -(__int64)(punk != 0LL),
                v8);
      else
        v10 = (*(__int64 (__fastcall **)(void *, _QWORD))(v9 + 80))(v12, *v8);
      v6 = v10;
      v7 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
    }
    else
    {
      v6 = ConnectToConnectionPoint(punk, &DIID_DWebBrowserEvents, fConnect, (IUnknown *)ppvOut, (DWORD *)&punk[2], 0LL);
      v7 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
    }
    v7();
    return (unsigned int)v6;
  }
  return (unsigned int)-2147467259;
}
