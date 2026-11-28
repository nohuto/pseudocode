/*
 * XREFs of ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802EB6DC
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802EC53C (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802EF500 (-_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     CreateTryHarderItemCustom @ 0x18028E1BC (CreateTryHarderItemCustom.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_AddTryHarderCustom(CDefView *this, struct IObjectCollection *a2)
{
  unsigned int CachedImageIndexW; // eax
  struct _ITEMIDLIST_ABSOLUTE *v5; // rdx
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -166, 0);
  v5 = (struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 101);
  v8 = 0LL;
  v6 = CreateTryHarderItemCustom(
         *((HWND *)this + 89),
         v5,
         CachedImageIndexW,
         (__int64)&GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
         &v8);
  if ( v6 >= 0 )
  {
    ((void (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
