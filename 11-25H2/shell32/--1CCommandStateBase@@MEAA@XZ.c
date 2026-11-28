/*
 * XREFs of ??1CCommandStateBase@@MEAA@XZ @ 0x1800634E8
 * Callers:
 *     ??_GCSyncCommandState@@UEAAPEAXI@Z @ 0x180194D70 (--_GCSyncCommandState@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandStateBase::~CCommandStateBase(CCommandStateBase *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CCommandStateBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCommandStateBase::`vftable'{for `IExplorerCommandState'};
  *((_QWORD *)this + 3) = &CCommandStateBase::`vftable'{for `IInitializeCommand'};
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((char *)this + 48);
  v2 = *((_QWORD *)this + 5);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
