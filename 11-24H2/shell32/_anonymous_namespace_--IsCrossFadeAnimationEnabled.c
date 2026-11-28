/*
 * XREFs of _anonymous_namespace_::IsCrossFadeAnimationEnabled @ 0x1800DE714
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800DF788 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 * Callees:
 *     _anonymous_namespace_::IsAnimationEnabled @ 0x1800DE740 (_anonymous_namespace_--IsAnimationEnabled.c)
 *     _anonymous_namespace_::IsHighContrast @ 0x1800DE7B0 (_anonymous_namespace_--IsHighContrast.c)
 */

bool anonymous_namespace_::IsCrossFadeAnimationEnabled()
{
  char v0; // bl

  v0 = 0;
  if ( (unsigned __int8)anonymous_namespace_::IsAnimationEnabled() )
    return (unsigned __int8)anonymous_namespace_::IsHighContrast() == 0;
  return v0;
}
