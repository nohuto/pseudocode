/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@VWnfHelper@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall std::_Ref_count_obj2<WnfHelper>::_Destroy(__int64 a1)
{
  WNF_USER_SUBSCRIPTION *v2; // rcx
  NTSTATUS result; // eax

  v2 = *(WNF_USER_SUBSCRIPTION **)(a1 + 24);
  if ( v2 )
  {
    result = RtlUnsubscribeWnfStateChangeNotification(v2);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
