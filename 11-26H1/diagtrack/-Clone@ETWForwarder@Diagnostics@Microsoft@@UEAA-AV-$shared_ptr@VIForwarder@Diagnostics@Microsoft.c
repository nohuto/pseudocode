/*
 * XREFs of ?Clone@ETWForwarder@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@XZ @ 0x180178350
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWForwarder@Diagnostics@Microsoft@@@Z @ 0x1801783A4 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VETWForwarde.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ETWForwarder::Clone(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rax
  _BYTE v5[8]; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v6; // [rsp+30h] [rbp-18h]

  v3 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWForwarder &>(v5, a1);
  *a2 = *v3;
  a2[1] = v3[1];
  *v3 = 0LL;
  v3[1] = 0LL;
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return a2;
}
