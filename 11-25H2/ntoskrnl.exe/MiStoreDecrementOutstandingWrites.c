/*
 * XREFs of MiStoreDecrementOutstandingWrites
 * Callers:
 *     MiStoreRundownWritesApc
 *     MiStoreWriteModifiedPages
 *     MiWriteComplete
 * Callees:
 *     KeSetEvent
 */

LONG __fastcall MiStoreDecrementOutstandingWrites(__int64 a1)
{
  LONG result; // eax
  _KEVENT *v2; // rcx

  result = *(_DWORD *)(a1 + 1228) - 1;
  *(_DWORD *)(a1 + 1228) = result;
  v2 = *(_KEVENT **)(a1 + 1304);
  if ( v2 )
  {
    if ( !result )
    {
      return KeSetEvent(v2, 0, 0);
    }
  }
  return result;
}
