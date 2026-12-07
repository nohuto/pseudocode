/*
 * XREFs of ?OnImmersiveShellThreadStart@CImmersiveShellCreationBehavior@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_nothrow@VCComAwareThreadRefHost@@A6AJPEAJPEAPEAUIUnknown@@@Z@wil@@YA?AV?$unique_ptr@VCComAwareThreadRefHost@@U?$default_delete@VCComAwareThreadRefHost@@@wistd@@@wistd@@A6AJPEAJPEAPEAUIUnknown@@@Z@Z
 *     ?reset@?$unique_ptr@VCThreadRefHost@@U?$default_delete@VCThreadRefHost@@@wistd@@@wistd@@QEAAXPEAVCThreadRefHost@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateThread@CImmersiveShellCreationBehavior@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsOleInitializePresent
 */

__int64 __fastcall CImmersiveShellCreationBehavior::OnImmersiveShellThreadStart(CImmersiveShellCreationBehavior *this)
{
  HRESULT v2; // edi
  __int64 v3; // rdx
  _QWORD *unique; // rax
  __int64 (__fastcall ***v6)(_QWORD, __int64); // rdx
  void (__fastcall ***v7)(_QWORD, __int64); // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void (__fastcall ***v9)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF

  v2 = CImmersiveShellCreationBehavior::ValidateThread((CImmersiveShellCreationBehavior *)((char *)this - 32));
  if ( v2 < 0 )
  {
    v3 = 806LL;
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
      v3 = 813LL;
      goto LABEL_3;
    }
    *((_BYTE *)this + 16) = 1;
  }
  if ( *((_QWORD *)this + 3) )
  {
    return 0LL;
  }
  unique = wil::make_unique_nothrow<CComAwareThreadRefHost,long (&)(long *,IUnknown * *)>(&v9);
  v6 = (__int64 (__fastcall ***)(_QWORD, __int64))*unique;
  *unique = 0LL;
  wistd::unique_ptr<CThreadRefHost,wistd::default_delete<CThreadRefHost>>::reset(
    (__int64 (__fastcall ****)(_QWORD, __int64))this + 3,
    v6);
  v7 = v9;
  v9 = 0LL;
  if ( v7 )
  {
    (**v7)(v7, 1LL);
  }
  if ( *((_QWORD *)this + 3) )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    825LL,
    (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
