/*
 * XREFs of BasepIoCompletionSimple @ 0x1800EF020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BasepIoCompletionSimple(void (__fastcall *a1)(_QWORD, __int64, PIO_STATUS_BLOCK), PIO_STATUS_BLOCK a2)
{
  ULONG v4; // eax
  __int64 Information_low; // rdx

  if ( (unsigned int)a2->Status >> 30 == 3 )
  {
    v4 = RtlNtStatusToDosError(a2->Status);
    Information_low = 0LL;
  }
  else
  {
    v4 = 0;
    Information_low = LODWORD(a2->Information);
  }
  a1(v4, Information_low, a2);
}
