/*
 * XREFs of Feature_ClipboardEventViewer2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     EtwTraceUiAuditReadClipboard
 *     EtwTraceUiAuditWriteClipboard
 * Callees:
 *     Feature_ClipboardEventViewer2__private_IsEnabledFallback
 */

__int64 Feature_ClipboardEventViewer2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ClipboardEventViewer2__private_featureState & 0x10) != 0 )
  {
    return Feature_ClipboardEventViewer2__private_featureState & 1;
  }
  else
  {
    return Feature_ClipboardEventViewer2__private_IsEnabledFallback(
             (unsigned int)Feature_ClipboardEventViewer2__private_featureState,
             3);
  }
}
