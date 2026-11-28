/*
 * XREFs of ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@AEAVETWTriggerInst@Diagnostics@Microsoft@@@Z @ 0x1802BB474
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YAXAEAVETWTriggerInst@Diagnostics@Microsoft@@0@Z @ 0x1802BB030 (--$_Construct_in_place@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YAXAEAVETWTriggerIns.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerInst &>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x450uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::TimeTriggerInst>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerInst &>(
    (__int64)(v5 + 4),
    a2);
  *a1 = v5 + 4;
  a1[1] = v5;
  return a1;
}
