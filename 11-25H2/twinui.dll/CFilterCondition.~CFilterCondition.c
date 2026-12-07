/*
 * XREFs of ??1CFilterCondition@@AEAA@XZ
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ??1?$CDPA_Base@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ
 *     DllRelease
 *     DPA_DestroyCallback
 */

void __fastcall CFilterCondition::~CFilterCondition(CFilterCondition *this)
{
  struct _DPA **v2; // rdi
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CFilterCondition::`vftable'{for `IFilterCondition'};
  *((_QWORD *)this + 1) = &CFilterCondition::`vftable'{for `IObjectCollection'};
  v2 = (struct _DPA **)((char *)this + 72);
  v3 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IFilterCondition>, 0LL);
    *v2 = 0LL;
  }
  SysFreeString(*((BSTR *)this + 3));
  SysFreeString(*((BSTR *)this + 4));
  SafeRelease<IShellItemArray>((__int64 *)this + 8);
  DllRelease();
  CDPA_Base<ImmersiveMonitorInfo,CTContainer_PolicyUnOwned<ImmersiveMonitorInfo>>::~CDPA_Base<ImmersiveMonitorInfo,CTContainer_PolicyUnOwned<ImmersiveMonitorInfo>>(v2);
}
