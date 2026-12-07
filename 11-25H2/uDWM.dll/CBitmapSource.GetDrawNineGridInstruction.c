/*
 * XREFs of ?GetDrawNineGridInstruction@CBitmapSource@@QEAAJPEAPEAVCDrawNineGridInstruction@@@Z
 * Callers:
 *     ?UpdateBitmap@CImage@@QEAAJXZ
 * Callees:
 *     ?Create@CDrawNineGridInstruction@@SAJPEAVCBitmapSource@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CBitmapSource::GetDrawNineGridInstruction(CBitmapSource *this, struct CDrawNineGridInstruction **a2)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx

  v2 = CDrawNineGridInstruction::Create(this, a2);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x1A9u, 0LL);
  }
  return v3;
}
