/*
 * XREFs of ??_GCFileSavePickerUIInternal@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSavePickerUIInternal@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

volatile signed __int32 **__fastcall CFileSavePickerUIInternal::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  CFileSavePickerUIInternal::~CFileSavePickerUIInternal(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  }
  return this;
}
