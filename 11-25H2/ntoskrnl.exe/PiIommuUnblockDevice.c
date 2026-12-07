/*
 * XREFs of PiIommuUnblockDevice
 * Callers:
 *     PiDmaGuardProcessPreStart
 *     PnpIommuBlockUnblockDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PiIommuUnblockDevice(__int64 a1, char a2)
{
  _BYTE *v2; // rbx
  __int64 result; // rax

  v2 = *(_BYTE **)(a1 + 720);
  if ( !a2 && ((v2[16] & 1) != 0 && (*(_BYTE *)(*(_QWORD *)v2 + 4LL) & 1) == 0 || (v2[17] & 1) != 0) )
  {
    return 0LL;
  }
  if ( !PipHalIommuSecurityEnabled )
  {
    if ( PipDmaGuardTestMode )
    {
      v2[16] |= 2u;
    }
    return 0LL;
  }
  result = guard_dispatch_icall_no_overrides(*(_QWORD *)v2, *(_QWORD *)(a1 + 32), v2 + 8);
  if ( (_DWORD)result == -1070268391 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 48LL) & 0x2000000) != 0 )
    {
      return 0LL;
    }
  }
  else if ( (int)result >= 0 )
  {
    v2[16] |= 2u;
  }
  return result;
}
