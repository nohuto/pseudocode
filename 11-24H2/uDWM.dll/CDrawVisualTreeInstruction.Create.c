/*
 * XREFs of ?Create@CDrawVisualTreeInstruction@@SAJPEAVCVisual@@PEAPEAV1@@Z
 * Callers:
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 * Callees:
 *     ??0CDrawVisualTreeInstruction@@AEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CDrawVisualTreeInstruction@@AEAAJPEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CDrawVisualTreeInstruction::Create(struct CVisual *a1, struct CDrawVisualTreeInstruction **a2)
{
  CDrawVisualTreeInstruction *v4; // rax
  CDrawVisualTreeInstruction *v5; // rax
  CBaseObject *v6; // rdi
  unsigned int v7; // ebx
  signed __int32 v9; // eax

  v4 = (CDrawVisualTreeInstruction *)DefaultHeap::AllocClear(0x18uLL);
  if ( v4 && (v5 = CDrawVisualTreeInstruction::CDrawVisualTreeInstruction(v4), (v6 = v5) != 0LL) )
  {
    v9 = CDrawVisualTreeInstruction::Initialize(v5, a1);
    v7 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x2Du, 0LL);
      CBaseObject::Release(v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  else
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x2Bu, 0LL);
  }
  return v7;
}
