/*
 * XREFs of ?UpdateBitmap@CImage@@QEAAJXZ
 * Callers:
 *     ?ValidateVisual@CImage@@UEAAJXZ
 * Callees:
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?GetDrawNineGridInstruction@CBitmapSource@@QEAAJPEAPEAVCDrawNineGridInstruction@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CImage::UpdateBitmap(CBitmapSource **this)
{
  CBaseObject *v1; // rdi
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  CBitmapSource *v5; // rcx
  signed __int32 DrawNineGridInstruction; // eax
  signed __int32 v7; // eax
  struct CRenderDataInstruction *v9; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  v9 = 0LL;
  v3 = CRenderDataVisual::ClearInstructions((CRenderDataVisual *)this);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x3Fu, 0LL);
  }
  else
  {
    v5 = this[30];
    if ( !v5 )
    {
      return v4;
    }
    DrawNineGridInstruction = CBitmapSource::GetDrawNineGridInstruction(v5, &v9);
    v4 = DrawNineGridInstruction;
    if ( DrawNineGridInstruction < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, DrawNineGridInstruction, 0x43u, 0LL);
      v1 = v9;
    }
    else
    {
      v1 = v9;
      v7 = CRenderDataVisual::AddInstruction((CRenderDataVisual *)this, v9);
      v4 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x44u, 0LL);
      }
    }
  }
  if ( v1 )
  {
    CBaseObject::Release(v1);
  }
  return v4;
}
