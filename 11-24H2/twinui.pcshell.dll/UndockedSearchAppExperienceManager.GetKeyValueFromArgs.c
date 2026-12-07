/*
 * XREFs of ?GetKeyValueFromArgs@UndockedSearchAppExperienceManager@@AEAA?AUhstring@winrt@@AEBU23@AEBUWwwFormUrlDecoder@Foundation@Windows@3@0@Z
 * Callers:
 *     ?Show@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?Parse@?$consume_Windows_Data_Json_IJsonObjectStatics@UIJsonObjectStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 */

// Hidden C++ exception states: #wind=2
winrt::hstring *__fastcall UndockedSearchAppExperienceManager::GetKeyValueFromArgs(
        __int64 a1,
        winrt::hstring *a2,
        __int64 *a3,
        __int64 **a4,
        winrt::impl **a5)
{
  bool v8; // al
  struct winrt::impl::hstring_header *v9; // rdx
  struct winrt::impl::hstring_header **v10; // rax
  char v11; // bl
  struct winrt::impl::hstring_header *v12; // rcx
  char v13; // bl
  winrt::hstring *result; // rax
  volatile signed __int32 *v15; // [rsp+28h] [rbp-30h] BYREF
  __int64 v16[5]; // [rsp+30h] [rbp-28h] BYREF
  void (__fastcall ***v17)(_QWORD, __int64 *, __int64 *); // [rsp+60h] [rbp+8h] BYREF
  winrt::hstring *v18; // [rsp+68h] [rbp+10h]

  v18 = a2;
  v17 = 0LL;
  v8 = winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a4, &v17);
  try
  {
    if ( v8 )
    {
      v16[0] = *a3;
      v10 = (struct winrt::impl::hstring_header **)winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
                                                     a4,
                                                     &v15,
                                                     v16);
      v11 = 1;
      v12 = *v10;
    }
    else
    {
      v12 = winrt::impl::duplicate_hstring(*a5, v9);
      v10 = (struct winrt::impl::hstring_header **)&v17;
      v11 = 2;
    }
    *v10 = 0LL;
    *(_QWORD *)a2 = v12;
    v13 = v11 | 4;
    if ( (v13 & 2) != 0 )
    {
      v13 &= ~2u;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v17);
    }
    if ( (v13 & 1) != 0 )
    {
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
    }
    result = a2;
  }
  catch ( ... )
  {
    winrt::hstring::hstring(v18, (const struct winrt::hstring *)a5);
    return v18;
  }
  return result;
}
