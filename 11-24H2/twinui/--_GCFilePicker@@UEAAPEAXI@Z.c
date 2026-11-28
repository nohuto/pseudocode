/*
 * XREFs of ??_GCFilePicker@@UEAAPEAXI@Z @ 0x1802B4B90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFilePicker@@UEAA@XZ @ 0x1802B4384 (--1CFilePicker@@UEAA@XZ.c)
 */

LPVOID *__fastcall CFilePicker::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CFilePicker::~CFilePicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x148);
  return this;
}
