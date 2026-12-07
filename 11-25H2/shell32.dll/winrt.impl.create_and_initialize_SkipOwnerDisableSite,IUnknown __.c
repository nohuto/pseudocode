/*
 * XREFs of ??$create_and_initialize@VSkipOwnerDisableSite@@PEAUIUnknown@@@impl@winrt@@YAPEAVSkipOwnerDisableSite@@$$QEAPEAUIUnknown@@@Z
 * Callers:
 *     ??$make@VSkipOwnerDisableSite@@PEAUIUnknown@@@winrt@@YA?A_P$$QEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z
 *     ??0?$producers_base@VSkipOwnerDisableSite@@V?$tuple@UIServiceProvider@@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

_QWORD *winrt::impl::create_and_initialize<SkipOwnerDisableSite,IUnknown *>()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rbx
  _QWORD *v2; // rcx
  __int64 v3; // r9

  v0 = operator new(0x20uLL);
  v1 = v0;
  if ( !v0 )
  {
    return 0LL;
  }
  winrt::impl::producers_base<SkipOwnerDisableSite,std::tuple<IServiceProvider>>::producers_base<SkipOwnerDisableSite,std::tuple<IServiceProvider>>(v0);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v2[2] = 1LL;
  *v2 = &winrt::impl::heap_implements<SkipOwnerDisableSite>::`vftable'{for `winrt::impl::producers_base<SkipOwnerDisableSite,std::tuple<IServiceProvider>>'};
  v2[1] = &winrt::impl::heap_implements<SkipOwnerDisableSite>::`vftable'{for `winrt::impl::root_implements<SkipOwnerDisableSite,IServiceProvider>'};
  wil::com_ptr_t<CFSIDLData,wil::err_returncode_policy>::com_ptr_t<CFSIDLData,wil::err_returncode_policy>(v2 + 3, v3);
  *v1 = &winrt::impl::heap_implements<SkipOwnerDisableSite>::`vftable'{for `winrt::impl::producers_base<SkipOwnerDisableSite,std::tuple<IServiceProvider>>'};
  v1[1] = &winrt::impl::heap_implements<SkipOwnerDisableSite>::`vftable'{for `winrt::impl::root_implements<SkipOwnerDisableSite,IServiceProvider>'};
  return v1;
}
