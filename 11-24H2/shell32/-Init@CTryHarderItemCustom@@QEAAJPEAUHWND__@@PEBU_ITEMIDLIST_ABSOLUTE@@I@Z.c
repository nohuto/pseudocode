/*
 * XREFs of ?Init@CTryHarderItemCustom@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180284D98
 * Callers:
 *     CreateTryHarderItemCustom @ 0x18028E1BC (CreateTryHarderItemCustom.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180535770 (-Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CTryHarderItemCustom::Init(
        CTryHarderItemCustom *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4)
{
  WCHAR Buffer[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR v9[264]; // [rsp+250h] [rbp-228h] BYREF

  *((_QWORD *)this + 9) = a2;
  LoadStringW(g_hinst, 0x5B39u, Buffer, 260);
  LoadStringW(g_hinst, 0x5B3Au, v9, 260);
  return CTryHarderItem::Init(this, 5LL, a4, Buffer, Buffer, v9, a3);
}
