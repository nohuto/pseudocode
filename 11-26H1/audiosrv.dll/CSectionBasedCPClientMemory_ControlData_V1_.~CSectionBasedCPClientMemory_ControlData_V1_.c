/*
 * XREFs of ??1?$CSectionBasedCPClientMemory@UControlData_V1@@@@UEAA@XZ
 * Callers:
 *     ??_E?$CSectionBasedCPClientMemory@UControlData_V1@@@@UEAAPEAXI@Z
 * Callees:
 *     ??1CSectionBasedCrossProcessMemory@@QEAA@XZ
 *     ?AERTUnlockMemory@@YAJPEAX_K@Z
 */

void __fastcall CSectionBasedCPClientMemory<ControlData_V1>::~CSectionBasedCPClientMemory<ControlData_V1>(
        CSectionBasedCrossProcessMemory *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CSectionBasedCPClientMemory<ControlData_V1>::`vftable';
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    AERTUnlockMemory(v2, *((unsigned int *)this + 8));
  }
  *((_DWORD *)this + 11) = -1073741823;
  CSectionBasedCrossProcessMemory::~CSectionBasedCrossProcessMemory(this);
}
