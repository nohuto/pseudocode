/*
 * XREFs of ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateTryHarderItemInternet
 */

__int64 __fastcall CDefView::_AddTryHarderInternetSearch(
        IUnknown **this,
        struct IObjectCollection *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // edi
  __int64 v11; // rdx
  unsigned __int16 *v12; // rdi
  int v14; // [rsp+20h] [rbp-58h]
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  ppvOut = 0LL;
  if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoSearchInternetTryHarderButton)
    && IUnknown_QueryService(
         this[18],
         (const GUID *const)&SID_SCommDlgBrowser,
         &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &ppvOut) < 0 )
  {
    pv = 0LL;
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( a3[v9] );
    v10 = v9 + 5;
    v4 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, 0LL, (unsigned int)(v9 + 5), v14, (char **)&pv);
    if ( v4 >= 0 )
    {
      v11 = v10;
      v12 = (unsigned __int16 *)pv;
      v4 = StringCchPrintfW((unsigned __int16 *)pv, v11, L"\"? %s\"", a3);
      if ( v4 >= 0 )
      {
        pv = 0LL;
        v4 = CreateTryHarderItemInternet(6u, v12, 0LL, (__int64)&GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c, &pv);
        if ( v4 >= 0 )
        {
          ((void (__fastcall *)(struct IObjectCollection *, LPVOID))a2->lpVtbl->AddObject)(a2, pv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
      CoTaskMemFree(v12);
    }
  }
  SafeRelease<IViewSettings>((IUnknown *)&ppvOut);
  return (unsigned int)v4;
}
