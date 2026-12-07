/*
 * XREFs of ?Create@CEffectCompilationService@@SAJPEAXPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ??0CEffectCompilationService@@AEAA@PEAX@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 */

__int64 __fastcall CEffectCompilationService::Create(void *a1, struct CEffectCompilationService **a2)
{
  unsigned int v4; // edi
  CEffectCompilationService *v5; // rax
  CEffectCompilationService *v7; // rax
  CEffectCompilationService *v8; // rsi

  v4 = 0;
  v5 = (CEffectCompilationService *)DefaultHeap::AllocClear(0xF8uLL);
  if ( v5 && (v7 = CEffectCompilationService::CEffectCompilationService(v5, a1), (v8 = v7) != 0LL) )
  {
    CMILRefCountImpl::AddReference((CEffectCompilationService *)((char *)v7 + 8));
    *a2 = v8;
    CMILRefCountImpl::AddReference((CEffectCompilationService *)((char *)v8 + 8));
    CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release((volatile signed __int32 *)v8);
  }
  else
  {
    v4 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x32u, 0LL);
  }
  return v4;
}
