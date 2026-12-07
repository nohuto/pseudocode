/*
 * XREFs of ??0CNavigationSite@@QEAA@PEAUIUnknown@@@Z
 * Callers:
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z
 *     ??0CProfferService@@IEAA@XZ
 */

// Hidden C++ exception states: #wind=1
CNavigationSite *__fastcall CNavigationSite::CNavigationSite(CNavigationSite *this, struct IUnknown *a2)
{
  __int64 v3; // rcx
  struct IUnknown *v4; // rdx

  CProfferService::CProfferService(this);
  CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v3 + 48), v4);
  *(_QWORD *)this = &CNavigationSite::`vftable'{for `CProfferService'};
  *((_QWORD *)this + 6) = &CNavigationSite::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 8) = &CNavigationSite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 9) = &CNavigationSite::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 20) = 1;
  return this;
}
