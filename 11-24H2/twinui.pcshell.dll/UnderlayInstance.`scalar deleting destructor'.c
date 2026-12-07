/*
 * XREFs of ??_GUnderlayInstance@@UEAAPEAXI@Z
 * Callers:
 *     ??_EUnderlayInstance@@$4PPPPPPPM@A@EAAPEAXI@Z
 * Callees:
 *     ??1UnderlayInstance@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

wil::details **__fastcall UnderlayInstance::`scalar deleting destructor'(wil::details **this, void *a2)
{
  char v2; // di

  v2 = (char)a2;
  UnderlayInstance::~UnderlayInstance(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this - 41, (const struct std::nothrow_t *)0x150);
  }
  return this - 41;
}
