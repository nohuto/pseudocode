/*
 * XREFs of ?UpdateInputSink@CInteraction@@QEAAJPEAX@Z
 * Callers:
 *     ?ProcessSetInputSink@CInteraction@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTION_SETINPUTSINK@@@Z
 * Callees:
 *     ??$SAFE_DELETE@VCInputSinkStruct@@@@YAXAEAPEAVCInputSinkStruct@@@Z
 *     ??0CInputSinkStruct@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReplaceInputHandle@CInputSinkStruct@@QEAAJPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CInteraction::UpdateInputSink(CInteraction *this, __int64 a2)
{
  unsigned int v2; // ebx
  CInputSinkStruct **v3; // rdi
  CInputSinkStruct *v6; // rax
  CInputSinkStruct *v7; // rax
  signed __int32 v8; // eax
  unsigned int v9; // esi
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  v3 = (CInputSinkStruct **)((char *)this + 112);
  if ( a2 )
  {
    v6 = *v3;
    if ( *v3 )
    {
      goto LABEL_7;
    }
    v7 = (CInputSinkStruct *)DefaultHeap::AllocClear(0x70uLL);
    if ( !v7 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    v6 = CInputSinkStruct::CInputSinkStruct(v7);
    *v3 = v6;
    if ( v6 )
    {
LABEL_7:
      v8 = CInputSinkStruct::ReplaceInputHandle(v6, a2);
      v9 = v8;
      if ( v8 >= 0 )
      {
        return (unsigned int)v8;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x2FFu, 0LL);
      v2 = v9;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2FBu, 0LL);
      NtCloseCompositionInputSink(a2);
      v2 = -2147024882;
    }
  }
  SAFE_DELETE<CInputSinkStruct>(v3);
  return v2;
}
