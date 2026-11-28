/*
 * XREFs of ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z @ 0x18040E520
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x18040E200 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList3@@PEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804BBC50 (-s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList3@@PEBGW4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStartMenuPin::_RemoveDarwinShortcutFromTaskbarList(CStartMenuPin *this, const unsigned __int16 *a2)
{
  HRESULT v3; // ebx
  LPVOID v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  v3 = CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_0dd79ae2_d156_45d4_9eeb_3b549769e940, &v5);
  if ( v3 >= 0 )
  {
    v3 = CPinnedList::s_RemoveDarwinShortcut(v5, a2, 18LL);
    if ( v3 == -2147023728 )
      v3 = 1;
    (*(void (**)(void))(*(_QWORD *)v5 + 16LL))();
  }
  return (unsigned int)v3;
}
