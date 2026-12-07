/*
 * XREFs of PsIsImageNotifyEnabled
 * Callers:
 *     DbgkCreateThread
 *     MiMapViewOfImageSection
 * Callees:
 *     <none>
 */

bool PsIsImageNotifyEnabled()
{
  char v0; // cl

  v0 = 1;
  if ( (PspNotifyEnableMask & 1) == 0 )
  {
    return (PerfGlobalGroupMask & 4) != 0;
  }
  return v0;
}
