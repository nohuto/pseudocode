/*
 * XREFs of ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x180326554
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1803254F0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x180042C64 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CPL_AddToRecentDocsByPath@@YAXPEBG@Z @ 0x180322FD8 (-CPL_AddToRecentDocsByPath@@YAXPEBG@Z.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180323048 (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COpenControlPanel::_AddtoRecentDocs(COpenControlPanel *this, const unsigned __int16 *a2, char a3)
{
  int v5; // ebx
  wchar_t *v6; // rax
  wchar_t *Str; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  LPITEMIDLIST v11; // [rsp+58h] [rbp-18h] BYREF

  v5 = 0;
  if ( !a2 || !*a2 || a3 )
  {
    CPL_AddToRecentDocsByPath((const unsigned __int16 *)this + 82);
    return (unsigned int)v5;
  }
  Str = 0LL;
  v5 = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, (char **)&Str);
  if ( v5 >= 0 )
  {
    v6 = wcschr(Str, 0x3Fu);
    if ( v6 )
    {
      if ( *v6 == *a2 )
      {
        CPL_AddToRecentDocsByPath((const unsigned __int16 *)this + 82);
LABEL_16:
        CoTaskMemFree(Str);
        return (unsigned int)v5;
      }
      *v6 = 0;
    }
    ppidl = 0LL;
    v5 = SHParseDisplayName((PCWSTR)this + 82, 0LL, &ppidl, 0, 0LL);
    if ( v5 >= 0 )
    {
      ppv = 0LL;
      v5 = SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
      if ( v5 >= 0 )
      {
        v11 = 0LL;
        v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, wchar_t *, _QWORD, LPITEMIDLIST *, _QWORD))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               0LL,
               Str,
               0LL,
               &v11,
               0LL);
        if ( v5 >= 0 )
        {
          v5 = _ILCombineAndFree(ppidl, v11, (struct _ITEMIDLIST_RELATIVE **)&ppidl);
          if ( v5 >= 0 )
            CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ILFree(ppidl);
    }
    goto LABEL_16;
  }
  return (unsigned int)v5;
}
