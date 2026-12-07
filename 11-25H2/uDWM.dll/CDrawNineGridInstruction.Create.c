/*
 * XREFs of ?Create@CDrawNineGridInstruction@@SAJPEAVCBitmapSource@@PEAPEAV1@@Z
 * Callers:
 *     ?GetDrawNineGridInstruction@CBitmapSource@@QEAAJPEAPEAVCDrawNineGridInstruction@@@Z
 * Callees:
 *     ??0CDrawNineGridInstruction@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CDrawNineGridInstruction@@AEAAJPEAVCBitmapSource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CDrawNineGridInstruction::Create(struct CBitmapSource *a1, struct CDrawNineGridInstruction **a2)
{
  CDrawNineGridInstruction *v4; // rax
  struct _MARGINS *v5; // rax
  CBaseObject *v6; // rdi
  signed __int32 v7; // eax
  unsigned int v8; // ebx

  v4 = (CDrawNineGridInstruction *)DefaultHeap::AllocClear(0x80uLL);
  if ( v4
    && (v5 = (struct _MARGINS *)CDrawNineGridInstruction::CDrawNineGridInstruction(v4), (v6 = (CBaseObject *)v5) != 0LL) )
  {
    v7 = CDrawNineGridInstruction::Initialize(v5, a1);
    v8 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x33u, 0LL);
      CBaseObject::Release(v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x31u, 0LL);
  }
  return v8;
}
