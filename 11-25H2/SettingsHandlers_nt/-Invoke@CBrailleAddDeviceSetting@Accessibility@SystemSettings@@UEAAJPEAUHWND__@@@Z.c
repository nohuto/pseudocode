/*
 * XREFs of ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18008A1F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x180077E14 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180079974 (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 *     ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ @ 0x18008DD1C (-ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008E254 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
int __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::Invoke(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        HWND a2)
{
  HRESULT v3; // eax
  HRESULT v4; // ebx
  SystemSettings::Accessibility::CBrailleLogicSingleton *v6; // rcx
  int v7; // eax
  GUID pguid; // [rsp+20h] [rbp-1A8h] BYREF
  void *v9[4]; // [rsp+30h] [rbp-198h] BYREF
  _BYTE v10[32]; // [rsp+50h] [rbp-178h] BYREF
  _BYTE v11[32]; // [rsp+70h] [rbp-158h] BYREF
  _BYTE v12[32]; // [rsp+90h] [rbp-138h] BYREF
  OLECHAR sz[128]; // [rsp+B0h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  pguid = 0LL;
  v3 = CoCreateGuid(&pguid);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( !StringFromGUID2(&pguid, sz, 128) )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0xC1D,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
               (const char *)0x7A,
               pguid.Data1);
    std::wstring::wstring(v9, sz);
    std::wstring::wstring((__int64)v10, (__int64)this + 216);
    std::wstring::wstring((__int64)v11, (__int64)this + 248);
    std::wstring::wstring((__int64)v12, (__int64)this + 280);
    v7 = SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice(
           v6,
           (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)v9);
    v4 = v7;
    if ( v7 >= 0 )
    {
      SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields((SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this - 32));
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC28,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v7);
    }
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v3);
  }
  return v4;
}
