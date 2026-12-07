/*
 * XREFs of ?GetStringPropertySafe@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::UI::WindowsTip::GetStringPropertySafe(
        _QWORD *a1,
        __int64 **a2,
        const unsigned __int16 *a3)
{
  _QWORD *result; // rax
  __int64 v7[4]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v8[5]; // [rsp+48h] [rbp-30h] BYREF
  __int64 *v11; // [rsp+98h] [rbp+20h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v7, a3);
  try
  {
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
           v7) )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v7, a3);
      winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
        a2,
        &v11,
        v7);
      winrt::param::hstring::hstring((winrt::param::hstring *)v8, L"text");
      if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
             (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v11,
             v8) )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v8, L"text");
        winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
          &v11,
          a1,
          v8);
      }
      else
      {
        *a1 = 0LL;
        *a1 = 0LL;
      }
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v11);
      result = a1;
    }
    else
    {
      *a1 = 0LL;
      *a1 = 0LL;
      result = a1;
    }
  }
  catch ( ... )
  {
    *a1 = 0LL;
    *a1 = 0LL;
    return a1;
  }
  return result;
}
