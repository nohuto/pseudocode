/*
 * XREFs of ?SetValue@WinXCommandPrompt@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801DA3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800431E0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800AEF4C (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Taskbar::WinXCommandPrompt::SetValue(
        SystemSettings::Taskbar::WinXCommandPrompt *this,
        unsigned __int8 a2)
{
  unsigned __int32 v2; // eax
  void **v4; // r9
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, __int64 *); // rdi
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, GUID *, IUnknown **); // rdi
  HRESULT v10; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  void *v13; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  struct _GUID v15; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int v17; // [rsp+88h] [rbp+28h] BYREF
  int v18; // [rsp+90h] [rbp+30h] BYREF
  unsigned int pvData; // [rsp+98h] [rbp+38h] BYREF

  pvData = a2 ^ 1;
  v2 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"DontUsePowerShellOnWinX",
         4u,
         &pvData,
         4u);
  if ( v2 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             211LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
             (const char *)v2);
  *(_QWORD *)&v15.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( (int)SystemSettings::DataModel::GetImmersiveShellComponentInterface(
              (SystemSettings::DataModel *)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              &v15,
              v4) >= 0 )
  {
    v12 = 0LL;
    v5 = *(_QWORD *)&v15.Data1;
    v6 = *(int (__fastcall **)(__int64, __int64 *))(**(_QWORD **)&v15.Data1 + 112LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( v6(v5, &v12) >= 0 )
    {
      v17 = 0;
      v7 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v17) >= 0 )
      {
        do
        {
          if ( v7 >= v17 )
            break;
          punk = 0LL;
          v8 = v12;
          v9 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v12 + 32LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          v10 = v9(v8, v7, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &punk);
          if ( v10 >= 0 )
          {
            v18 = 0;
            v10 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[2].QueryInterface)(punk, &v18);
            if ( v10 >= 0 )
            {
              if ( v18 )
              {
                ppvOut = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
                v10 = IUnknown_QueryService(
                        punk,
                        &IID_ILauncherTipContextMenu,
                        &GUID_5c616abc_7341_4100_950b_69f3b00f548c,
                        &ppvOut);
                if ( v10 >= 0 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
                  v13 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
                  v10 = IUnknown_QueryService(
                          punk,
                          (const GUID *const)&SID_EdgeUi,
                          &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                          &v13);
                  if ( v10 >= 0 )
                    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v13 + 40LL))(v13, 0LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          ++v7;
        }
        while ( v10 >= 0 );
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return 0LL;
}
