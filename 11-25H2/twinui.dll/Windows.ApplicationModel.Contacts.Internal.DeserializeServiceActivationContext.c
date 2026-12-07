/*
 * XREFs of ?DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@1@Z
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeServiceActivationContext(
        HSTRING this,
        HSTRING *a2,
        HSTRING *a3,
        HSTRING *a4)
{
  HSTRING v4; // rbx
  int v7; // edi
  HSTRING_HEADER *v8; // rax
  HSTRING_HEADER *v9; // rax
  HSTRING v11; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER v14; // [rsp+40h] [rbp-30h] BYREF

  v4 = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  v13 = 0LL;
  v7 = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
         (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v13,
         this);
  if ( v7 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const WCHAR **)off_180403CE0);
    v7 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v13 + 80LL))(
           v13,
           v8[1].Reserved.Reserved1,
           &string);
    if ( v7 >= 0 )
    {
      WindowsDeleteString(0LL);
      v11 = 0LL;
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const WCHAR **)off_180403CD0);
      v7 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v13 + 80LL))(
             v13,
             v9[1].Reserved.Reserved1,
             &v11);
      if ( v7 < 0 )
      {
        v4 = v11;
      }
      else
      {
        *a2 = string;
        *a3 = v11;
        string = 0LL;
        v11 = 0LL;
      }
      WindowsDeleteString(v4);
    }
    WindowsDeleteString(string);
  }
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v13);
  return (unsigned int)v7;
}
