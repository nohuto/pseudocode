/*
 * XREFs of TransformRectBetweenCoordinateSpacesPerMonitor
 * Callers:
 *     TransformRectBetweenCoordinateSpaces
 * Callees:
 *     LogicalToPhysicalDPIRect
 *     PhysicalToLogicalDPIRect
 */

__int64 TransformRectBetweenCoordinateSpacesPerMonitor(_OWORD *a1, _OWORD *a2, unsigned int a3, unsigned int a4, ...)
{
  int v6; // ebx
  va_list va; // [rsp+50h] [rbp+28h] BYREF

  va_start(va, a4);
  v6 = LogicalToPhysicalDPIRect((__int64)a1, a2, a4, (__int64 *)va);
  return v6 | (unsigned int)PhysicalToLogicalDPIRect((__int64)a1, a1, a3, (__int64 *)va);
}
