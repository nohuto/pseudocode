/*
 * XREFs of ??1FxString@@UEAA@XZ
 * Callers:
 *     ??_GFxString@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxObject@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

void __fastcall FxString::~FxString(FxString *this)
{
  wchar_t *Buffer; // rcx

  this->__vftable = (FxString_vtbl *)FxString::`vftable';
  Buffer = this->m_UnicodeString.Buffer;
  if ( Buffer )
  {
    FxPoolFree(Buffer);
  }
  FxObject::~FxObject(this);
}
