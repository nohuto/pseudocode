/*
 * XREFs of ??_GCPickerControllerInProcServer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPickerControllerInProcServer@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CPickerControllerInProcServer *__fastcall CPickerControllerInProcServer::`scalar deleting destructor'(
        CPickerControllerInProcServer *this,
        char a2)
{
  CPickerControllerInProcServer::~CPickerControllerInProcServer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
