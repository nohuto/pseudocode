/*
 * XREFs of ?RuntimeClassInitialize@CLegacyProcessLifetimeManagerProxy@@QEAAJXZ @ 0x1800AAFB0
 * Callers:
 *     ??$MakeAndInitialize@VCLegacyProcessLifetimeManagerProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AAEC0 (--$MakeAndInitialize@VCLegacyProcessLifetimeManagerProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E82C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180052854 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801203F4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLegacyProcessLifetimeManagerProxy::RuntimeClassInitialize(CLegacyProcessLifetimeManagerProxy *this)
{
  HRESULT v2; // eax
  LPVOID v3; // rbx
  __int64 (__fastcall *v4)(LPVOID, SID *, GUID *, __int64 *); // rdi
  __int64 *v5; // rax
  int v6; // eax
  int v7; // eax
  LPVOID v8; // rcx
  int ppv; // [rsp+20h] [rbp-48h]
  LPVOID v11; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h]
  __int64 v14; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v2 = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v11);
  if ( v2 < 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x1B,
      (unsigned int)"shell\\twinui\\legacyplmproxy\\legacyplmproxy.cpp",
      (const char *)(unsigned int)v2,
      ppv);
  v3 = v11;
  v4 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL);
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)this + 18);
  v6 = v4(v3, &SID_ProcessLifetimeManagerControl, &GUID_00000000_0000_0000_c000_000000000046, v5);
  if ( v6 < 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x1C,
      (unsigned int)"shell\\twinui\\legacyplmproxy\\legacyplmproxy.cpp",
      (const char *)(unsigned int)v6,
      ppv);
  v12 = *(_OWORD *)&SID_ProcessLifetimeManagerControl.Revision;
  v13 = *((_QWORD *)this + 18);
  v14 = 0LL;
  v7 = CImmersiveShellComponent::RegisterServiceInformation(
         (CLegacyProcessLifetimeManagerProxy *)((char *)this + 40),
         (__int64)&v12,
         1uLL);
  if ( v7 < 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x1F,
      (unsigned int)"shell\\twinui\\legacyplmproxy\\legacyplmproxy.cpp",
      (const char *)(unsigned int)v7,
      ppv);
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
