/*
 * XREFs of RaUnitAdapterRemove
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RaCallMiniportUnitControl
 *     RaidDeleteUnit
 *     RaidIsUnitControlSupported
 *     RaUnitWaitForRemoveLock
 */

__int64 __fastcall RaUnitAdapterRemove(__int64 a1)
{
  char IsUnitControlSupported; // al
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 56) != 5 )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 56), 6);
    RaUnitWaitForRemoveLock(a1);
    IsUnitControlSupported = RaidIsUnitControlSupported(a1, 9);
    v3 = 0LL;
    if ( IsUnitControlSupported )
    {
      v4 = *(_QWORD *)(a1 + 24);
      v6 = 0LL;
      LOWORD(v6) = 1;
      WORD1(v6) = *(_WORD *)(v4 + 56);
      WORD4(v6) = *(_WORD *)(a1 + 104);
      BYTE10(v6) = *(_BYTE *)(a1 + 106);
      DWORD1(v6) = 4;
      if ( *(_DWORD *)v4 == 1094997074 )
      {
        v3 = v4 + 376;
      }
      else if ( *(_DWORD *)v4 == 1314275652 )
      {
        v3 = v4 + 168;
      }
      RaCallMiniportUnitControl(v3, 9LL, (__int64)&v6);
    }
    RaidDeleteUnit(a1);
  }
  return 0LL;
}
