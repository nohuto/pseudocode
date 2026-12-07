/*
 * XREFs of ??$make_shared@VCSerialWorkQueue@@$$V@std@@YA?AV?$shared_ptr@VCSerialWorkQueue@@@0@XZ
 * Callers:
 *     ?StartSendingNotifications@CAPOProcessingHostObject@@QEAAJXZ
 * Callees:
 *     ??$_Construct_in_place@VCSerialWorkQueue@@$$V@std@@YAXAEAVCSerialWorkQueue@@@Z
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall std::make_shared<CSerialWorkQueue,>(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v3; // r10
  __int64 v4; // r11
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(192LL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<CSerialWorkQueue>::`vftable';
  std::_Construct_in_place<CSerialWorkQueue,>((__int64)(v5 + 4));
  result = a1;
  *a1 = v3;
  a1[1] = v4;
  return result;
}
