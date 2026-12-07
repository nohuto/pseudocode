/*
 * XREFs of ??1CProcessAttribution@@UEAA@XZ
 * Callers:
 *     ??_GCProcessAttribution@@UEAAPEAXI@Z
 * Callees:
 *     ??$lower_bound@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAURecord@CProcessAttributionManager@@@std@@@std@@@std@@_KP6A_NPEBUProcessAttributionRecord@CProcessAttributionManager@@_J@Z@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAURecord@CProcessAttributionManager@@@std@@@std@@@0@V10@V10@AEB_KP6A_NPEBUProcessAttributionRecord@CProcessAttributionManager@@_J@Z@Z
 *     ??_GRecord@CProcessAttributionManager@@QEAAPEAXI@Z
 *     ?erase@?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCLight@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCLight@@@std@@@std@@@2@@Z
 */

void __fastcall CProcessAttribution::~CProcessAttribution(CProcessAttribution *this)
{
  CProcessAttributionManager *v1; // rsi
  const struct CProcessAttributionManager::ProcessAttributionRecord **v3; // rbx
  const struct CProcessAttributionManager::ProcessAttributionRecord *v4; // rcx
  const struct CProcessAttributionManager::ProcessAttributionRecord **v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = qword_1803F9DE0;
  *(_QWORD *)this = &CProcessAttribution::`vftable';
  std::lower_bound<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CProcessAttributionManager::Record *>>>,unsigned __int64,bool (*)(CProcessAttributionManager::ProcessAttributionRecord const *,__int64)>(
    &v5,
    *(const struct CProcessAttributionManager::ProcessAttributionRecord ***)v1,
    *((_QWORD *)v1 + 1),
    (__int64 *)this + 2);
  v3 = v5;
  v4 = *v5;
  if ( *((_DWORD *)*v5 + 40) )
  {
    *(_OWORD *)((char *)v4 + 8) = *(_OWORD *)((char *)this + 24);
    *((_DWORD *)v4 + 6) = *((_DWORD *)this + 10);
    *((_QWORD *)v4 + 14) = 0LL;
  }
  else
  {
    CProcessAttributionManager::Record::`scalar deleting destructor'(v4);
    std::vector<CLight *>::erase((__int64)v1, &v5, (__int64)v3);
  }
}
