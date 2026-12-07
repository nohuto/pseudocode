/*
 * XREFs of ?Create@CGlobalInputManager@@SAJPEAVCComposition@@PEAPEAVCInputManager@@@Z
 * Callers:
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ??0CInputManager@@IEAA@PEAVCComposition@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CGlobalInputManager@@UEAAJXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CGlobalInputManager::Create(struct CComposition *a1, struct CInputManager **a2)
{
  CInputManager *v4; // rax
  CInputManager *v5; // rbx
  signed __int32 v6; // eax
  unsigned __int32 v7; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (CInputManager *)DefaultHeap::AllocClear(0x138uLL);
  v5 = v4;
  if ( !v4 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  CInputManager::CInputManager(v4, a1);
  *((_QWORD *)v5 + 38) = 0LL;
  *(_QWORD *)v5 = &CGlobalInputManager::`vftable';
  CMILRefCountImpl::AddReference((CInputManager *)((char *)v5 + 8));
  v6 = CGlobalInputManager::Initialize((struct CComposition **)v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x21u, 0LL);
    CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease((volatile signed __int32 *)v5);
  }
  else
  {
    *a2 = v5;
  }
  return v7;
}
