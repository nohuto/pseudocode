/*
 * XREFs of std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_6cce0248af815829567eceed5222eb6d___
 * Callers:
 *     ?TriggerSnapAssistWithRegions@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4SNAP_ASSIST_VIEW_FLAGS@@PEBUtagRECT@@I@Z
 * Callees:
 *     ?DoSnapRegionsOverlap@SnapLayoutHelpers@@YA_NW4RegionOverlapMode@1@AEBUCRect@Geometry@@1H@Z
 */

const struct Geometry::CRect **__fastcall std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Geometry::CRect_______lambda_6cce0248af815829567eceed5222eb6d___(
        const struct Geometry::CRect **a1,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3,
        __int64 a4)
{
  const struct Geometry::CRect *i; // rdi
  const struct Geometry::CRect *j; // rsi
  const struct Geometry::CRect **result; // rax

  for ( i = a2; i != a3; i = (const struct Geometry::CRect *)((char *)i + 16) )
  {
    if ( SnapLayoutHelpers::DoSnapRegionsOverlap(
           0,
           *(SnapRectHelpers **)a4,
           i,
           (const char *)**(unsigned int **)(a4 + 8)) )
    {
      break;
    }
  }
  if ( i != a3 )
  {
    for ( j = (const struct Geometry::CRect *)((char *)i + 16);
          j != a3;
          j = (const struct Geometry::CRect *)((char *)j + 16) )
    {
      if ( !SnapLayoutHelpers::DoSnapRegionsOverlap(
              0,
              *(SnapRectHelpers **)a4,
              j,
              (const char *)**(unsigned int **)(a4 + 8)) )
      {
        *(_OWORD *)i = *(_OWORD *)j;
        i = (const struct Geometry::CRect *)((char *)i + 16);
      }
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
