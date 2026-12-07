/*
 * XREFs of ?GetCloudExperienceHostResultFromString@@YA?AW4CloudExperienceHostResult@@PEBG@Z
 * Callers:
 *     ?GetCloudExperienceHostResult@@YA?AW4CloudExperienceHostResult@@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCloudExperienceHostResultFromString(const WCHAR *a1)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx

  v2 = 1;
  v3 = 2;
  if ( CompareStringOrdinal(L"success", -1, a1, -1, 1) == 2 )
  {
    return 0;
  }
  else if ( CompareStringOrdinal(L"cancel", -1, a1, -1, 1) != 2 )
  {
    if ( CompareStringOrdinal(L"abort", -1, a1, -1, 1) == 2 )
    {
      return 3;
    }
    return v2;
  }
  return v3;
}
