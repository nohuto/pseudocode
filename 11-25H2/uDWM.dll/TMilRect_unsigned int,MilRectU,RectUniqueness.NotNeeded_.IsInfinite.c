/*
 * XREFs of ?IsInfinite@?$TMilRect@IUMilRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 * Callers:
 *     ?IsEquivalentTo@CDWMDisplay@@QEBA_NPEBV1@@Z
 * Callees:
 *     <none>
 */

bool __fastcall TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsInfinite(_DWORD *a1)
{
  return *a1 <= (unsigned int)TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::sc_rcInfinite
      && a1[2] >= (unsigned int)dword_18012FE58
      || a1[1] <= (unsigned int)dword_18012FE54 && a1[3] >= (unsigned int)dword_18012FE5C;
}
