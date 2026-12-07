/*
 * XREFs of ?SnapIconSize96@@YAKK@Z
 * Callers:
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z
 *     ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapIconSize96(unsigned int a1)
{
  unsigned int v1; // eax
  unsigned int *v2; // rdx

  v1 = 0;
  v2 = (unsigned int *)&unk_18067C250;
  while ( v1 < 5 )
  {
    if ( a1 <= *v2 )
    {
      return *v2;
    }
    ++v1;
    ++v2;
  }
  return a1;
}
