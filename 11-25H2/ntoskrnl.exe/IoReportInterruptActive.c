/*
 * XREFs of IoReportInterruptActive
 * Callers:
 *     <none>
 * Callees:
 *     IopUnmaskInterrupt
 *     KeBugCheckEx
 */

void IoReportInterruptActive(PIO_REPORT_INTERRUPT_ACTIVE_STATE_PARAMETERS Parameters)
{
  _QWORD *v1; // rdi
  unsigned int j; // ebx
  _QWORD *Generic; // rdi
  unsigned int i; // ebx

  switch ( Parameters->Version )
  {
    case 1u:
      goto LABEL_5;
    case 2u:
      Generic = Parameters->ConnectionContext.Generic;
      for ( i = 0; i < *((_DWORD *)Generic + 73); ++i )
      {
        IopUnmaskInterrupt(Generic[i + 37] + 112LL);
      }
      break;
    case 3u:
      v1 = Parameters->ConnectionContext.Generic;
      for ( j = 0; j < *((_DWORD *)v1 + 1); ++j )
      {
        IopUnmaskInterrupt(v1[6 * j + 3]);
      }
      break;
    case 4u:
LABEL_5:
      IopUnmaskInterrupt((__int64)Parameters->ConnectionContext.Generic);
      return;
    default:
      KeBugCheckEx(0xCAu, 0xCuLL, Parameters->Version, 0LL, 0LL);
  }
}
