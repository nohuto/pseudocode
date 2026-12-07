/*
 * XREFs of PipForAllChildDeviceNodes
 * Callers:
 *     PipForAllDeviceNodesCallback
 *     PnprCollectResources
 * Callees:
 *     PipForAllDeviceNodesCallback
 */

__int64 __fastcall PipForAllChildDeviceNodes(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 result; // rax
  _QWORD *v6; // rcx

  v3 = *(_QWORD **)(a1 + 8);
  for ( result = 0LL; v3 && (int)result >= 0; result = PipForAllDeviceNodesCallback(v6, a3) )
  {
    v6 = v3;
    v3 = (_QWORD *)*v3;
  }
  return result;
}
