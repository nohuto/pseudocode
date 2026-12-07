/*
 * XREFs of ?FinalRelease@CMILPoolResource@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?UnusedNotification@CD3DResourceManager@@UEAAXPEAVCMILPoolResource@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMILPoolResource::FinalRelease(_SLIST_ENTRY *this)
{
  _SLIST_HEADER *v2; // rcx
  void (__fastcall *v3)(_SLIST_HEADER *, _SLIST_ENTRY *); // rax

  v2 = (_SLIST_HEADER *)*((_QWORD *)&this[2].Next + 1);
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(_SLIST_HEADER *, _SLIST_ENTRY *))v2->Alignment;
    if ( v3 == CD3DResourceManager::UnusedNotification )
    {
      CD3DResourceManager::UnusedNotification(v2, this);
    }
    else
    {
      v3(v2, this);
    }
  }
}
