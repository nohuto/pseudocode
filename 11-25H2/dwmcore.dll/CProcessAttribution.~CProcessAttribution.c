/*
 * XREFs of ??1CProcessAttribution@@UEAA@XZ
 * Callers:
 *     ??_GCProcessAttribution@@UEAAPEAXI@Z
 * Callees:
 *     ??$lower_bound@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAURecord@CProcessAttributionManager@@@std@@@std@@@std@@_KP6A_NPEBUProcessAttributionRecord@CProcessAttributionManager@@_J@Z@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAURecord@CProcessAttributionManager@@@std@@@std@@@0@V10@V10@AEB_KP6A_NPEBUProcessAttributionRecord@CProcessAttributionManager@@_J@Z@Z
 *     ??_GRecord@CProcessAttributionManager@@QEAAPEAXI@Z
 *     memmove_0
 */

void __fastcall CProcessAttribution::~CProcessAttribution(CProcessAttribution *this)
{
  CProcessAttributionManager *v1; // rdi
  char *v3; // rbx
  __int64 v4; // rcx
  int v5; // eax
  void *v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = qword_18044D4F0;
  *(_QWORD *)this = &CProcessAttribution::`vftable';
  std::lower_bound<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CProcessAttributionManager::Record *>>>,unsigned __int64,bool (*)(CProcessAttributionManager::ProcessAttributionRecord const *,__int64)>(
    (const struct CProcessAttributionManager::ProcessAttributionRecord ***)&v6,
    *(const struct CProcessAttributionManager::ProcessAttributionRecord ***)v1,
    *((_QWORD *)v1 + 1),
    (__int64 *)this + 2);
  v3 = (char *)v6;
  v4 = *(_QWORD *)v6;
  if ( *(_DWORD *)(*(_QWORD *)v6 + 160LL) )
  {
    *(_OWORD *)(v4 + 8) = *(_OWORD *)((char *)this + 24);
    v5 = *((_DWORD *)this + 10);
    *(_QWORD *)(v4 + 112) = 0LL;
    *(_DWORD *)(v4 + 24) = v5;
  }
  else
  {
    CProcessAttributionManager::Record::`scalar deleting destructor'((CProcessAttributionManager::Record *)v4);
    memmove_0(v3, v3 + 8, *((_QWORD *)v1 + 1) - (_QWORD)(v3 + 8));
    *((_QWORD *)v1 + 1) -= 8LL;
  }
}
