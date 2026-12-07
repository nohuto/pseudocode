/*
 * XREFs of PdcpActivationClientTableCompareRoutine
 * Callers:
 *     Pdcv2ActivationClientActivate
 *     Pdcv2pActivationClientCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall PdcpActivationClientTableCompareRoutine(unsigned __int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rcx

  v2 = *a1;
  v3 = *(_QWORD *)(a2 + 600);
  if ( v2 >= v3 )
  {
    return v2 != v3;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
