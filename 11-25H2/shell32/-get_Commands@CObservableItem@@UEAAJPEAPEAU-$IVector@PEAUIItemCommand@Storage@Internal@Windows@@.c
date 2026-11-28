/*
 * XREFs of ?get_Commands@CObservableItem@@UEAAJPEAPEAU?$IVector@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18033BD20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     GetCommandsForItem @ 0x180490834 (GetCommandsForItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItem::get_Commands(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, void *, GUID *, struct IShellItem **); // rbx
  int CommandsForItem; // ebx
  struct IShellItem *v7; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v3 = *(_QWORD *)(a1 + 88);
  v4 = *(__int64 (__fastcall **)(__int64, void *, GUID *, struct IShellItem **))(*(_QWORD *)v3 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  CommandsForItem = v4(v3, &unk_18069D200, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7);
  if ( CommandsForItem >= 0 )
    CommandsForItem = GetCommandsForItem(*(IUnknown **)(a1 + 64), v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)CommandsForItem;
}
