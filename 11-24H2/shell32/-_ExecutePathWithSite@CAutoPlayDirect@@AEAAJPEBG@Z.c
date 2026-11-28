/*
 * XREFs of ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x1802FD434
 * Callers:
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x1802FA760 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18002A0A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18009A484 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1801DB054 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AEAUPoint@Foundation@4@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@012@AEAUPoint@Foundation@Windows@@AEAUtagRECT@@@Z @ 0x1802F65D8 (--$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AEAUPoint_ea_1802F65D8.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x18059636C (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180596408 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAutoPlayDirect::_ExecutePathWithSite(CAutoPlayDirect *this, const unsigned __int16 *a2)
{
  int v3; // ebx
  unsigned __int16 *v4; // rcx
  int v5; // eax
  int v6; // eax
  void (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  void (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v14; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v15; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v16[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[176]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v18[6]; // [rsp+130h] [rbp+30h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v3 >= 0 )
  {
    v12 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    v3 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v14);
    if ( v3 >= 0 )
    {
      v10 = 0LL;
      v3 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, void (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v14 + 24LL))(
             v14,
             &SID_IImmersiveMonitorService,
             &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
             &v10);
      if ( v3 >= 0 )
      {
        v16[0] = 0;
        v16[1] = 0;
        v11 = 0LL;
        if ( ((int (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, __int64 *), _DWORD *, SID *, GUID *, __int64 *))(*v10)[12])(
               v10,
               v16,
               &SID_ImmersiveLayout,
               &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
               &v11) >= 0
          || (v3 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, SID *, GUID *, __int64 *))(*v10)[9])(
                     v10,
                     0LL,
                     &SID_ImmersiveLayout,
                     &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                     &v11),
              v3 >= 0) )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v11 + 64LL))(v11, 4LL, &v15);
          if ( v3 >= 0 )
          {
            v9 = 0;
            SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
              L"DisplayToastAtBottom",
              0,
              &v9);
            if ( (unsigned int)IsBiDiLocalizedSystemEx(v4) )
              v5 = v15;
            else
              v5 = DWORD2(v15) - 1;
            *(float *)&v12 = (float)v5;
            if ( v9 )
              v6 = HIDWORD(v15) - 1;
            else
              v6 = DWORD1(v15);
            *((float *)&v12 + 1) = (float)v6;
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
      if ( v3 >= 0 )
      {
        v10 = 0LL;
        v3 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherOptions,Windows::System::ILauncherOptions,Windows::Foundation::Point &,tagRECT &>(
               (__int64 *)&v10,
               &v12,
               (__int64)&v15);
        if ( v3 >= 0 )
        {
          CExecuteItem::CExecuteItem((CExecuteItem *)v17, (IShellItem *)ppv);
          v7 = v10;
          SafeRelease<IViewSettings>(v18);
          if ( v7 )
            (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, v18);
          v3 = CExecuteItem::Execute((CExecuteItem *)v17);
          SafeRelease<IViewSettings>(v18);
          CExecuteItem::~CExecuteItem((CExecuteItem *)v17);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
