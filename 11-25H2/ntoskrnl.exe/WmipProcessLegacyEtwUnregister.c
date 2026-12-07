/*
 * XREFs of WmipProcessLegacyEtwUnregister
 * Callers:
 *     WmipLegacyEtwWorker
 * Callees:
 *     EtwUnregister
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 */

LONG __fastcall WmipProcessLegacyEtwUnregister(__int64 a1)
{
  REGHANDLE v2; // rdi
  LONG result; // eax

  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v2 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)(a1 + 104) = 0LL;
  result = KeReleaseMutex(&WmipSMMutex, 0);
  if ( v2 )
  {
    return EtwUnregister(v2);
  }
  return result;
}
