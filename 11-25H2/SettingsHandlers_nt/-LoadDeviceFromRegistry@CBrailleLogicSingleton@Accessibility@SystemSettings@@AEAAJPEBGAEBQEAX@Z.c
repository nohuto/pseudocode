/*
 * XREFs of ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x18008B3B8
 * Callers:
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18008B66C (-LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z @ 0x180072A84 (--$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@-$vector@UBrailleDev.c)
 *     ??$construct@UBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU123@@?$_Default_allocator_traits@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@SAXAEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@1@QEAUBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU345@@Z @ 0x180074AF4 (--$construct@UBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU123@@-$_Default_allocator_trai.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?SHRegCloseUSKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180077C78 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-SHRegCloseUSKey@@YAJ0@ZU-$integral_con.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x180077E14 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008E254 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _alloca_probe @ 0x1802C7D00 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        WCHAR *a2,
        HUSKEY *a3)
{
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  unsigned __int32 v8; // eax
  unsigned int v9; // ebx
  unsigned __int32 USValueW; // eax
  unsigned int v11; // ebx
  unsigned __int32 v12; // eax
  unsigned int v13; // ebx
  SystemSettings::Accessibility::BrailleDeviceInfo **v14; // rcx
  SystemSettings::Accessibility::BrailleDeviceInfo *v15; // rdx
  unsigned int pcbData; // [rsp+20h] [rbp-1848h]
  unsigned int pcbDataa; // [rsp+20h] [rbp-1848h]
  unsigned int pcbDatab; // [rsp+20h] [rbp-1848h]
  unsigned int pcbDatac; // [rsp+20h] [rbp-1848h]
  HUSKEY phNewUSKey; // [rsp+40h] [rbp-1828h] BYREF
  DWORD v21; // [rsp+48h] [rbp-1820h] BYREF
  DWORD v22; // [rsp+4Ch] [rbp-181Ch] BYREF
  DWORD v23[4]; // [rsp+50h] [rbp-1818h] BYREF
  void *v24[4]; // [rsp+60h] [rbp-1808h] BYREF
  _QWORD v25[4]; // [rsp+80h] [rbp-17E8h] BYREF
  _QWORD v26[4]; // [rsp+A0h] [rbp-17C8h] BYREF
  _QWORD v27[4]; // [rsp+C0h] [rbp-17A8h] BYREF
  _WORD pvData[1000]; // [rsp+E0h] [rbp-1788h] BYREF
  _WORD v29[1000]; // [rsp+8B0h] [rbp-FB8h] BYREF
  _WORD v30[1000]; // [rsp+1080h] [rbp-7E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1868h] [rbp+0h]

  phNewUSKey = 0LL;
  v5 = SHRegOpenUSKeyW(a2, 0x20019u, *a3, &phNewUSKey, 0);
  if ( v5 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x6F8,
           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
           (const char *)v5,
           pcbData);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
    return v6;
  }
  else
  {
    v22 = 1000;
    v8 = SHRegQueryUSValueW(phNewUSKey, L"Manufacturer", 0LL, pvData, &v22, 0, 0LL, 0);
    if ( v8 )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x704,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
             (const char *)v8,
             pcbDataa);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
      return v9;
    }
    else
    {
      v23[0] = 1000;
      USValueW = SHRegQueryUSValueW(phNewUSKey, L"ConnectionType", 0LL, v29, v23, 0, 0LL, 0);
      if ( USValueW )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x710,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)USValueW,
                pcbDatab);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
        return v11;
      }
      else
      {
        v21 = 1000;
        v12 = SHRegQueryUSValueW(phNewUSKey, L"SerialPort", 0LL, v30, &v21, 0, 0LL, 0);
        if ( v12 )
        {
          v13 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x71C,
                  (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                  (const char *)v12,
                  pcbDatac);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
          return v13;
        }
        else
        {
          std::wstring::wstring(v24, a2);
          std::wstring::wstring(v25, pvData);
          std::wstring::wstring(v26, v29);
          std::wstring::wstring(v27, v30);
          v14 = (SystemSettings::Accessibility::BrailleDeviceInfo **)((char *)this + 304);
          v15 = (SystemSettings::Accessibility::BrailleDeviceInfo *)*((_QWORD *)this + 39);
          if ( v15 == *((SystemSettings::Accessibility::BrailleDeviceInfo **)this + 40) )
          {
            std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Emplace_reallocate<SystemSettings::Accessibility::BrailleDeviceInfo const &>(
              v14,
              v15,
              (__int64)v24);
          }
          else
          {
            std::_Default_allocator_traits<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>::construct<SystemSettings::Accessibility::BrailleDeviceInfo,SystemSettings::Accessibility::BrailleDeviceInfo const &>(
              (__int64)v14,
              (__int64)v15,
              (__int64)v24);
            *((_QWORD *)this + 39) += 128LL;
          }
          SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v24);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
          return 0LL;
        }
      }
    }
  }
}
