/*
 * XREFs of EditionMagnificationMousePosition
 * Callers:
 *     <none>
 * Callees:
 *     AcquireMagInputLock
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     MagApplyInputTransformsForPoint
 *     MagInputTransform
 *     MagnificationTransformPoint
 *     PtInRect
 *     ReleaseMagInputLock
 */

__int64 __fastcall EditionMagnificationMousePosition(POINT *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  const RECT *v4; // rax
  __int128 *v5; // r8

  AcquireMagInputLock((__int64)a1);
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    MagApplyInputTransformsForPoint(a1);
  }
  else
  {
    v4 = (const RECT *)MagInputTransform(v2);
    if ( v4 && PtInRect(v4 + 1, *a1) )
    {
      MagnificationTransformPoint(v5, (int *)a1);
    }
  }
  return ReleaseMagInputLock(v3);
}
