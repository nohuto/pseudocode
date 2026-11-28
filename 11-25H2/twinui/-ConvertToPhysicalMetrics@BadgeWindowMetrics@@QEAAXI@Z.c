/*
 * XREFs of ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1801DC050
 * Callers:
 *     ?ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z @ 0x1801DBE40 (-ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z.c)
 *     ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x1801DCE10 (-OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801DE690 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA?AUCRect@Geometry@@I_NW4BadgeExpansionType@@AEBUBadgeWindowMetrics@@AEBU23@@Z @ 0x1801E1710 (-MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA-AUCRect@Geometry@@I_NW4BadgeExpansionType@@.c)
 * Callees:
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18017B8C4 (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 */

void __fastcall BadgeWindowMetrics::ConvertToPhysicalMetrics(BadgeWindowMetrics *this, int a2)
{
  _DWORD *v4; // rdi
  __int64 v5; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = *(_QWORD *)Geometry::CSize::MulDiv(&v6, (int *)this, a2, 100);
  *((_QWORD *)this + 1) = *(_QWORD *)Geometry::CSize::MulDiv(&v6, (int *)this + 2, a2, 100);
  *((_QWORD *)this + 2) = *(_QWORD *)Geometry::CSize::MulDiv(&v6, (int *)this + 4, a2, 100);
  v4 = (_DWORD *)((char *)this + 24);
  v5 = 4LL;
  do
  {
    *v4 = (int)(float)((float)(*v4 * a2) / 100.0);
    ++v4;
    --v5;
  }
  while ( v5 );
}
