/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSectionBasedCrossProcessMemory@@@WRL@Microsoft@@UEAA@XZ
 * Callers:
 *     ??_ECCrossProcessKSMemory@@UEAAPEAXI@Z
 * Callees:
 *     ??1CSectionBasedCrossProcessMemory@@QEAA@XZ
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSectionBasedCrossProcessMemory>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSectionBasedCrossProcessMemory>(
        CSectionBasedCrossProcessMemory *a1)
{
  *((_DWORD *)a1 + 11) = -1073741823;
  CSectionBasedCrossProcessMemory::~CSectionBasedCrossProcessMemory(a1);
}
