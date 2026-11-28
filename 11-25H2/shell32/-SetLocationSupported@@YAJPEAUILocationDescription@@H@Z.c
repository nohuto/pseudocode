/*
 * XREFs of ?SetLocationSupported@@YAJPEAUILocationDescription@@H@Z @ 0x1805317A8
 * Callers:
 *     LibraryAddLocations @ 0x180532CCC (LibraryAddLocations.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     IPropertyStore_SetBool @ 0x18054A728 (IPropertyStore_SetBool.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SetLocationSupported(struct ILocationDescription *a1, unsigned int a2)
{
  __int64 v2; // rax
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)a1;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(v2 + 176))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = IPropertyStore_SetBool(v6, &PKEY_IsLocationSupported, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
