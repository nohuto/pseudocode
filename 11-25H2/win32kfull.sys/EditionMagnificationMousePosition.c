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

__int64 __fastcall EditionMagnificationMousePosition(POINT *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  const RECT *v7; // rax
  __int128 *v8; // r8

  AcquireMagInputLock((__int64)a1, a2);
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    MagApplyInputTransformsForPoint(a1);
  }
  else
  {
    v7 = (const RECT *)MagInputTransform(v4, v3);
    if ( v7 && PtInRect(v7 + 1, *a1) )
    {
      MagnificationTransformPoint(v8, (int *)a1);
    }
  }
  return ReleaseMagInputLock(v6, v5);
}
