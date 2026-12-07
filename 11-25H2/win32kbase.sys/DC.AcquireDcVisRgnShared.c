/*
 * XREFs of ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 * Callers:
 *     ?bDynamicIntersectVisRect@@YAHPEAVSURFACE@@UtagSIZE@@@Z
 *     EngUpdateDeviceSurface
 *     GreCopyVisRgn
 *     GreCreateDisplayDC
 * Callees:
 *     RIMLockShared
 */

__int64 __fastcall DC::AcquireDcVisRgnShared(DC *this, __int64 a2)
{
  __int64 result; // rax

  RIMLockShared((PULONG_PTR)this + 139);
  *(_QWORD *)a2 = this;
  result = a2;
  *(_BYTE *)(a2 + 8) = 1;
  return result;
}
