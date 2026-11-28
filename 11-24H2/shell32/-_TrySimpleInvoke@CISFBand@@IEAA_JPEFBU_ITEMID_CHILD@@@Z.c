/*
 * XREFs of ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x18055BA80
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18055A810 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCommand@CISFBand@@MEAA_J_K_J@Z @ 0x18055B220 (-_OnCommand@CISFBand@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180022028 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BBFFC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18025295C (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@$$QEAPEAUIUnknown@@@Z @ 0x180557DD4 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PEAUIU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CISFBand::_TrySimpleInvoke(__int64 dwAttrb, const struct _ITEMID_CHILD *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  int (__fastcall *v4)(__int64, __int64, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *); // rdi
  __int64 v5; // r14
  __int64 v6; // rax
  const WCHAR *v7; // r14
  HWND WindowW; // rdi
  __int64 v9; // rdx
  __int64 v11; // [rsp+40h] [rbp-40h] BYREF
  int v12; // [rsp+48h] [rbp-38h] BYREF
  int v13; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v14; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-28h] BYREF
  const struct _ITEMID_CHILD *v16; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF

  v2 = dwAttrb;
  v16 = a2;
  v15 = 0LL;
  v3 = *(_QWORD *)(dwAttrb + 320);
  v4 = *(int (__fastcall **)(__int64, __int64, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))(*(_QWORD *)v3 + 80LL);
  v5 = dwAttrb + 104;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(dwAttrb + 104) + 120LL))(dwAttrb + 104);
  if ( v4(v3, v6, 1LL, &v16, &GUID_000214e4_0000_0000_c000_000000000046, 0LL, &v15) >= 0 )
  {
    GetKeyState(18);
    GetKeyState(16);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 288LL))(v5) )
      SHTraceSQMCount(&ShellTraceId_Taskbar_Quicklaunch_Item_Launch, 603);
    v11 = v2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
    v7 = *(const WCHAR **)(v2 + 344);
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW && WindowW == GetAncestor(*(HWND *)(v2 + 344), 3u) )
    {
      v7 = 0LL;
      v17 = 0LL;
      v14 = v2;
      v12 = 64;
      v13 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS,IUnknown *>(
                  &v17,
                  &v13,
                  &v12,
                  &v14) >= 0 )
      {
        v9 = v17 + 40;
        if ( !v17 )
          v9 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(&v11, v9);
        LODWORD(v2) = v11;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    SHInvokeCommandOnContextMenuEx(v7, v2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  return 0LL;
}
