/*
 * XREFs of ??_GCFilePickerInvoker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPickerInvoker@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFilePickerInvoker *__fastcall CFilePickerInvoker::`scalar deleting destructor'(CFilePickerInvoker *this, char a2)
{
  CPickerInvoker::~CPickerInvoker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return this;
}
