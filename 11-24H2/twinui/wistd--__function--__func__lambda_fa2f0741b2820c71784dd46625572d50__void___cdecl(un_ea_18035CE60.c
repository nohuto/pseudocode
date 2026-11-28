/*
 * XREFs of wistd::__function::__func__lambda_fa2f0741b2820c71784dd46625572d50__void___cdecl(unsigned_long_const_&)_::operator() @ 0x18035CE60
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BD4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$com_ptr_t@UIAudioFlyoutController@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18010CC5C (--1-$com_ptr_t@UIAudioFlyoutController@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wistd::__function::__func__lambda_fa2f0741b2820c71784dd46625572d50__void___cdecl_unsigned_long_const____::operator()(
        __int64 a1,
        unsigned int *a2)
{
  unsigned int v2; // ebx
  AgileGitPtr *v3; // rcx
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v3 = (AgileGitPtr *)(*(_QWORD *)(a1 + 8) + 144LL);
  v5 = 0LL;
  if ( (int)AgileGitPtr::CopyLocal(v3, &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465, &v5) >= 0 )
    (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, 8LL, v2);
  return wil::com_ptr_t<IAudioFlyoutController,wil::err_returncode_policy>::~com_ptr_t<IAudioFlyoutController,wil::err_returncode_policy>((__int64 *)&v5);
}
