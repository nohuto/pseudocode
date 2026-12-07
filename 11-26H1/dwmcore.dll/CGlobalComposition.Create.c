/*
 * XREFs of ?Create@CGlobalComposition@@SAJPEAVCTransport@@PEAVCConnection@@PEAPEAVCComposition@@@Z
 * Callers:
 *     ?MainCompositionThreadLoop@CConnection@@AEAAJXZ
 * Callees:
 *     ??0CGlobalComposition@@AEAA@PEAVCTransport@@PEAVCConnection@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CComposition@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CGlobalComposition::Create(struct CTransport *a1, struct CConnection *a2, struct CComposition **a3)
{
  CGlobalComposition *v6; // rax
  volatile signed __int32 *v7; // rbx
  signed __int32 v8; // eax
  unsigned __int32 v9; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (CGlobalComposition *)DefaultHeap::AllocClear(0x19B8uLL);
  if ( !v6 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  g_pComposition = CGlobalComposition::CGlobalComposition(v6, a1, a2);
  v7 = (volatile signed __int32 *)g_pComposition;
  v8 = CComposition::Initialize(g_pComposition);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x2Bu, 0LL);
    if ( v7 )
    {
      CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v7);
    }
  }
  else
  {
    *a3 = (struct CComposition *)v7;
  }
  return v9;
}
