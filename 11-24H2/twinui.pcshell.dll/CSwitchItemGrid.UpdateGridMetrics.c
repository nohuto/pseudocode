/*
 * XREFs of ?UpdateGridMetrics@CSwitchItemGrid@@UEAAXAEBUGridMetrics@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 */

void __fastcall CSwitchItemGrid::UpdateGridMetrics(struct tagPOINT *this, const struct GridMetrics *a2)
{
  __int64 v2; // r8
  struct tagPOINT *v3; // rax
  __int128 v4; // xmm1

  v2 = 4LL;
  v3 = this + 6;
  do
  {
    *(_OWORD *)&v3->x = *(_OWORD *)a2;
    *(_OWORD *)&v3[2].x = *((_OWORD *)a2 + 1);
    *(_OWORD *)&v3[4].x = *((_OWORD *)a2 + 2);
    *(_OWORD *)&v3[6].x = *((_OWORD *)a2 + 3);
    *(_OWORD *)&v3[8].x = *((_OWORD *)a2 + 4);
    *(_OWORD *)&v3[10].x = *((_OWORD *)a2 + 5);
    *(_OWORD *)&v3[12].x = *((_OWORD *)a2 + 6);
    v3 += 16;
    v4 = *((_OWORD *)a2 + 7);
    a2 = (const struct GridMetrics *)((char *)a2 + 128);
    *(_OWORD *)&v3[-2].x = v4;
    --v2;
  }
  while ( v2 );
  CMultitaskingViewElementBase::_LayoutChildren(this - 26, 0, 0LL);
}
