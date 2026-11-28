/*
 * XREFs of ??1CLimitedMalloc@@UEAA@XZ @ 0x1805225B8
 * Callers:
 *     ??_ECLimitedMalloc@@UEAAPEAXI@Z @ 0x1805226F0 (--_ECLimitedMalloc@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CLimitedMalloc::~CLimitedMalloc(CLimitedMalloc *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CLimitedMalloc::`vftable';
  v2 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *(_QWORD *)this = &CTRefBase<CLimitedMalloc,IMalloc,CTRefBase_NoModuleLifetimePolicy>::`vftable';
}
