/*
 * XREFs of PiUEventIsClientStuck
 * Callers:
 *     PiUEventNotifyClient
 * Callees:
 *     PiUEventIsProcessFrozen
 */

bool __fastcall PiUEventIsClientStuck(__int64 a1)
{
  char v1; // bl

  v1 = 0;
  if ( *(_DWORD *)(a1 + 128)
    && *(unsigned int *)(a1 + 128)
     * ((*(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(*(_QWORD *)(a1 + 112) + 16LL))
      / 10000LL) > 600000 )
  {
    return !PiUEventIsProcessFrozen(*(void **)(a1 + 48));
  }
  return v1;
}
