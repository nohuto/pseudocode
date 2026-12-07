/*
 * XREFs of ?GetDisplayNameAlloc@CShellUrl@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?GetDisplayName@CShellUrl@@UEAAJPEAGK@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z
 *     ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     Str_SetPtrW
 */

__int64 __fastcall CShellUrl::GetDisplayNameAlloc(CShellUrl *this, char **a2)
{
  const WCHAR **v2; // rsi
  int v5; // ebx
  const WCHAR *v6; // rdx
  LPITEMIDLIST pidl; // [rsp+40h] [rbp+8h] BYREF

  v2 = (const WCHAR **)((char *)this + 24);
  if ( *((_QWORD *)this + 3) )
  {
    return (unsigned int)_AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, *v2, a2);
  }
  if ( *((_QWORD *)this + 6) )
  {
    pidl = 0LL;
    v5 = CShellUrl::GetPidl(this, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( v5 < 0 )
    {
      return (unsigned int)v5;
    }
    v5 = CShellUrl::_GenDispNameFromPidl(this, 0LL);
    ILFree(pidl);
  }
  else
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 2);
    if ( !v6 )
    {
      return (unsigned int)-2147467259;
    }
    Str_SetPtrW((LPWSTR *)this + 3, v6);
    v5 = -2147024882;
    if ( *v2 )
    {
      v5 = 0;
    }
  }
  if ( v5 >= 0 )
  {
    return (unsigned int)_AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, *v2, a2);
  }
  return (unsigned int)v5;
}
