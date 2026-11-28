/*
 * XREFs of ?_NewScopeFromScopeDialog@CTryHarderItemCustom@@AEAAJPEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18028DE38
 * Callers:
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x18028B7B0 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTryHarderItemCustom::_NewScopeFromScopeDialog(
        CTryHarderItemCustom *this,
        struct IScope **a2,
        struct IShellItemArray **a3)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // eax
  LPVOID ppv; // [rsp+30h] [rbp-248h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  *a3 = 0LL;
  *a2 = 0LL;
  ppv = 0LL;
  v6 = CoCreateInstance(
         &GUID_49eb6558_c09c_46dc_8668_1f848c290d0b,
         0LL,
         3u,
         &GUID_709a7be5_63f9_4568_a1ee_2f4c4a38978e,
         &ppv);
  if ( v6 >= 0 )
  {
    LoadStringW(g_hinst, 0x5B31u, Buffer, 260);
    v6 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 72LL))(ppv, Buffer);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 64LL))(ppv, 8LL);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *((_QWORD *)this + 9));
        if ( v6 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(LPVOID, GUID *, struct IScope **))(*(_QWORD *)ppv + 40LL))(
                 ppv,
                 &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                 a2);
          v8 = (*(__int64 (__fastcall **)(LPVOID, GUID *, struct IShellItemArray **))(*(_QWORD *)ppv + 56LL))(
                 ppv,
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 a3);
          v6 = v7 < 0 && v8 < 0;
        }
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
