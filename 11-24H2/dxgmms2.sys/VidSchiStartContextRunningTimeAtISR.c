/*
 * XREFs of VidSchiStartContextRunningTimeAtISR
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0piixqq_EtwWriteTransfer
 */

char __fastcall VidSchiStartContextRunningTimeAtISR(LARGE_INTEGER *a1)
{
  LARGE_INTEGER v1; // rdi

  v1 = a1[12];
  a1[57].QuadPart = 0LL;
  if ( *(_DWORD *)(v1.QuadPart + 3028) == 1 )
  {
    a1[59] = KeQueryPerformanceCounter(0LL);
  }
  if ( (byte_140082241 & 2) != 0 )
  {
    McTemplateK0piixqq_EtwWriteTransfer((unsigned int)a1[55].HighPart, *(_QWORD *)(v1.QuadPart + 2144), a1[56].QuadPart);
  }
  return 1;
}
