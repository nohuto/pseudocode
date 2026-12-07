/*
 * XREFs of ?IsEventReported@CreativeEventReportedCache@ContentManagement@@UEAAJPEAUHSTRING__@@W4CreativeEventType@2@0PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?DoesSettingExist@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0PEA_N@Z
 *     ?GetCreativeEventString@ContentManagement@@YAJPEAUHSTRING__@@W4CreativeEventType@1@0PEAPEAG@Z
 *     ?GetExistingStringSettingRemoveOnFailure@ContentManagement@@YAJPEBG0PEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::DecodeBatchIdFromCreativeId
 */

__int64 __fastcall ContentManagement::CreativeEventReportedCache::IsEventReported(
        __int64 a1,
        HSTRING a2,
        unsigned int a3,
        bool *a4,
        bool *a5)
{
  int DoesSettingExist; // eax
  unsigned int v10; // ebx
  WCHAR *StringRawBuffer; // rax
  const WCHAR *v13; // rcx
  const unsigned __int16 *v14; // rdx
  unsigned __int16 **v15; // r9
  int v16; // eax
  const WCHAR *v17; // r8
  int CreativeEventString; // eax
  bool *v19; // r9
  __int64 v20; // rdx
  const WCHAR *v21; // rcx
  unsigned __int16 v22; // [rsp+30h] [rbp-41h] BYREF
  LPCWSTR lpValue; // [rsp+38h] [rbp-39h] BYREF
  __int64 v24; // [rsp+40h] [rbp-31h]
  __int64 v25; // [rsp+48h] [rbp-29h]
  LPCWCH lpString1; // [rsp+50h] [rbp-21h] BYREF
  __int64 v27; // [rsp+58h] [rbp-19h]
  __int64 v28; // [rsp+60h] [rbp-11h]
  LPCWCH lpString2[4]; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  LOBYTE(v22) = 0;
  *a5 = 0;
  DoesSettingExist = CreativeFramework::ContentDeliveryManagerSettings::DoesSettingExist(
                       *(const WCHAR **)(a1 + 24),
                       L"LastCreativeBatchId",
                       &v22,
                       a4);
  v10 = DoesSettingExist;
  if ( DoesSettingExist < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      754LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
      (const char *)(unsigned int)DoesSettingExist);
    return v10;
  }
  if ( (_BYTE)v22 )
  {
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
    anonymous_namespace_::DecodeBatchIdFromCreativeId(lpString2, StringRawBuffer);
    lpString1 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v13 = *(const WCHAR **)(a1 + 24);
    v27 = -1LL;
    v28 = -1LL;
    v16 = ContentManagement::GetExistingStringSettingRemoveOnFailure(v13, v14, (unsigned __int16 *)&lpString1, v15);
    v10 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        759LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
        (const char *)(unsigned int)v16);
LABEL_16:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      std::wstring::_Tidy((const void **)lpString2, 1, 0LL);
      return v10;
    }
    if ( lpString1 )
    {
      v17 = (const WCHAR *)lpString2;
      if ( lpString2[3] >= (LPCWCH)8 )
      {
        v17 = lpString2[0];
      }
      if ( CompareStringOrdinal(lpString1, -1, v17, -1, 1) == 2 )
      {
        lpValue = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpValue);
        v24 = -1LL;
        v25 = -1LL;
        CreativeEventString = ContentManagement::GetCreativeEventString(a2, a3, (HSTRING)a4, &lpValue);
        v10 = CreativeEventString;
        if ( CreativeEventString < 0 )
        {
          v20 = 763LL;
LABEL_15:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v20,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
            (const char *)(unsigned int)CreativeEventString);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpValue);
          goto LABEL_16;
        }
        v21 = *(const WCHAR **)(a1 + 48);
        LOBYTE(v22) = 0;
        CreativeEventString = CreativeFramework::ContentDeliveryManagerSettings::DoesSettingExist(
                                v21,
                                lpValue,
                                &v22,
                                v19);
        v10 = CreativeEventString;
        if ( CreativeEventString < 0 )
        {
          v20 = 767LL;
          goto LABEL_15;
        }
        *a5 = (_BYTE)v22 != 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpValue);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    std::wstring::_Tidy((const void **)lpString2, 1, 0LL);
  }
  return 0LL;
}
