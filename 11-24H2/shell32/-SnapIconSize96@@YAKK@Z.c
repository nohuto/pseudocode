/*
 * XREFs of ?SnapIconSize96@@YAKK@Z @ 0x1800EE7B8
 * Callers:
 *     ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800EDFC0 (-ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 *     ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800EE1C0 (-Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x1800EE714 (-_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapIconSize96(unsigned int a1)
{
  unsigned int v1; // eax
  unsigned int *v2; // rdx

  v1 = 0;
  v2 = (unsigned int *)&unk_180662F18;
  while ( v1 < 5 )
  {
    if ( a1 <= *v2 )
      return *v2;
    ++v1;
    ++v2;
  }
  return a1;
}
