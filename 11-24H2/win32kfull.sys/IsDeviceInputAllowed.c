/*
 * XREFs of IsDeviceInputAllowed
 * Callers:
 *     xxxProcessHidInput
 * Callees:
 *     <none>
 */

__int64 __fastcall IsDeviceInputAllowed(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v6; // rax

  v2 = 1;
  if ( (**(_DWORD **)(W32GetUserSessionState(a1) + 21056) & 0x2000) != 0 )
  {
    return 0;
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v3) + 21056) & 0x4000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x80u) == 0 )
    {
      return 0;
    }
    v6 = *(_QWORD *)(a1 + 464);
    if ( *(_WORD *)(v6 + 42) != 13 || *(_WORD *)(v6 + 40) != 5 )
    {
      return 0;
    }
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v4) + 21056) & 0x2000) != 0 )
  {
    return 0;
  }
  return v2;
}
