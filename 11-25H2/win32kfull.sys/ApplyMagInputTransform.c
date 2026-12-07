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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  const RECT *v8; // rax
  RECT *v9; // rbx

  AcquireMagInputLock((__int64)a1, (__int64)a2);
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    MagApplyInputTransformsForPoint(a1);
    MagApplyInputTransformsForPoint(a2);
  }
  else
  {
    v8 = (const RECT *)MagInputTransform(v5, v4);
    v9 = (RECT *)v8;
    if ( v8 )
    {
      if ( PtInRect(v8 + 1, *a1) )
      {
        MagnificationTransformPoint((__int128 *)&v9->left, (int *)a1);
      }
      if ( PtInRect(v9 + 1, *a2) )
      {
        MagnificationTransformPoint((__int128 *)&v9->left, (int *)a2);
      }
    }
  }
  return ReleaseMagInputLock(v7, v6);
}
