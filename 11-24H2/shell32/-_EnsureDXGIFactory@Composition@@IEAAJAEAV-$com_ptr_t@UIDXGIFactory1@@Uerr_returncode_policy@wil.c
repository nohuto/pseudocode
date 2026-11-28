/*
 * XREFs of ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18011B268
 * Callers:
 *     ?_AdapterLuidFromHMonitor@Composition@@IEAAJPEAUHMONITOR__@@PEAU_LUID@@@Z @ 0x18011AE40 (-_AdapterLuidFromHMonitor@Composition@@IEAAJPEAUHMONITOR__@@PEAU_LUID@@@Z.c)
 *     ?GetCurrentMonitors@Composition@@QEAAJAEAV?$vector@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@@Z @ 0x18011B04C (-GetCurrentMonitors@Composition@@QEAAJAEAV-$vector@PEAUHMONITOR__@@V-$allocator@PEAUHMONITOR__@@.c)
 *     ?AdapterHasAttachedOutputs@Composition@@QEAA_NU_LUID@@@Z @ 0x180215D90 (-AdapterHasAttachedOutputs@Composition@@QEAA_NU_LUID@@@Z.c)
 *     ?_GetDefaultAdapterLuid@Composition@@IEAAJPEAU_LUID@@@Z @ 0x18050EF70 (-_GetDefaultAdapterLuid@Composition@@IEAAJPEAU_LUID@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_CalcHasHDRMonitors@Composition@@KA_NAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18017EDA0 (-s_CalcHasHDRMonitors@Composition@@KA_NAEAV-$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wi.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18021CFC0 (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Composition::_EnsureDXGIFactory(__int64 a1, __int64 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdi
  HRESULT DXGIFactory1; // eax
  unsigned int v10; // esi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v5 = *(_QWORD *)(a1 + 72);
  if ( v5 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 104LL))(v5) )
    goto LABEL_3;
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset(a1 + 72);
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset(a1 + 72);
  DXGIFactory1 = CreateDXGIFactory1(&GUID_770aae78_f26f_4dba_a829_253c83d1b387, (void **)(a1 + 72));
  v10 = DXGIFactory1;
  if ( DXGIFactory1 >= 0 )
  {
    *(_BYTE *)(a1 + 104) = Composition::s_CalcHasHDRMonitors(a1 + 72);
LABEL_3:
    v6 = *(_QWORD *)(a1 + 72);
    v7 = *a2;
    *a2 = v6;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v4 )
      LeaveCriticalSection(v4);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x122,
    (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
    (const char *)(unsigned int)DXGIFactory1);
  if ( v4 )
    LeaveCriticalSection(v4);
  return v10;
}
