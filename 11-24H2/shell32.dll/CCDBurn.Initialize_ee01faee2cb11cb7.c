/*
 * XREFs of ?Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CCDBurn::Initialize(LPITEMIDLIST *this, const ITEMIDLIST *a2, IUnknown *a3, HKEY a4)
{
  struct _ITEMIDLIST_RELATIVE **v4; // rdi
  wchar_t *v6; // r14
  unsigned int v8; // ebx
  int v9; // eax

  v4 = (struct _ITEMIDLIST_RELATIVE **)(this + 80);
  v6 = (wchar_t *)this + 58;
  ILFree(this[80]);
  *v4 = 0LL;
  v8 = -2147024809;
  *v6 = 0;
  if ( SHRestricted(REST_NOCDBURNING) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    if ( a2 )
    {
      v9 = SHILClone(a2, v4);
    }
    else
    {
      if ( !a3 )
      {
        return v8;
      }
      v9 = SHGetIDListFromObject(a3, (LPITEMIDLIST *)v4);
    }
    v8 = v9;
    if ( v9 >= 0 )
    {
      return (unsigned int)_GetCDVolumeNameStringFromIDList((LPCITEMIDLIST)*v4, v6);
    }
  }
  return v8;
}
