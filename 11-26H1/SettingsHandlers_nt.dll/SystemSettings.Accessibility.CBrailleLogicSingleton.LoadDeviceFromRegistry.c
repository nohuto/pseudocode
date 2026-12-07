/*
 * XREFs of ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z
 * Callers:
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z
 *     ??$construct@UBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU123@@?$_Default_allocator_traits@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@SAXAEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@1@QEAUBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU345@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?SHRegCloseUSKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const unsigned __int16 *a2,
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
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  HUSKEY phNewUSKey; // [rsp+40h] [rbp-1828h] BYREF
  DWORD v17; // [rsp+48h] [rbp-1820h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-181Ch] BYREF
  DWORD v19[4]; // [rsp+50h] [rbp-1818h] BYREF
  _BYTE v20[32]; // [rsp+60h] [rbp-1808h] BYREF
  _BYTE v21[32]; // [rsp+80h] [rbp-17E8h] BYREF
  _BYTE v22[32]; // [rsp+A0h] [rbp-17C8h] BYREF
  _BYTE v23[32]; // [rsp+C0h] [rbp-17A8h] BYREF
  _BYTE pvData[2000]; // [rsp+E0h] [rbp-1788h] BYREF
  _BYTE v25[2000]; // [rsp+8B0h] [rbp-FB8h] BYREF
  _BYTE v26[2000]; // [rsp+1080h] [rbp-7E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1868h] [rbp+0h]

  phNewUSKey = 0LL;
  v5 = SHRegOpenUSKeyW(a2, 0x20019u, *a3, &phNewUSKey, 0);
  if ( v5 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           1368LL,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
           (const char *)v5);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
    return v6;
  }
  else
  {
    pcbData = 1000;
    v8 = SHRegQueryUSValueW(phNewUSKey, L"Manufacturer", 0LL, pvData, &pcbData, 0, 0LL, 0);
    if ( v8 )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             1380LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
             (const char *)v8);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
      return v9;
    }
    else
    {
      v19[0] = 1000;
      USValueW = SHRegQueryUSValueW(phNewUSKey, L"ConnectionType", 0LL, v25, v19, 0, 0LL, 0);
      if ( USValueW )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                1392LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)USValueW);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
        return v11;
      }
      else
      {
        v17 = 1000;
        v12 = SHRegQueryUSValueW(phNewUSKey, L"SerialPort", 0LL, v26, &v17, 0, 0LL, 0);
        if ( v12 )
        {
          v13 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  1404LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                  (const char *)v12);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
          return v13;
        }
        else
        {
          std::wstring::wstring((__int64)v20, (__int64)a2);
          std::wstring::wstring((__int64)v21, (__int64)pvData);
          std::wstring::wstring((__int64)v22, (__int64)v25);
          std::wstring::wstring((__int64)v23, (__int64)v26);
          v15 = (_QWORD *)*((_QWORD *)this + 39);
          if ( v15 == *((_QWORD **)this + 40) )
          {
            std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Emplace_reallocate<SystemSettings::Accessibility::BrailleDeviceInfo const &>(
              (__int64 *)this + 38,
              (__int64)v15,
              (__int64)v20);
          }
          else
          {
            std::_Default_allocator_traits<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>::construct<SystemSettings::Accessibility::BrailleDeviceInfo,SystemSettings::Accessibility::BrailleDeviceInfo const &>(
              v14,
              v15,
              (__int64)v20);
            *((_QWORD *)this + 39) += 128LL;
          }
          SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v20);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long SHRegCloseUSKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phNewUSKey);
          return 0LL;
        }
      }
    }
  }
}
