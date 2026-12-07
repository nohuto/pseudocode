/*
 * XREFs of ?Create@CHolographicManager@@SAJPEAVCComposition@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateHolographicManager@@YAJPEAVCComposition@@PEAPEAUIHolographicManager@@@Z
 * Callees:
 *     ??0CHolographicManager@@AEAA@PEAVCComposition@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CHolographicManager::Create(struct CComposition *a1, struct CHolographicManager **a2)
{
  CHolographicManager *v4; // rax
  CHolographicManager *v5; // rax
  CHolographicManager *v6; // rdi
  unsigned int v7; // ebx
  HANDLE Event; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (CHolographicManager *)DefaultHeap::AllocClear(0xF8uLL);
  if ( !v4 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v5 = CHolographicManager::CHolographicManager(v4, a1);
  v6 = v5;
  if ( v5 )
  {
    CMILRefCountImpl::AddReference((CHolographicManager *)((char *)v5 + 16));
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    *((_QWORD *)v6 + 29) = Event;
    v7 = -2147467259;
    if ( Event )
    {
      *a2 = v6;
      return Event == 0LL ? 0x80004005 : 0;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x19u, 0LL);
      CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release((CHolographicManager *)((char *)v6 + 8));
    }
  }
  else
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x15u, 0LL);
  }
  return v7;
}
