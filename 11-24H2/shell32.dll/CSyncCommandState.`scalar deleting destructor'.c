/*
 * XREFs of ??_GCSyncCommandState@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandStateBase@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSyncCommandState *__fastcall CSyncCommandState::`scalar deleting destructor'(CSyncCommandState *this, char a2)
{
  CCommandStateBase::~CCommandStateBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
