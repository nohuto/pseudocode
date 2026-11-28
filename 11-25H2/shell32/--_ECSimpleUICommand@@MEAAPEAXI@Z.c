/*
 * XREFs of ??_ECSimpleUICommand@@MEAAPEAXI@Z @ 0x18028A930
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleUICommand@@MEAA@XZ @ 0x18017B4D8 (--1CSimpleUICommand@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSimpleUICommand *__fastcall CSimpleUICommand::`vector deleting destructor'(CSimpleUICommand *this, char a2)
{
  CSimpleUICommand::~CSimpleUICommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
