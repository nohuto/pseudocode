/*
 * XREFs of ?HasVisibleContent@CIconListControl@@UEAAJXZ
 * Callers:
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ImageList_GetImageCount
 */

__int64 __fastcall CIconListControl::HasVisibleContent(HIMAGELIST *this)
{
  int ImageCount; // eax
  unsigned int v3; // edx

  ImageCount = ImageList_GetImageCount(this[34]);
  v3 = 0;
  if ( ImageCount <= 0 )
  {
    return *((_BYTE *)this + 337) == 0;
  }
  return v3;
}
