/*
 * XREFs of ?Create@CGlobalManipulationManager@@SAJPEAVCComposition@@PEAPEAVCManipulationManager@@@Z
 * Callers:
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ??0CGlobalManipulationManager@@AEAA@PEAVCComposition@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CManipulationManager@@IEAAJXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CGlobalManipulationManager::Create(struct CComposition *a1, struct CManipulationManager **a2)
{
  CGlobalManipulationManager *v4; // rax
  CGlobalManipulationManager *v5; // rax
  CManipulationManager *v6; // rdi
  unsigned int v7; // ebx
  signed __int32 v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (CGlobalManipulationManager *)DefaultHeap::AllocClear(0x190uLL);
  if ( !v4 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v5 = CGlobalManipulationManager::CGlobalManipulationManager(v4, a1);
  v6 = v5;
  if ( v5 )
  {
    CMILRefCountImpl::AddReference((CGlobalManipulationManager *)((char *)v5 + 8));
    v8 = CManipulationManager::Initialize(v6);
    v7 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x23u, 0LL);
      CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease((volatile signed __int32 *)v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  else
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x20u, 0LL);
  }
  return v7;
}
