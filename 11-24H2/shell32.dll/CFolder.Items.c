/*
 * XREFs of ?Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 */

__int64 __fastcall CFolder::Items(IUnknown **this, struct FolderItems **a2)
{
  int v4; // ebx
  const struct _GUID *v5; // rdx
  const struct _GUID *v6; // r8

  *a2 = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v4 = CFolderItems_Create((struct CFolder *)this, 0LL, a2);
    if ( v4 >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*a2, this[11]);
      if ( *((_DWORD *)this + 6) )
      {
        return (unsigned int)MakeSafeForScripting((struct IUnknown **)a2, v5, v6);
      }
    }
  }
  return (unsigned int)v4;
}
