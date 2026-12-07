/*
 * XREFs of ?Create@CExcludeVisualReference@@SAJPEAVCVisual@@PEAPEAV1@@Z
 * Callers:
 *     ?AddVisual@CVisualGroup@@IEAAJPEAVCVisual@@@Z
 *     ?AppendVisuals@CVisualGroup@@QEAAJV?$span@PEAVCVisual@@$0?0@gsl@@@Z
 * Callees:
 *     ??0CExcludeVisualReference@@QEAA@PEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CExcludeVisualReference::Create(struct CVisual *a1, struct CExcludeVisualReference **a2)
{
  unsigned int v2; // ebx
  CExcludeVisualReference *v5; // rax
  struct CExcludeVisualReference *v6; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = (CExcludeVisualReference *)MIDL_user_allocate(0x18uLL);
  if ( v5 && (v6 = CExcludeVisualReference::CExcludeVisualReference(v5, a1)) != 0LL )
  {
    *a2 = v6;
  }
  else
  {
    v2 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x15u, 0LL);
  }
  return v2;
}
