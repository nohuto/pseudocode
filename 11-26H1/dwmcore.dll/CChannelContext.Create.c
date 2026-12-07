/*
 * XREFs of ?Create@CChannelContext@@SAJIK_KPEAXPEAVCConnection@@PEAPEAV1@@Z
 * Callers:
 *     ?OpenChannel@CComposition@@IEAAJIK_KPEAX@Z
 * Callees:
 *     ??0CChannelContext@@IEAA@IKPEAVCProcessAttribution@@PEAXPEAVCConnection@@@Z
 *     ??0CResourceTable@@QEAA@IPEAVCProcessAttribution@@@Z
 *     ??_ECChannelContext@@EEAAPEAXI@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?GetProcessAttribution@CProcessAttributionManager@@QEAAJK_KPEAPEAVCProcessAttribution@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CChannelContext::Create(
        int a1,
        int a2,
        __int64 a3,
        void *a4,
        struct CConnection *a5,
        struct CChannelContext **a6)
{
  unsigned int v8; // ebx
  signed __int32 ProcessAttribution; // eax
  CChannelContext *v11; // rcx
  struct CProcessAttribution *v12; // rdi
  CChannelContext *v13; // rbp
  CResourceTable *v14; // rax
  CResourceTable *v15; // rax
  CResourceTable *v16; // rsi
  void *v18; // [rsp+20h] [rbp-28h]
  struct CProcessAttribution *v19; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v8 = 0;
  v19 = 0LL;
  ProcessAttribution = CProcessAttributionManager::GetProcessAttribution(qword_1803F9DE0, a2, a3, &v19);
  if ( ProcessAttribution < 0 )
  {
    ModuleFailFastForHRESULT(ProcessAttribution, retaddr);
  }
  v11 = (CChannelContext *)DefaultHeap::AllocClear(0x90uLL);
  if ( !v11 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v18 = a4;
  v12 = v19;
  v13 = CChannelContext::CChannelContext(v11, a1, a2, v19, v18, a5);
  if ( v13 )
  {
    v14 = (CResourceTable *)DefaultHeap::AllocClear(0x50uLL);
    if ( !v14 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    v15 = CResourceTable::CResourceTable(v14, a1, v12);
    v16 = v15;
    if ( v15 )
    {
      (**(void (__fastcall ***)(CResourceTable *))v15)(v15);
      *((_QWORD *)v13 + 6) = v16;
      *a6 = v13;
    }
    else
    {
      v8 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x31u, 0LL);
      CChannelContext::`vector deleting destructor'(v13, 1);
    }
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2Eu, 0LL);
  }
  if ( v12 )
  {
    CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release((volatile signed __int32 *)v12);
  }
  return v8;
}
