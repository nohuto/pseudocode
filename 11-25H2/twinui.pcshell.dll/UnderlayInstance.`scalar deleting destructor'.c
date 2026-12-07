/*
 * XREFs of ??_GUnderlayInstance@@UEAAPEAXI@Z
 * Callers:
 *     ??_EUnderlayInstance@@$4PPPPPPPM@A@EAAPEAXI@Z
 * Callees:
 *     ??1UnderlayInstance@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

char *__fastcall UnderlayInstance::`scalar deleting destructor'(UnderlayInstance *this, char a2)
{
  UnderlayInstance::~UnderlayInstance(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((char *)this - 336, (const struct std::nothrow_t *)0x158);
  }
  return (char *)this - 336;
}
