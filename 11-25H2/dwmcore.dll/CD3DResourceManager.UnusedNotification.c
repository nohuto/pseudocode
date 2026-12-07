/*
 * XREFs of ?UnusedNotification@CD3DResourceManager@@UEAAXPEAVCMILPoolResource@@@Z
 * Callers:
 *     ?FinalRelease@CMILPoolResource@@MEAAXXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD3DResourceManager::UnusedNotification(_SLIST_HEADER *this, _SLIST_ENTRY *a2)
{
  _SLIST_ENTRY *Next; // rax

  Next = a2->Next;
  *((_QWORD *)&a2[2].Next + 1) = 0LL;
  (*((void (__fastcall **)(_SLIST_ENTRY *))&Next->Next + 1))(a2);
  InterlockedPushEntrySList(this + 1, a2 + 5);
}
