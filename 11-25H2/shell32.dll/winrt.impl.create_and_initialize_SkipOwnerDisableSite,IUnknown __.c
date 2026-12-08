/*
 * XREFs of ??$create_and_initialize@VSkipOwnerDisableSite@@PEAUIUnknown@@@impl@winrt@@YAPEAVSkipOwnerDisableSite@@$$QEAPEAUIUnknown@@@Z
 * Callers:
 *     ??$make@VSkipOwnerDisableSite@@PEAUIUnknown@@@winrt@@YA?A_P$$QEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z
 *     ??0?$producers_base@VSkipOwnerDisableSite@@V?$tuple@UIServiceProvider@@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

_QWORD *winrt::impl::create_and_initialize<SkipOwnerDisableSite,IUnknown *>(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // rcx
  struct IUnknown *v4; // r9

  v1 = operator new(0x20uLL);
  v2 = v1;
  if ( !v1 )
  {
    return 0LL;
  }
  winrt::impl::producers_base<SkipOwnerDisableSite,std::tuple<IServiceProvider>>::producers_base<SkipOwnerDisableSite,std::tuple<IServiceProvider>>(v1);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v3[2] = 1LL;
  *v3 = &winrt::impl::heap_implements<SkipOwnerDisableSite>::`vftable'{for `winrt::impl::producers_base<SkipOwnerDisableSite,std::tuple<IServiceProvider>>'};
  v3[1] = &winrt::impl::heap_implements<SkipOwnerDisableSite>::`vftable'{for `winrt::impl::root_implements<SkipOwnerDisableSite,IServiceProvider>'};
  wil::com_ptr_t<CFSIDLData,wil::err_returncode_policy>::com_ptr_t<CFSIDLData,wil::err_returncode_policy>(v3 + 3, v4);
  *v2 = &winrt::impl::heap_implements<SkipOwnerDisableSite>::`vftable'{for `winrt::impl::producers_base<SkipOwnerDisableSite,std::tuple<IServiceProvider>>'};
  v2[1] = &winrt::impl::heap_implements<SkipOwnerDisableSite>::`vftable'{for `winrt::impl::root_implements<SkipOwnerDisableSite,IServiceProvider>'};
  return v2;
}
