/*
 * XREFs of PciSaveRestoreExpressPort @ 0x14005B204
 * Callers:
 *     PciAttemptDeviceReset @ 0x140058C48 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x140058E04 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     ExpressRestorePortRegisters @ 0x140008FD0 (ExpressRestorePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x14000C300 (ExpressSavePortRegisters.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x14000EA0C (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x140014B84 (ExpressCompatibilityRestorePortRegisters.c)
 */

__int64 __fastcall PciSaveRestoreExpressPort(__int64 a1, char a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  result = a1;
  v3 = *(_QWORD *)(a1 + 216);
  if ( a2 )
  {
    if ( v3 )
    {
      return ExpressSavePortRegisters(v3);
    }
    else
    {
      v4 = *(_QWORD *)(result + 208);
      if ( v4 )
        return ExpressCompatibilitySavePortRegisters(v4);
    }
  }
  else if ( v3 )
  {
    return ExpressRestorePortRegisters(v3);
  }
  else
  {
    v5 = *(_QWORD *)(result + 208);
    if ( v5 )
      return ExpressCompatibilityRestorePortRegisters(v5);
  }
  return result;
}
