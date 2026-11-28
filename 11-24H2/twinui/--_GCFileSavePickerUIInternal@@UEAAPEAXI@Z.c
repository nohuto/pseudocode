/*
 * XREFs of ??_GCFileSavePickerUIInternal@@UEAAPEAXI@Z @ 0x18028A820
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFileSavePickerUIInternal@@UEAA@XZ @ 0x18028A0D0 (--1CFileSavePickerUIInternal@@UEAA@XZ.c)
 */

volatile signed __int32 **__fastcall CFileSavePickerUIInternal::`scalar deleting destructor'(
        volatile signed __int32 **this,
        char a2)
{
  CFileSavePickerUIInternal::~CFileSavePickerUIInternal(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}
