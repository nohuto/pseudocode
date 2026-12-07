/*
 * XREFs of ?ValidPathSegment@@YAHPEBG@Z
 * Callers:
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?PathIsDotOrDotDotW@@YAHPEBG@Z
 */

__int64 __fastcall ValidPathSegment(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  const unsigned __int16 *v2; // rdi
  int v3; // esi
  int IsValidCharW; // eax

  v1 = 0;
  v2 = a1;
  if ( *a1 && !(unsigned int)PathIsDotOrDotDotW(a1) )
  {
    v3 = 1;
    do
    {
      while ( 1 )
      {
        if ( !*v2 )
        {
          LOBYTE(v1) = v3 == 0;
          return v1;
        }
        IsValidCharW = PathIsValidCharW(*v2, 484LL);
        if ( !IsValidCharW || *v2 == 46 )
        {
          break;
        }
        v3 = 0;
        ++v2;
      }
      ++v2;
    }
    while ( IsValidCharW );
    return 0;
  }
  return v1;
}
