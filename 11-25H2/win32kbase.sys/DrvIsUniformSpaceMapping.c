/*
 * XREFs of DrvIsUniformSpaceMapping
 * Callers:
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     ?TransformPointWithUniformSpaceMapping@@YAHPEAU_MDEV@@PEAH1H@Z
 *     DrvGetUniformSpaceMapping
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvIsUniformSpaceMapping(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  unsigned int v6; // r8d

  SessionState = W32GetSessionState(a1, a2, a3, a4);
  v6 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(SessionState + 88) + 1160LL) && a1 )
  {
    return (*(_DWORD *)(a1 + 16) & 2) != 0;
  }
  return v6;
}
