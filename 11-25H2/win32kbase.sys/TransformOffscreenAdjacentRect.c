/*
 * XREFs of TransformOffscreenAdjacentRect
 * Callers:
 *     TransformRectBetweenCoordinateSpaces
 * Callees:
 *     __security_check_cookie
 *     FindAdjacentMonitor
 *     LogicalToPhysicalDPIRect
 *     PhysicalToLogicalDPIRect
 */

__int64 __fastcall TransformOffscreenAdjacentRect(
        LONG *a1,
        int *a2,
        struct tagRECT *a3,
        unsigned int a4,
        unsigned int a5)
{
  LONG v6; // r8d
  LONG left; // eax
  LONG top; // ecx
  LONG right; // ecx
  LONG bottom; // ecx
  int v14; // ebx
  int v15; // eax
  LONG v16; // ecx
  unsigned int v17; // r8d
  LONG v18; // edx
  LONG v19; // eax
  LONG v20; // ecx
  __int64 result; // rax
  LONG v22; // ecx
  LONG v23; // edx
  __int64 AdjacentMonitor; // [rsp+20h] [rbp-20h] BYREF
  struct tagRECT v25; // [rsp+28h] [rbp-18h] BYREF

  v6 = *a1;
  left = a3->left;
  v25 = 0LL;
  if ( v6 >= left )
  {
    v6 = left;
  }
  *a1 = v6;
  top = a1[1];
  if ( top >= a3->top )
  {
    top = a3->top;
  }
  a1[1] = top;
  right = a1[2];
  if ( right <= a3->right )
  {
    right = a3->right;
  }
  a1[2] = right;
  bottom = a1[3];
  if ( bottom <= a3->bottom )
  {
    bottom = a3->bottom;
  }
  a1[3] = bottom;
  AdjacentMonitor = FindAdjacentMonitor(a3, a5);
  v14 = LogicalToPhysicalDPIRect(&v25, a3, a5, &AdjacentMonitor);
  v15 = PhysicalToLogicalDPIRect(&v25, &v25, a4, &AdjacentMonitor);
  v16 = v25.left;
  v17 = v14 | v15;
  v18 = v25.right;
  if ( *a2 < v25.left )
  {
    v16 = *a2;
  }
  v19 = a2[1];
  *a2 = v16;
  v20 = v25.top;
  if ( v19 < v25.top )
  {
    v20 = v19;
  }
  result = v17;
  a2[1] = v20;
  if ( a2[2] > v18 )
  {
    v18 = a2[2];
  }
  v22 = a2[3];
  a2[2] = v18;
  v23 = v25.bottom;
  if ( v22 > v25.bottom )
  {
    v23 = v22;
  }
  a2[3] = v23;
  return result;
}
