/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PITRSingleton__ @ 0x180011C40
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@VCPITRSingleton@DataModel@SystemSettings@@@std@@QEAA@XZ @ 0x1800580D0 (--$-0$$V@-$_Ref_count_obj2@VCPITRSingleton@DataModel@SystemSettings@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__g_PITRSingleton__()
{
  void *v0; // rax
  std::_Ref_count_base *v1; // rax

  v0 = operator new(0x120uLL);
  v1 = (std::_Ref_count_base *)std::_Ref_count_obj2<SystemSettings::DataModel::CPITRSingleton>::_Ref_count_obj2<SystemSettings::DataModel::CPITRSingleton>(v0);
  SystemSettings::DataModel::g_PITRSingleton = (__int64)v1 + 16;
  qword_18042E760 = v1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PITRSingleton__);
}
