/*
 * XREFs of ?InitializeWinArrangeGlobal@@YAJXZ
 * Callers:
 *     EditionDriverInitialize
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeWinArrangeGlobal(__int64 a1)
{
  _OWORD *v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx

  if ( !*(_QWORD *)(W32GetUserSessionState(a1) + 50960) )
  {
    v2 = Win32AllocPoolZInit(32LL, 1769239637LL);
    *(_QWORD *)(W32GetUserSessionState(v3) + 50960) = v2;
    if ( *(_QWORD *)(W32GetUserSessionState(v4) + 50960) )
    {
      v1 = *(_OWORD **)(W32GetUserSessionState(v1) + 50960);
      *v1 = xmmword_14037A0B8;
      v1[1] = xmmword_14037A0C8;
    }
  }
  return *(_QWORD *)(W32GetUserSessionState(v1) + 50960) == 0LL ? 0xC0000017 : 0;
}
