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
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned int i; // edi
  __int64 v8; // r8
  const RECT *v9; // r8
  __int128 *v10; // r8

  v2 = 0;
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20328);
    if ( !v5 )
    {
      return 0LL;
    }
    for ( i = 0; i < *(_DWORD *)(v5 + 1808); ++i )
    {
      if ( PtInRect((const RECT *)(56LL * i + v5 + 1840), *a1) )
      {
        MagnificationTransformPoint((__int128 *)(v8 + v5 + 1824), (int *)a1);
        v2 = 1;
      }
    }
    v9 = *(const RECT **)(v5 + 224);
    if ( v9 )
    {
      if ( PtInRect(v9 + 1, *a1) )
      {
        MagnificationTransformPoint(v10, (int *)a1);
        return 1;
      }
    }
  }
  return v2;
}
