/*
 * XREFs of ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z @ 0x180584E70
 * Callers:
 *     ??_ECExecuteRunAppFilter@@GBA@EAAPEAXI@Z @ 0x180584E60 (--_ECExecuteRunAppFilter@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CExecuteRunAppFilter@@UEAAKXZ @ 0x180585010 (-Release@CExecuteRunAppFilter@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CObjectWithSite@@UEAA@XZ @ 0x180132B90 (--1CObjectWithSite@@UEAA@XZ.c)
 */

CExecuteRunAppFilter *__fastcall CExecuteRunAppFilter::`scalar deleting destructor'(
        CExecuteRunAppFilter *this,
        char a2)
{
  CObjectWithSite *v4; // rcx

  *(_QWORD *)this = &CExecuteRunAppFilter::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CExecuteRunAppFilter::`vftable'{for `ICreatedProcess'};
  v4 = (CExecuteRunAppFilter *)((char *)this + 16);
  *(_QWORD *)v4 = &CExecuteRunAppFilter::`vftable'{for `CObjectWithSite'};
  CObjectWithSite::~CObjectWithSite(v4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
