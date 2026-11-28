/*
 * XREFs of ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x180022EA0
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x180022598 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 *     ?GetTitle@CTravelEntry@@UEAAJPEAPEAG@Z @ 0x18043A700 (-GetTitle@CTravelEntry@@UEAAJPEAPEAG@Z.c)
 *     ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z @ 0x18043A770 (-GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x180021B58 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     SHCleanupUrlForDisplay @ 0x18002303C (SHCleanupUrlForDisplay.c)
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180023384 (-GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTravelEntry::GetDisplayName(CTravelEntry *this, char *a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rsi
  char *v7; // r8
  const ITEMIDLIST *v8; // rcx
  const ITEMIDLIST *ID; // rax
  __int64 v10; // rdi
  __int64 *v11; // r14
  int v12; // r12d
  __int64 v14; // rcx
  __int64 *v15; // rbp
  unsigned int v16; // [rsp+20h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 *v18; // [rsp+30h] [rbp-48h] BYREF

  v4 = a3;
  if ( !a2 )
    return 2147942487LL;
  *(_WORD *)a2 = 0;
  v7 = (char *)*((_QWORD *)this + 10);
  if ( v7 && *(_WORD *)v7 )
  {
    StringCchCopyW(a2, v4, v7);
  }
  else
  {
    v8 = (const ITEMIDLIST *)*((_QWORD *)this + 7);
    if ( v8 )
    {
      ID = ILFindLastID(v8);
      v18 = 0LL;
      v16 = 0;
      pv = 0LL;
      if ( (int)SHGetFiltersFromIDList(ID, (struct IFilterCondition ***)&pv, &v16) >= 0 )
      {
        v10 = v16;
        v11 = (__int64 *)pv;
        if ( v16 )
        {
          v14 = *((_QWORD *)pv + v16 - 1);
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v14 + 64LL))(
                  v14,
                  0LL,
                  &v18);
        }
        else
        {
          v12 = -2147467259;
        }
        if ( v11 )
        {
          if ( (_DWORD)v10 )
          {
            v15 = v11;
            do
            {
              SafeRelease<IViewSettings>(v15++);
              --v10;
            }
            while ( v10 );
          }
          CoTaskMemFree(v11);
        }
        if ( v12 >= 0 )
        {
          StringCchCopyW(a2, v4, (char *)v18);
          CoTaskMemFree(v18);
        }
      }
      if ( !*(_WORD *)a2 )
        GetUnescapedUrlIfAppropriate(*((const struct _ITEMIDLIST_ABSOLUTE **)this + 7), (unsigned __int16 *)a2, v4);
    }
  }
  SHCleanupUrlForDisplay(a2, (unsigned int)v4, v7, a4);
  return *(_WORD *)a2 == 0 ? 0x80004005 : 0;
}
