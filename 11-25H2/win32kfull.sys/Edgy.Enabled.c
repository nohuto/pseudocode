/*
 * XREFs of ?Enabled@Edgy@@YAHXZ
 * Callers:
 *     EditionEdgyEnabled
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall Edgy::Enabled(Edgy *this, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rbx

  v2 = 0;
  v4 = *(_QWORD *)(W32GetUserSessionState(this, a2) + 20328);
  if ( !*(_QWORD *)(v4 + 5400) )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20328);
  v6 = *(_QWORD *)(v5 + 5400);
  if ( *(_DWORD *)(v6 + 16) == 1 )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(v5, v6) + 20328);
    LOBYTE(v2) = *(_QWORD *)(*(_QWORD *)(v7 + 5400) + 288LL) == (_QWORD)PtiCurrent();
  }
  else
  {
    LOBYTE(v2) = **(_DWORD **)(*(_QWORD *)(W32GetUserSessionState(v5, v6) + 20328) + 5400LL) != 0;
  }
  return v2;
}
