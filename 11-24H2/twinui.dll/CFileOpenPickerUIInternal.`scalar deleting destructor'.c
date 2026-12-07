/*
 * XREFs of ??_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECFileOpenPickerUIInternal@@WEI@EAAPEAXI@Z
 * Callees:
 *     ??1CFileOpenPickerUIInternal@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

volatile signed __int32 **__fastcall CFileOpenPickerUIInternal::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  CFileOpenPickerUIInternal::~CFileOpenPickerUIInternal(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x118);
  }
  return this;
}
