/*
 * XREFs of ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z
 *     ?GetTitle@CTravelEntry@@UEAAJPEAPEAG@Z
 *     ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHCleanupUrlForDisplay
 */

__int64 __fastcall CTravelEntry::GetDisplayName(CTravelEntry *this, char *a2, unsigned int a3)
{
  __int64 v3; // rsi
  char *v6; // r8
  const ITEMIDLIST *v7; // rcx
  const ITEMIDLIST *ID; // rax
  __int64 v9; // rdi
  IUnknown *v10; // r14
  int v11; // r12d
  __int64 v13; // rcx
  IUnknown *v14; // rbp
  unsigned int v15; // [rsp+20h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 *v17; // [rsp+30h] [rbp-48h] BYREF

  v3 = a3;
  if ( !a2 )
  {
    return 2147942487LL;
  }
  *(_WORD *)a2 = 0;
  v6 = (char *)*((_QWORD *)this + 10);
  if ( v6 && *(_WORD *)v6 )
  {
    StringCchCopyW(a2, v3, v6);
  }
  else
  {
    v7 = (const ITEMIDLIST *)*((_QWORD *)this + 7);
    if ( v7 )
    {
      ID = ILFindLastID(v7);
      v17 = 0LL;
      v15 = 0;
      pv = 0LL;
      if ( (int)SHGetFiltersFromIDList(ID, (struct IFilterCondition ***)&pv, &v15) >= 0 )
      {
        v9 = v15;
        v10 = (IUnknown *)pv;
        if ( v15 )
        {
          v13 = *((_QWORD *)pv + v15 - 1);
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v13 + 64LL))(
                  v13,
                  0LL,
                  &v17);
        }
        else
        {
          v11 = -2147467259;
        }
        if ( v10 )
        {
          if ( (_DWORD)v9 )
          {
            v14 = v10;
            do
            {
              SafeRelease<IViewSettings>(v14++);
              --v9;
            }
            while ( v9 );
          }
          CoTaskMemFree(v10);
        }
        if ( v11 >= 0 )
        {
          StringCchCopyW(a2, v3, (char *)v17);
          CoTaskMemFree(v17);
        }
      }
      if ( !*(_WORD *)a2 )
      {
        GetUnescapedUrlIfAppropriate(*((const ITEMIDLIST **)this + 7), (unsigned __int16 *)a2, v3);
      }
    }
  }
  SHCleanupUrlForDisplay((WCHAR *)a2, v3);
  return *(_WORD *)a2 == 0 ? 0x80004005 : 0;
}
