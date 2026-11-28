/*
 * XREFs of ??1?$com_ptr_t@UIAudioFlyoutController@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18010CC5C
 * Callers:
 *     ?_UpdateShellHostWindowBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z @ 0x18027FD80 (-_UpdateShellHostWindowBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z.c)
 *     wistd::__function::__func__lambda_fa2f0741b2820c71784dd46625572d50__void___cdecl(unsigned_long_const_&)_::operator() @ 0x18035CE60 (wistd--__function--__func__lambda_fa2f0741b2820c71784dd46625572d50__void___cdecl(un_ea_18035CE60.c)
 *     _FullscreenCXHExperienceManagerBase::_UpdateShellHostWindowBand_::_1_::dtor$0 @ 0x1803BF3B3 (_FullscreenCXHExperienceManagerBase--_UpdateShellHostWindowBand_--_1_--dtor$0.c)
 *     _wistd::__function::__func__lambda_fa2f0741b2820c71784dd46625572d50__void___cdecl(unsigned_long_const_&)_::operator()_::_1_::dtor$0 @ 0x1803C39DA (_wistd--__function--__func__lambda_fa2f0741b2820c71784dd46625572d50__void___cdecl(unsigned_long_.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::com_ptr_t<IAudioFlyoutController,wil::err_returncode_policy>::~com_ptr_t<IAudioFlyoutController,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
