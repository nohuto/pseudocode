/*
 * XREFs of ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x1801DC7F4
 * Callers:
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x1805CDDBC (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18013AA30 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18016407C (-IsFileExt@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetUserAssociationChoice(int a1, const unsigned __int16 *a2, __int64 a3, void **a4)
{
  unsigned int v6; // edi
  const WCHAR **v7; // rax
  const WCHAR **v8; // rbx
  const WCHAR **v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-238h] BYREF

  *a4 = 0LL;
  v6 = -2147024809;
  if ( a1 )
  {
    if ( a1 != 1 )
    {
      if ( a1 == 2 )
      {
        v6 = StringCchPrintfW(
               v13,
               260LL,
               L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
               a2);
        if ( (v6 & 0x80000000) == 0 )
          return (unsigned int)SHRegAllocData(HKEY_CURRENT_USER, v13, L"Progid", 2u, a4);
      }
      return v6;
    }
    v6 = -2147024882;
    v9 = (const WCHAR **)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v9;
    if ( !v9 )
      return v6;
    v9[1] = 0LL;
    *v9 = (const WCHAR *)&CUserChoiceForUrlAssociation::`vftable';
  }
  else
  {
    if ( !IsFileExt(a2) )
      return v6;
    v7 = (const WCHAR **)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      v7[1] = 0LL;
      *v7 = (const WCHAR *)&CUserChoiceForFileAssociation::`vftable';
    }
    else
    {
      v8 = 0LL;
    }
    v6 = -2147024882;
    if ( !v8 )
      return v6;
  }
  v6 = (*((__int64 (__fastcall **)(const WCHAR **, const unsigned __int16 *, __int64))*v8 + 1))(v8, a2, 1LL);
  if ( (v6 & 0x80000000) == 0 )
    v6 = _AllocString<CTCoAllocPolicy>(v11, v10, v8[1], (char **)a4);
  (*(void (__fastcall **)(const WCHAR **, __int64))*v8)(v8, 1LL);
  return v6;
}
