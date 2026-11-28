/*
 * XREFs of ?GetCurrentState@QuietHoursService@@AEAA?AW4QuietHoursState@@XZ @ 0x18010B630
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x18003BC1C (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 *     ?TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ @ 0x1800A00A8 (-TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QuietHoursService::GetCurrentState(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 441) )
    return 2 - (unsigned int)(*(_BYTE *)(a1 + 440) != 0);
  return result;
}
