/*
 * XREFs of ??0CAccessibleExWrapperBase@@QEAA@PEAUIAccessible@@@Z @ 0x1802B3FEC
 * Callers:
 *     ??0RunDlgEditAccessible@@QEAA@PEAUIAccessible@@_K@Z @ 0x1802B4188 (--0RunDlgEditAccessible@@QEAA@PEAUIAccessible@@_K@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CAccessibleExWrapperBase *__fastcall CAccessibleExWrapperBase::CAccessibleExWrapperBase(
        CAccessibleExWrapperBase *this,
        struct IAccessible *a2)
{
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CAccessibleWrapperBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CAccessibleWrapperBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CAccessibleWrapperBase::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = a2;
  ((void (__fastcall *)(struct IAccessible *))a2->lpVtbl->AddRef)(a2);
  *(_QWORD *)this = &CAccessibleExWrapperBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CAccessibleExWrapperBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CAccessibleExWrapperBase::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CAccessibleExWrapperBase::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 8) = &RunDlgEditAccessible::`vftable'{for `IAccessibleEx'};
  *((_QWORD *)this + 9) = &CAccessibleExWrapperBase::`vftable'{for `IRawElementProviderSimple'};
  return this;
}
