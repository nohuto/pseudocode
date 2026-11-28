/*
 * XREFs of ?CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@0HPEAPEAV123@@Z @ 0x180201BCC
 * Callers:
 *     ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x180203C84 (-PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@Syste.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180123BB4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??0CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180201160 (--0CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::CreateInstance(
        HSTRING a1,
        HSTRING a2,
        int a3,
        HSTRING **a4)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *v6; // rax
  HSTRING *v7; // rdi
  HSTRING *v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v14[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING v16; // [rsp+60h] [rbp+8h] BYREF
  HSTRING v17; // [rsp+68h] [rbp+10h] BYREF
  HSTRING *v18; // [rsp+78h] [rbp+20h] BYREF

  v17 = a2;
  v16 = a1;
  *a4 = 0LL;
  v18 = 0LL;
  v6 = (SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *)operator new(
                                                                                                  0x100uLL,
                                                                                                  (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)v14 = v6;
  v7 = 0LL;
  v8 = 0LL;
  if ( v6 )
  {
    v7 = (HSTRING *)SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::CDevicesRadialControllerAvailableGlobalTool(v6);
    v18 = v7;
    *(_QWORD *)v14 = 0LL;
    v8 = v7;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)v14);
  if ( v7 )
  {
    v12 = Microsoft::WRL::Wrappers::HString::Set(v7 + 26, &v17);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = Microsoft::WRL::Wrappers::HString::Set(v7 + 27, &v16);
      v9 = v12;
      if ( v12 >= 0 )
      {
        *((_DWORD *)v8 + 56) = a3;
        v18 = 0LL;
        *a4 = v7;
        v9 = 0;
        goto LABEL_12;
      }
      v11 = 1000LL;
    }
    else
    {
      v11 = 999LL;
    }
    v10 = (unsigned int)v12;
  }
  else
  {
    v9 = -2147024882;
    v10 = 2147942414LL;
    v11 = 998LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)v10);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v9;
}
