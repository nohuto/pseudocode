/*
 * XREFs of ?ndisCmCreateStateObject@@YAJPEAPEAU_NDIS_CM_STATE@@@Z
 * Callers:
 *     ?NdisSetJobObjectCompartmentId@@YAJPEAU_EJOB@@I@Z
 *     ndisCmSetThreadState
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisCmCreateStateObject(struct _NDIS_CM_STATE **a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+28h] [rbp-70h]
  __int64 v4; // [rsp+30h] [rbp-68h]
  __int64 v5; // [rsp+38h] [rbp-60h]
  _QWORD v6[2]; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v7[4]; // [rsp+60h] [rbp-38h] BYREF
  __int128 v8; // [rsp+80h] [rbp-18h]

  v6[1] = L"\\Device\\NDIS";
  LODWORD(v5) = 0;
  LODWORD(v4) = 0;
  LODWORD(v3) = 16;
  v6[0] = 1703960LL;
  v7[0] = 48LL;
  v7[3] = 576LL;
  v7[1] = 0LL;
  v7[2] = v6;
  v8 = 0LL;
  result = ObCreateObject(0LL, qword_140133728, (__int64)v7, 0LL, 0LL, v3, v4, v5, (__int64)a1);
  if ( (int)result >= 0 )
  {
    *(_OWORD *)*a1 = 0LL;
  }
  return result;
}
