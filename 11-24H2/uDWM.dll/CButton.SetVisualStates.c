/*
 * XREFs of ?SetVisualStates@CButton@@QEAAJAEBVCBitmapSourceArray@@0M@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CButton@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateButtonVisuals@CTopLevelWindow@@AEAAJPEBUWindowFrame@1@@Z
 * Callees:
 *     ??8CBitmapSourceArray@@QEAA_NAEBV0@@Z
 *     ?CopyAndAddRef@CBitmapSourceArray@@QEAAJAEBV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     ?UpdateCurrentGlyphOpacity@CButton@@AEAAX_N@Z
 */

__int64 __fastcall CButton::SetVisualStates(
        CButton *this,
        const struct CBitmapSourceArray *a2,
        const struct CBitmapSourceArray *a3,
        float a4)
{
  CBitmapSourceArray *v4; // r15
  unsigned __int32 v8; // ebx
  char v9; // si
  signed __int32 v10; // eax
  signed __int32 v11; // eax

  v4 = (CButton *)((char *)this + 264);
  v8 = 0;
  v9 = 0;
  if ( !CBitmapSourceArray::operator==((__int64)this + 264, (__int64)a2) )
  {
    v10 = CBitmapSourceArray::CopyAndAddRef(v4, a2);
    v8 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x5Fu, 0LL);
      return v8;
    }
    v9 = 1;
  }
  if ( !CBitmapSourceArray::operator==((__int64)this + 296, (__int64)a3) )
  {
    v11 = CBitmapSourceArray::CopyAndAddRef((CButton *)((char *)this + 296), a3);
    v8 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x65u, 0LL);
      return v8;
    }
    v9 = 1;
  }
  if ( *((float *)this + 89) != a4 )
  {
    *((float *)this + 89) = a4;
    CButton::UpdateCurrentGlyphOpacity(this, v9);
  }
  if ( v9 )
  {
    CVisual::SetDirtyFlags(this, 0x8000);
  }
  return v8;
}
