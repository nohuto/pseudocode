/*
 * XREFs of ??_ECExtractIconBase@@MEAAPEAXI@Z @ 0x1802D6740
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CExtractIconBase *__fastcall CExtractIconBase::`vector deleting destructor'(CExtractIconBase *this, char a2)
{
  *(_QWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x14);
  return this;
}
