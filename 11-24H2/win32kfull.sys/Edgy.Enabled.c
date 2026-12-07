/*
 * XREFs of ?Enabled@Edgy@@YAHXZ
 * Callers:
 *     EditionEdgyEnabled
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall Edgy::Enabled(Edgy *this)
{
  unsigned int v1; // edi
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v1 = 0;
  v2 = *(_QWORD *)(W32GetUserSessionState(this) + 20328);
  if ( !*(_QWORD *)(v2 + 5400) )
  {
    return 0LL;
  }
  v3 = *(_QWORD *)(W32GetUserSessionState(v2) + 20328);
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 5400) + 16LL) == 1 )
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(v3) + 20328);
    LOBYTE(v1) = *(_QWORD *)(*(_QWORD *)(v4 + 5400) + 288LL) == (_QWORD)PtiCurrent(v6, v5);
  }
  else
  {
    LOBYTE(v1) = **(_DWORD **)(*(_QWORD *)(W32GetUserSessionState(v3) + 20328) + 5400LL) != 0;
  }
  return v1;
}
