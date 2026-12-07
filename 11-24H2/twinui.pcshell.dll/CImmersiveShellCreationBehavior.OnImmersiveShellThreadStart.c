/*
 * XREFs of ?OnImmersiveShellThreadStart@CImmersiveShellCreationBehavior@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$A6AJPEAJPEAPEAUIUnknown@@@Z@CThreadRefHost@@QEAA@A6AJPEAJPEAPEAUIUnknown@@@Z@Z
 *     ??$make_unique_nothrow@VCComAwareThreadRefHost@@A6AJPEAJPEAPEAUIUnknown@@@Z@wil@@YA?AV?$unique_ptr@VCComAwareThreadRefHost@@U?$default_delete@VCComAwareThreadRefHost@@@wistd@@@wistd@@A6AJPEAJPEAPEAUIUnknown@@@Z@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61026373@@@details@wil@@QEAA_NXZ
 *     ?reset@?$unique_ptr@VCThreadRefHost@@U?$default_delete@VCThreadRefHost@@@wistd@@@wistd@@QEAAXPEAVCThreadRefHost@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateThread@CImmersiveShellCreationBehavior@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsOleInitializePresent
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveShellCreationBehavior::OnImmersiveShellThreadStart(CImmersiveShellCreationBehavior *this)
{
  HRESULT v2; // edi
  __int64 v3; // rdx
  CThreadRefHost **unique; // rax
  CThreadRefHost *v6; // rdx
  CThreadRefHost *v7; // rcx
  CThreadRefHost *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CThreadRefHost *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = CImmersiveShellCreationBehavior::ValidateThread((CImmersiveShellCreationBehavior *)((char *)this - 32));
  if ( v2 < 0 )
  {
    v3 = 861LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  if ( !*((_BYTE *)this + 16) && IsOleInitializePresent() )
  {
    v2 = OleInitialize(0LL);
    if ( v2 < 0 )
    {
      v3 = 868LL;
      goto LABEL_3;
    }
    *((_BYTE *)this + 16) = 1;
  }
  if ( *((_QWORD *)this + 3) )
  {
    return 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61026373>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61026373>::GetImpl'::`2'::impl) )
  {
    unique = wil::make_unique_nothrow<CComAwareThreadRefHost,long (&)(long *,IUnknown * *)>(&v10);
    v6 = *unique;
    *unique = 0LL;
    wistd::unique_ptr<CThreadRefHost,wistd::default_delete<CThreadRefHost>>::reset(
      (__int64 (__fastcall ****)(_QWORD, __int64))this + 3,
      (__int64 (__fastcall ***)(_QWORD, __int64))v6);
    v7 = v10;
    v10 = 0LL;
    if ( v7 )
    {
      (**(void (__fastcall ***)(CThreadRefHost *, __int64))v7)(v7, 1LL);
    }
  }
  else
  {
    v8 = (CThreadRefHost *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v8;
    if ( v8 )
    {
      v8 = CThreadRefHost::CThreadRefHost(v8, (int (*)(int *, struct IUnknown **))SHCreateDUIThreadRef);
    }
    v10 = 0LL;
    wistd::unique_ptr<CThreadRefHost,wistd::default_delete<CThreadRefHost>>::reset(
      (__int64 (__fastcall ****)(_QWORD, __int64))this + 3,
      (__int64 (__fastcall ***)(_QWORD, __int64))v8);
    wistd::unique_ptr<CThreadRefHost,wistd::default_delete<CThreadRefHost>>::reset(
      (__int64 (__fastcall ****)(_QWORD, __int64))&v10,
      0LL);
  }
  if ( *((_QWORD *)this + 3) )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    887LL,
    (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
