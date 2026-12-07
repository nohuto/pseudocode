/*
 * XREFs of ??_GCAutoPlayHandlerChooser@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoPlayHandlerChooser@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAutoPlayHandlerChooser *__fastcall CAutoPlayHandlerChooser::`scalar deleting destructor'(
        CAutoPlayHandlerChooser *this,
        char a2)
{
  CAutoPlayHandlerChooser::~CAutoPlayHandlerChooser(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x148);
  }
  return this;
}
