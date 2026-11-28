/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PITRSingleton__ @ 0x180006E40
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VCPITRSingleton@DataModel@SystemSettings@@@std@@QEAA@XZ @ 0x18010153C (--$-0$$V@-$_Ref_count_obj2@VCPITRSingleton@DataModel@SystemSettings@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__g_PITRSingleton__()
{
  void *v0; // rax
  std::_Ref_count_base *v1; // rax

  v0 = operator new(0x120uLL);
  v1 = (std::_Ref_count_base *)std::_Ref_count_obj2<SystemSettings::DataModel::CPITRSingleton>::_Ref_count_obj2<SystemSettings::DataModel::CPITRSingleton>(v0);
  SystemSettings::DataModel::g_PITRSingleton = (__int64)v1 + 16;
  qword_1803A7978 = v1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PITRSingleton__);
}
