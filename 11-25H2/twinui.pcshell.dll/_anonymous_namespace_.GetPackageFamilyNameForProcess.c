/*
 * XREFs of _anonymous_namespace_::GetPackageFamilyNameForProcess
 * Callers:
 *     ?ProcessShowRequestWithStoredData@TabTipAdapter@KeyboardHosting@@AEAAJV?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@789UI@Windows@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::GetPackageFamilyNameForProcess(__int64 a1, DWORD a2)
{
  HANDLE v3; // rax
  void *v4; // rbx
  WCHAR *v5; // r8
  UINT32 packageFamilyNameLength; // [rsp+20h] [rbp-40h] BYREF
  void *v8; // [rsp+28h] [rbp-38h] BYREF
  PWSTR packageFamilyName[2]; // [rsp+38h] [rbp-28h] BYREF
  __m128i si128; // [rsp+48h] [rbp-18h]

  v3 = OpenProcess(0x1000u, 0, a2);
  v4 = v3;
  v8 = v3;
  if ( v3
    && (packageFamilyNameLength = 0, GetPackageFamilyName(v3, &packageFamilyNameLength, 0LL) == 122)
    && packageFamilyNameLength )
  {
    std::wstring::wstring((__int64)packageFamilyName, packageFamilyNameLength, 0);
    v5 = (WCHAR *)packageFamilyName;
    if ( si128.m128i_i64[1] > 7uLL )
    {
      v5 = packageFamilyName[0];
    }
    if ( GetPackageFamilyName(v4, &packageFamilyNameLength, v5) )
    {
      *(_OWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
      *(_QWORD *)(a1 + 24) = 7LL;
      *(_WORD *)a1 = 0;
    }
    else
    {
      if ( packageFamilyNameLength )
      {
        std::wstring::resize((char *)packageFamilyName, (char *)(packageFamilyNameLength - 1));
      }
      *(_OWORD *)a1 = *(_OWORD *)packageFamilyName;
      *(__m128i *)(a1 + 16) = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(packageFamilyName[0]) = 0;
    }
    std::wstring::_Tidy_deallocate((void **)packageFamilyName);
  }
  else
  {
    *(_OWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_WORD *)a1 = 0;
  }
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v8);
  return a1;
}
