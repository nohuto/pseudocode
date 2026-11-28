/*
 * XREFs of ?_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ @ 0x18042B2F0
 * Callers:
 *     ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z @ 0x18042B940 (-s_InvokeThreadProc@CNavigateAndSelectAsync@@CAKPEAX@Z.c)
 * Callees:
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x18014D844 (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z @ 0x18042B3A0 (-_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNavigateAndSelectAsync::_InvokeThreadProc(CNavigateAndSelectAsync *this)
{
  int v2; // ebx
  unsigned int v3; // ecx
  CNavigateAndSelectAsync *v4; // rcx
  struct IShellItem *v6; // [rsp+20h] [rbp-28h] BYREF
  struct IShellBrowser *v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0LL;
  v2 = UnMarshalFromGIT(*((_DWORD *)this + 1), &GUID_000214e2_0000_0000_c000_000000000046, (void **)&v7);
  if ( v2 >= 0 )
  {
    v3 = *((_DWORD *)this + 2);
    v6 = 0LL;
    v2 = UnMarshalFromGIT(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v6);
    if ( v2 >= 0 )
    {
      v2 = CNavigateAndSelectAsync::_NavAndSelect(v4, v7, v6);
      ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
    }
    ((void (__fastcall *)(struct IShellBrowser *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v2;
}
