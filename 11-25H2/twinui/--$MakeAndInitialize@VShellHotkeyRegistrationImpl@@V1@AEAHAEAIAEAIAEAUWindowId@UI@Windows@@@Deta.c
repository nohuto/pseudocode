/*
 * XREFs of ??$MakeAndInitialize@VShellHotkeyRegistrationImpl@@V1@AEAHAEAIAEAIAEAUWindowId@UI@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVShellHotkeyRegistrationImpl@@AEAHAEAI2AEAUWindowId@UI@Windows@@@Z @ 0x1800D8174
 * Callers:
 *     ?RegisterShellHotkey@WindowManagementEvents@@UEAAJIIUWindowId@UI@Windows@@PEAPEAUIShellHotkeyRegistration@1Shell@Internal@4@@Z @ 0x1800F5B10 (-RegisterShellHotkey@WindowManagementEvents@@UEAAJIIUWindowId@UI@Windows@@PEAPEAUIShellHotkeyReg.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ShellHotkeyRegistrationImpl@@QEAA@XZ @ 0x1800CF13C (--0ShellHotkeyRegistrationImpl@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F5C20 (-InternalRelease@-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F5C48 (-InternalAddRef@-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@ShellHotkeyRegistrationImpl@@QEAAJHIIUWindowId@UI@Windows@@@Z @ 0x1803648F0 (-RuntimeClassInitialize@ShellHotkeyRegistrationImpl@@QEAAJHIIUWindowId@UI@Windows@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellHotkeyRegistrationImpl,ShellHotkeyRegistrationImpl,int &,unsigned int &,unsigned int &,Windows::UI::WindowId &>(
        ShellHotkeyRegistrationImpl **a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        __int64 *a5)
{
  void *v9; // rax
  ShellHotkeyRegistrationImpl *v11; // rsi
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ebx
  void *v17; // [rsp+30h] [rbp-28h] BYREF
  ShellHotkeyRegistrationImpl *v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v9;
  if ( !v9 )
    return 2147942414LL;
  v11 = ShellHotkeyRegistrationImpl::ShellHotkeyRegistrationImpl((ShellHotkeyRegistrationImpl *)v9);
  v12 = *a4;
  v13 = *a3;
  v14 = *a2;
  v15 = *a5;
  v17 = 0LL;
  v18 = v11;
  v16 = ShellHotkeyRegistrationImpl::RuntimeClassInitialize(v11, v14, v13, v12, v15);
  if ( v16 >= 0 )
  {
    Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalAddRef(&v18);
    v16 = 0;
    *a1 = v11;
  }
  Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease(&v18);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v17);
  return (unsigned int)v16;
}
