/*
 * XREFs of ??1CAutomationCM@@AEAA@XZ
 * Callers:
 *     ?Release@CAutomationCM@@UEAAKXZ
 * Callees:
 *     ?InitNew@CAutomationCM@@UEAAJXZ
 */

void __fastcall CAutomationCM::~CAutomationCM(CAutomationCM *this)
{
  CAutomationCM *v2; // rcx

  *(_QWORD *)this = &CAutomationCM::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CAutomationCM::`vftable'{for `IShellExtInit'};
  v2 = (CAutomationCM *)((char *)this + 16);
  *(_QWORD *)v2 = &CAutomationCM::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 3) = &CAutomationCM::`vftable'{for `IShellFolder'};
  *((_QWORD *)this + 4) = &CAutomationCM::`vftable'{for `IInitializeLoadTrust'};
  CAutomationCM::InitNew(v2);
}
