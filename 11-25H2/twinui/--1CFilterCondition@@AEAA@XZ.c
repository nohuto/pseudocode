/*
 * XREFs of ??1CFilterCondition@@AEAA@XZ @ 0x1802AB330
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x1802AE2A0 (-Release@CFilterCondition@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18004DD70 (DPA_DestroyCallback.c)
 *     DllRelease @ 0x18011DB9C (DllRelease.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180134A04 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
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
