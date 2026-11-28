/*
 * XREFs of ?OnGetUIObjectOf@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180400790
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     Create_ContextMenuRenameVerbWithInvokeMask @ 0x180534878 (Create_ContextMenuRenameVerbWithInvokeMask.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonPlaceFolder::OnGetUIObjectOf(
        CCommonPlaceFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        unsigned int a4,
        const struct _ITEMID_CHILD *const *a5,
        struct _GUID *a6,
        void **a7)
{
  int v8; // ebx
  __int64 v9; // r10
  __int64 v10; // r11
  WCHAR v12[64]; // [rsp+50h] [rbp-128h] BYREF
  WCHAR Buffer[64]; // [rsp+D0h] [rbp-A8h] BYREF

  *a7 = 0LL;
  v8 = -2147467263;
  if ( _(a6, &IID_IContextMenu) )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 80LL))(v9, v10, a4);
    if ( v8 >= 0 )
    {
      if ( LoadStringW(g_hinst, 0x95B0u, Buffer, 64) && LoadStringW(g_hinst, 0x95B1u, v12, 64) )
        v8 = Create_ContextMenuRenameVerbWithInvokeMask(
               0LL,
               (int)&GUID_000214e4_0000_0000_c000_000000000046,
               (__int64)a6,
               (__int64)a7);
      else
        v8 = -2147467259;
      (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
    }
  }
  return (unsigned int)v8;
}
