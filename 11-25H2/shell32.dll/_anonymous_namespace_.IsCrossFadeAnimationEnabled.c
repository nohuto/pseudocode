/*
 * XREFs of _anonymous_namespace_::IsCrossFadeAnimationEnabled
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 * Callees:
 *     _anonymous_namespace_::IsAnimationEnabled
 *     _anonymous_namespace_::IsHighContrast
 */

bool anonymous_namespace_::IsCrossFadeAnimationEnabled()
{
  char v0; // bl

  v0 = 0;
  if ( anonymous_namespace_::IsAnimationEnabled() )
  {
    return anonymous_namespace_::IsHighContrast() == 0;
  }
  return v0;
}
