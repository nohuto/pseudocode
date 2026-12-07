/*
 * XREFs of ApplyMagInputTransform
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

__int64 __fastcall ApplyMagInputTransform(POINT *a1, POINT *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  const RECT *v6; // rax
  RECT *v7; // rbx

  AcquireMagInputLock((__int64)a1);
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    MagApplyInputTransformsForPoint(a1);
    MagApplyInputTransformsForPoint(a2);
  }
  else
  {
    v6 = (const RECT *)MagInputTransform(v4);
    v7 = (RECT *)v6;
    if ( v6 )
    {
      if ( PtInRect(v6 + 1, *a1) )
      {
        MagnificationTransformPoint((__int128 *)&v7->left, (int *)a1);
      }
      if ( PtInRect(v7 + 1, *a2) )
      {
        MagnificationTransformPoint((__int128 *)&v7->left, (int *)a2);
      }
    }
  }
  return ReleaseMagInputLock(v5);
}
