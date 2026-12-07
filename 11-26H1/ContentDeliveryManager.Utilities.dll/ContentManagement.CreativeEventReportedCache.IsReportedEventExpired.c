/*
 * XREFs of ?IsReportedEventExpired@CreativeEventReportedCache@ContentManagement@@UEAAJPEAUHSTRING__@@W4CreativeEventType@2@0PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?DoesSettingExist@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0PEA_N@Z
 *     ?GetCreativeEventString@ContentManagement@@YAJPEAUHSTRING__@@W4CreativeEventType@1@0PEAPEAG@Z
 *     ?GetExistingStringSettingRemoveOnFailure@ContentManagement@@YAJPEBG0PEAPEAG@Z
 *     ?GetFileTimeSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEAU_FILETIME@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::DecodeBatchIdFromCreativeId
 *     _anonymous_namespace_::GetImpressionEventExpirationTime
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ContentManagement::CreativeEventReportedCache::IsReportedEventExpired(
        __int64 a1,
        HSTRING a2,
        int a3,
        bool *a4,
        bool *a5)
{
  int DoesSettingExist; // eax
  unsigned int v9; // ebx
  WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v12; // rdx
  unsigned __int16 **v13; // r9
  int v14; // eax
  const WCHAR *v15; // r8
  int CreativeEventString; // eax
  bool *v17; // r9
  __int64 v18; // rdx
  WCHAR *v19; // rax
  unsigned __int64 ImpressionEventExpirationTime; // rbx
  unsigned __int16 v21; // [rsp+30h] [rbp-61h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-59h] BYREF
  LPCWSTR lpValue; // [rsp+40h] [rbp-51h] BYREF
  __int64 v24; // [rsp+48h] [rbp-49h]
  __int64 v25; // [rsp+50h] [rbp-41h]
  LPCWCH lpString1; // [rsp+58h] [rbp-39h] BYREF
  __int64 v27; // [rsp+60h] [rbp-31h]
  __int64 v28; // [rsp+68h] [rbp-29h]
  LPCWCH lpString2[4]; // [rsp+70h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  *a5 = 0;
  if ( !a3 )
  {
    LOBYTE(v21) = 0;
    DoesSettingExist = CreativeFramework::ContentDeliveryManagerSettings::DoesSettingExist(
                         *(const WCHAR **)(a1 + 24),
                         L"LastCreativeBatchId",
                         &v21,
                         a4);
    v9 = DoesSettingExist;
    if ( DoesSettingExist < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        825LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
        (const char *)(unsigned int)DoesSettingExist);
      return v9;
    }
    if ( (_BYTE)v21 )
    {
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
      anonymous_namespace_::DecodeBatchIdFromCreativeId(lpString2, StringRawBuffer);
      lpString1 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v27 = -1LL;
      v28 = -1LL;
      v14 = ContentManagement::GetExistingStringSettingRemoveOnFailure(
              *(const WCHAR **)(a1 + 24),
              v12,
              (unsigned __int16 *)&lpString1,
              v13);
      v9 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          831LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
          (const char *)(unsigned int)v14);
LABEL_20:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        std::wstring::_Tidy((const void **)lpString2, 1, 0LL);
        return v9;
      }
      if ( lpString1 )
      {
        v15 = (const WCHAR *)lpString2;
        if ( lpString2[3] >= (LPCWCH)8 )
        {
          v15 = lpString2[0];
        }
        if ( CompareStringOrdinal(lpString1, -1, v15, -1, 1) == 2 )
        {
          lpValue = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpValue);
          v24 = -1LL;
          v25 = -1LL;
          CreativeEventString = ContentManagement::GetCreativeEventString(a2, 0, (HSTRING)a4, &lpValue);
          v9 = CreativeEventString;
          if ( CreativeEventString < 0 )
          {
            v18 = 835LL;
LABEL_19:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v18,
              (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
              (const char *)(unsigned int)CreativeEventString);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpValue);
            goto LABEL_20;
          }
          LOBYTE(v21) = 0;
          CreativeEventString = CreativeFramework::ContentDeliveryManagerSettings::DoesSettingExist(
                                  *(const WCHAR **)(a1 + 48),
                                  lpValue,
                                  &v21,
                                  v17);
          v9 = CreativeEventString;
          if ( CreativeEventString < 0 )
          {
            v18 = 839LL;
            goto LABEL_19;
          }
          if ( (_BYTE)v21 )
          {
            SystemTimeAsFileTime = 0LL;
            CreativeEventString = CreativeFramework::ContentDeliveryManagerSettings::GetFileTimeSetting(
                                    *(const WCHAR **)(a1 + 48),
                                    lpValue,
                                    0LL,
                                    &SystemTimeAsFileTime);
            v9 = CreativeEventString;
            if ( CreativeEventString < 0 )
            {
              v18 = 845LL;
              goto LABEL_19;
            }
            v19 = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
            ImpressionEventExpirationTime = anonymous_namespace_::GetImpressionEventExpirationTime(
                                              0LL,
                                              v19,
                                              SystemTimeAsFileTime.dwLowDateTime
                                            + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32));
            SystemTimeAsFileTime = 0LL;
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            *a5 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32) >= ImpressionEventExpirationTime;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpValue);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      std::wstring::_Tidy((const void **)lpString2, 1, 0LL);
    }
  }
  return 0LL;
}
