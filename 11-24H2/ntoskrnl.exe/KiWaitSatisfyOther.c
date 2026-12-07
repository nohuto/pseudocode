/*
 * XREFs of KiWaitSatisfyOther
 * Callers:
 *     KeRegisterObjectDpc
 *     KeRegisterObjectNotification
 *     KeWaitForMultipleObjects
 * Callees:
 *     <none>
 */

char __fastcall KiWaitSatisfyOther(__int64 a1)
{
  if ( (*(_BYTE *)a1 & 7) == 1 )
  {
    *(_DWORD *)(a1 + 4) = 0;
    return 1;
  }
  else if ( (*(_BYTE *)a1 & 0x7F) == 5 )
  {
    --*(_DWORD *)(a1 + 4);
    return 1;
  }
  else
  {
    return 0;
  }
}
