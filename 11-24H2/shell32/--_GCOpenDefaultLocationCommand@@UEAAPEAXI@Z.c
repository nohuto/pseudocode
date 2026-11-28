/*
 * XREFs of ??_GCOpenDefaultLocationCommand@@UEAAPEAXI@Z @ 0x1803433CC
 * Callers:
 *     ??_ECOpenDefaultLocationCommand@@WBA@EAAPEAXI@Z @ 0x180343370 (--_ECOpenDefaultLocationCommand@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COpenDefaultLocationCommand@@UEAA@XZ @ 0x18021B994 (--1COpenDefaultLocationCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall COpenDefaultLocationCommand::`scalar deleting destructor'(void **this, char a2)
{
  COpenDefaultLocationCommand::~COpenDefaultLocationCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  return this;
}
