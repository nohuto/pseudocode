/*
 * XREFs of ?InitializeWinArrangeGlobal@@YAJXZ
 * Callers:
 *     EditionDriverInitialize
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeWinArrangeGlobal(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  _OWORD *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx

  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 50960) )
  {
    v4 = Win32AllocPoolZInit(32LL, 1769239637LL);
    *(_QWORD *)(W32GetUserSessionState(v6, v5) + 50960) = v4;
    if ( *(_QWORD *)(W32GetUserSessionState(v8, v7) + 50960) )
    {
      v3 = *(_OWORD **)(W32GetUserSessionState(v3, v2) + 50960);
      *v3 = xmmword_14037B088;
      v3[1] = xmmword_14037B098;
    }
  }
  return *(_QWORD *)(W32GetUserSessionState(v3, v2) + 50960) == 0LL ? 0xC0000017 : 0;
}
