/*
 * XREFs of ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z
 *     ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::Invoke(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        HWND a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  SystemSettings::Accessibility::CBrailleLogicSingleton *v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  GUID pguid; // [rsp+20h] [rbp-1A8h] BYREF
  void *v11[4]; // [rsp+30h] [rbp-198h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-178h] BYREF
  _BYTE v13[32]; // [rsp+70h] [rbp-158h] BYREF
  _BYTE v14[32]; // [rsp+90h] [rbp-138h] BYREF
  OLECHAR sz[128]; // [rsp+B0h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  pguid = 0LL;
  v3 = CoCreateGuid(&pguid);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( !StringFromGUID2(&pguid, sz, 128) )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               3101LL,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
               (const char *)0x7A);
    }
    std::wstring::wstring(v11, sz);
    std::wstring::wstring((__int64)v12, (__int64)this + 216);
    std::wstring::wstring((__int64)v13, (__int64)this + 248);
    std::wstring::wstring((__int64)v14, (__int64)this + 280);
    v7 = SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice(
           v6,
           (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)v11);
    v4 = v7;
    if ( v7 >= 0 )
    {
      SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields(
        (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this - 32),
        v8,
        v9);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3112LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v7);
    }
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3097LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v3);
  }
  return v4;
}
