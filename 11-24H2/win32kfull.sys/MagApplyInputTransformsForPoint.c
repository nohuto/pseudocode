/*
 * XREFs of MagApplyInputTransformsForPoint
 * Callers:
 *     ApplyMagInputTransform
 *     EditionMagnificationMousePosition
 *     TransformForInputMagnification
 * Callees:
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     MagnificationTransformPoint
 *     PtInRect
 */

__int64 __fastcall MagApplyInputTransformsForPoint(POINT *a1)
{
  unsigned int v2; // esi
  __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned int i; // edi
  __int64 v7; // r8
  const RECT *v8; // r8
  __int128 *v9; // r8

  v2 = 0;
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(v3) + 20328);
    if ( !v4 )
    {
      return 0LL;
    }
    for ( i = 0; i < *(_DWORD *)(v4 + 1808); ++i )
    {
      if ( PtInRect((const RECT *)(56LL * i + v4 + 1840), *a1) )
      {
        MagnificationTransformPoint((__int128 *)(v7 + v4 + 1824), (int *)a1);
        v2 = 1;
      }
    }
    v8 = *(const RECT **)(v4 + 224);
    if ( v8 )
    {
      if ( PtInRect(v8 + 1, *a1) )
      {
        MagnificationTransformPoint(v9, (int *)a1);
        return 1;
      }
    }
  }
  return v2;
}
