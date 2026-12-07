/*
 * XREFs of ?CreateImmersiveShellController@CImmersiveShellBuilder@@UEAAJPEAPEAUIImmersiveShellController@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CoCreateInstance@UIImmersiveShellController@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIImmersiveShellController@@Uerr_exception_policy@wil@@@0@AEBU_GUID@@K@Z
 *     ??$MakeOrThrow@VCImmersiveShellCreationBehavior@@$$V@wil@@YA?AV?$ComPtr@VCImmersiveShellCreationBehavior@@@WRL@Microsoft@@XZ
 *     ??0ShellComponentFilter@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??R?$default_delete@VShellComponentFilter@@@std@@QEBAXPEAVShellComponentFilter@@@Z
 *     ?FromWinLogon@ImmersiveShellComponentsConfiguration@@SA?AU?$com_ptr@UImmersiveShellComponentsConfiguration@@@winrt@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIApplicationFrameWrapper@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveShellBuilder::CreateImmersiveShellController(
        CImmersiveShellBuilder *this,
        struct IImmersiveShellController **a2)
{
  ShellComponentFilter *v3; // rax
  __int64 v4; // rcx
  HMODULE *v5; // rdx
  HKEY v6; // rax
  __int64 v7; // rbx
  __int64 *v8; // rax
  volatile int *v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  const char *v12; // r9
  struct IImmersiveShellController *v13; // rax
  struct IImmersiveShellController *v14; // rcx
  __int64 result; // rax
  int v16; // [rsp+20h] [rbp-18h]
  __int64 v17; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IImmersiveShellController *v19; // [rsp+48h] [rbp+10h] BYREF
  ShellComponentFilter *v20; // [rsp+50h] [rbp+18h] BYREF
  __int64 v21; // [rsp+58h] [rbp+20h] BYREF

  *a2 = 0LL;
  try
  {
    v20 = (ShellComponentFilter *)operator new(16LL);
    v3 = ShellComponentFilter::ShellComponentFilter(v20);
    v5 = (HMODULE *)shellComponentFilter;
    shellComponentFilter = v3;
    if ( v5 )
    {
      std::default_delete<ShellComponentFilter>::operator()(v4, v5);
    }
    wil::CoCreateInstance<IImmersiveShellController,wil::err_exception_policy>((LPVOID *)&v19);
    v6 = ImmersiveShellComponentsConfiguration::FromWinLogon((HKEY)&v20);
    v7 = *(_QWORD *)v6;
    *(_QWORD *)v6 = 0LL;
    v16 = v7;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
    if ( v20 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
    }
    if ( !v7 )
    {
      v8 = wil::MakeOrThrow<CImmersiveShellCreationBehavior,>(&v21);
      v7 = (*v8 + 32) & -(__int64)(*v8 != 0);
      *v8 = 0LL;
      v17 = 0LL;
      v16 = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      v10 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IApplicationFrameWrapper>::Release(
          v10,
          v9);
      }
    }
    v11 = (*(__int64 (__fastcall **)(struct IImmersiveShellController *, __int64))(*(_QWORD *)v19 + 40LL))(v19, v7);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1216LL,
        (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
        (const char *)(unsigned int)v11,
        v16);
    }
    v13 = v19;
    v14 = 0LL;
    v19 = 0LL;
    *a2 = v13;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      v14 = v19;
    }
    if ( v14 )
    {
      (*(void (__fastcall **)(struct IImmersiveShellController *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4C4,
                           (unsigned int)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
                           v12);
  }
  return result;
}
