/*
 * XREFs of ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1803FC7B4
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FB760 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolder::_CreateCDBurnBackgroundMenu(CCDBurnFolder *this, struct IContextMenu **a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rcx
  LPVOID v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v4 = CoCreateInstance(&CLSID_CDBurn, 0LL, 1u, &GUID_000214e8_0000_0000_c000_000000000046, &v7);
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)this + 11);
    v8 = 0LL;
    v4 = SHGetUIObjectOf(v5, 0LL, &GUID_0000010e_0000_0000_c000_000000000046, &v8);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL, v8, 0LL);
      if ( v4 >= 0 )
        v4 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IContextMenu **))v7)(
               v7,
               &GUID_000214e4_0000_0000_c000_000000000046,
               a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
