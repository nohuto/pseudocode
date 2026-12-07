/*
 * XREFs of SepRmSetSharedUserSessionWrkr
 * Callers:
 *     <none>
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

_QWORD *SepRmSetSharedUserSessionWrkr()
{
  _QWORD *result; // rax
  int v1; // r8d
  __int64 v2; // rdx

  result = PsGetCurrentServerSiloGlobals();
  *(_DWORD *)(result[161] + 24LL) = v1;
  *(_DWORD *)(v2 + 40) = 0;
  return result;
}
