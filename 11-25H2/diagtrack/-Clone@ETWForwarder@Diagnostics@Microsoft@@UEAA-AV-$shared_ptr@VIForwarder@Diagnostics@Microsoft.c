/*
 * XREFs of ?Clone@ETWForwarder@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@XZ @ 0x180141330
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWForwarder@Diagnostics@Microsoft@@@Z @ 0x18018B16C (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VETWForwarde.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ETWForwarder::Clone(__int64 a1, _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-18h]

  v3 = (__int64 *)std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWForwarder &>(v7, a1);
  v4 = *v3;
  *v3 = 0LL;
  *a2 = v4;
  v5 = v3[1];
  v3[1] = 0LL;
  a2[1] = v5;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return a2;
}
