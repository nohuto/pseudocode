/*
 * XREFs of ??_GCExclusiveModeListener@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExclusiveModeListener@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall CExclusiveModeListener::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  CExclusiveModeListener::~CExclusiveModeListener(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x188);
  }
  return this;
}
