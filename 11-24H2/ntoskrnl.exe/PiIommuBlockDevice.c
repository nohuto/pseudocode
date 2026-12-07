/*
 * XREFs of PiIommuBlockDevice
 * Callers:
 *     PiDmaGuardProcessPostRemove
 *     PnpIommuBlockUnblockDevice
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PiIommuBlockDevice(__int64 a1)
{
  __int64 result; // rax
  char v3; // cl

  result = 3221225473LL;
  v3 = *(_BYTE *)(a1 + 16);
  if ( (v3 & 2) == 0 )
  {
    return 0LL;
  }
  if ( PipHalIommuSecurityEnabled )
  {
    result = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 8));
    if ( (int)result >= 0 )
    {
      *(_BYTE *)(a1 + 16) &= ~2u;
    }
  }
  else if ( PipDmaGuardTestMode )
  {
    *(_BYTE *)(a1 + 16) = v3 & 0xFD;
    result = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
