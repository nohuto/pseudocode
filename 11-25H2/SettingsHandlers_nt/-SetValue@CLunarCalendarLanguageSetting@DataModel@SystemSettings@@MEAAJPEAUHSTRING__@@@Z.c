/*
 * XREFs of ?SetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180149610
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180023E60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180029650 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$save_async_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180146144 (--$save_async_internal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$task@Vcloud_store.c)
 *     ?_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180149EA4 (-_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataMod.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::SetValue(
        const unsigned __int16 **this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rsi
  unsigned __int64 i; // rdi
  SystemSettings::DataModel::CLunarCalendarLanguageSetting *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  HSTRING v8; // rbx
  const WCHAR *v9; // rax
  __int64 v10; // r9
  const char *v11; // r9
  BOOL bIgnoreCase; // [rsp+20h] [rbp-88h]
  int v14; // [rsp+28h] [rbp-80h]
  HSTRING string; // [rsp+48h] [rbp-60h] BYREF
  __int64 v16; // [rsp+50h] [rbp-58h] BYREF
  std::_Ref_count_base *v17; // [rsp+58h] [rbp-50h]
  __int64 v18[4]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  for ( i = 1LL; ; ++i )
  {
    if ( i >= 4 )
      return 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = SystemSettings::DataModel::CLunarCalendarLanguageSetting::_ConvertLunarCalendarLanguageTypeStringToResourceStringId(
           v5,
           this[i + 27],
           &string);
    v7 = v6;
    if ( v6 < 0 )
      break;
    v8 = string;
    v9 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1) == 2 )
    {
      try
      {
        *((_DWORD *)this + 76) = i;
        std::string::string(v18, &MultiByteStr);
        wil::cloud_store::save_async_internal<Windows::Data::LunarCalendar>(
          (struct wil::cloud_store *)(this + 33),
          &v16,
          (__int64)(this + 38),
          v10,
          bIgnoreCase,
          v14,
          (__int64)v18);
        std::string::_Tidy_deallocate((__int64)v18);
        if ( v17 )
          std::_Ref_count_base::_Decref(v17);
        WindowsDeleteString(v8);
      }
      catch ( ... )
      {
        v7 = wil::details::in1diag3::Return_CaughtException(
               retaddr,
               (void *)0x204,
               (int)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
               v11);
        goto LABEL_11;
      }
      return 0LL;
    }
    WindowsDeleteString(v8);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1FC,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
    (const char *)(unsigned int)v6);
LABEL_11:
  WindowsDeleteString(string);
  return v7;
}
