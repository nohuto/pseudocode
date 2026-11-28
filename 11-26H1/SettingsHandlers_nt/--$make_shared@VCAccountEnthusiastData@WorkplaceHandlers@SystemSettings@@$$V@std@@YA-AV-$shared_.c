/*
 * XREFs of ??$make_shared@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@0@XZ @ 0x1801B4B54
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton__ @ 0x180008980 (_dynamic_initializer_for__SystemSettings--WorkplaceHandlers--CEnrollmentHelper--spAccountEnthusi.c)
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x1801B5C30 (-PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@$$V@std@@YAXAEAVCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@Z @ 0x1801B4A68 (--$_Construct_in_place@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@$$V@std@@YAXAEA.c)
 */

_QWORD *__fastcall std::make_shared<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData,>(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x28uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>::`vftable';
  std::_Construct_in_place<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData,>((_QWORD *)v5 + 2);
  result = a1;
  *a1 = v3;
  a1[1] = v4;
  return result;
}
