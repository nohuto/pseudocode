/*
 * XREFs of ?VidSchiFlushGpuWorkEntries@@YAXPEAU_VIDSCH_CONTEXT@@@Z
 * Callers:
 *     VidSchiDecrementContextReference
 *     VidSchiSetTransferContextRunningTime
 *     VidSchiSwitchContext
 *     VidSchiSwitchContextWithCheck
 * Callees:
 *     McTemplateK0pqIR1_EtwWriteTransfer
 */

void __fastcall VidSchiFlushGpuWorkEntries(struct _VIDSCH_CONTEXT *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  v4 = *((_QWORD *)a1 + 126);
  if ( v4 )
  {
    v5 = *((unsigned int *)a1 + 250);
    if ( (_DWORD)v5 )
    {
      if ( (byte_140082202 & 8) != 0 )
      {
        McTemplateK0pqIR1_EtwWriteTransfer(v4, v5, a3);
      }
      *((_DWORD *)a1 + 250) = 0;
    }
  }
}
