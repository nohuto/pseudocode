/*
 * XREFs of ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ @ 0x180013AA8
 * Callers:
 *     ??1CRegObject@ATL@@UEAA@XZ @ 0x180013B18 (--1CRegObject@ATL@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection(
        ATL::CComSafeDeleteCriticalSection *this)
{
  if ( *((_BYTE *)this + 40) )
  {
    *((_BYTE *)this + 40) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)this);
  }
}
