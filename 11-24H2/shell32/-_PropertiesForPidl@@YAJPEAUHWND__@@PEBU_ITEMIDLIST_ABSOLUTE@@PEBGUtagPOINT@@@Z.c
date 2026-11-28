/*
 * XREFs of ?_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z @ 0x180271F0C
 * Callers:
 *     ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z @ 0x180270760 (-SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x1801670D0 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1802709F0 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _PropertiesForPidl(__int64 a1, const ITEMIDLIST *a2, const unsigned __int16 *a3, struct tagPOINT a4)
{
  int v8; // edi
  unsigned int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h]
  const char *v15; // [rsp+40h] [rbp-C0h]
  CHAR *v16; // [rsp+48h] [rbp-B8h]
  int v17; // [rsp+58h] [rbp-A8h]
  const OLECHAR *v18; // [rsp+70h] [rbp-90h]
  const unsigned __int16 *v19; // [rsp+78h] [rbp-88h]
  struct tagPOINT v20; // [rsp+90h] [rbp-70h]
  CHAR pszDst[272]; // [rsp+A0h] [rbp-60h] BYREF

  v8 = -2147024891;
  if ( !SHRestricted(REST_NOVIEWCONTEXTMENU) )
  {
    v11 = 0LL;
    v8 = SHGetUIObjectFromFullPIDL(a2, a1, (__int64)&GUID_000214e4_0000_0000_c000_000000000046, &v11);
    if ( v8 >= 0 )
    {
      memset_0(&v12, 0, 0x68uLL);
      v12 = 104;
      v15 = "properties";
      v18 = L"properties";
      v9 = v13 | 0x20000000;
      v14 = a1;
      v17 = 1;
      v13 |= 0x20000000u;
      v20 = a4;
      if ( a3 )
      {
        v19 = a3;
        SHUnicodeToAnsi(a3, pszDst, 260);
        v16 = pszDst;
        v9 = v13;
      }
      v13 = v9 | 0x4000;
      SetICIKeyModifiers(&v13);
      v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 32LL))(v11, &v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v8;
}
