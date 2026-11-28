/*
 * XREFs of ?_CreateAndInitializeNewMenu@CEnumNewItemSubCommands@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001E33C
 * Callers:
 *     ?_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z @ 0x18001E148 (-_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEnumNewItemSubCommands::_CreateAndInitializeNewMenu(
        CEnumNewItemSubCommands *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT v5; // ebx
  LPVOID v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v5 = CoCreateInstance(&CLSID_NewMenu, 0LL, 3u, &GUID_000214e8_0000_0000_c000_000000000046, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
           v7,
           *((_QWORD *)this + 5),
           0LL,
           0LL);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))v7)(v7, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719, a3);
  }
  if ( v7 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v5;
}
