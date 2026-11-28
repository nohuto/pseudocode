/*
 * XREFs of ?DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@1@Z @ 0x1801C0670
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801B47A8 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801C01EC (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1801C079C (-Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeServiceActivationContext(
        HSTRING this,
        HSTRING *a2,
        HSTRING *a3,
        HSTRING *a4)
{
  HSTRING v4; // rbx
  int v7; // edi
  unsigned int v8; // r8d
  HSTRING_HEADER *v9; // rax
  unsigned int v10; // r8d
  HSTRING_HEADER *v11; // rax
  HSTRING v13; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h] BYREF
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER v16; // [rsp+40h] [rbp-30h] BYREF

  v4 = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  v15 = 0LL;
  v7 = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
         (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v15,
         this);
  if ( v7 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)off_180403CB0, v8);
    v7 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v15 + 80LL))(
           v15,
           v9[1].Reserved.Reserved1,
           &string);
    if ( v7 >= 0 )
    {
      WindowsDeleteString(0LL);
      v13 = 0LL;
      v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)off_180403CA0, v10);
      v7 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v15 + 80LL))(
             v15,
             v11[1].Reserved.Reserved1,
             &v13);
      if ( v7 < 0 )
      {
        v4 = v13;
      }
      else
      {
        *a2 = string;
        *a3 = v13;
        string = 0LL;
        v13 = 0LL;
      }
      WindowsDeleteString(v4);
    }
    WindowsDeleteString(string);
  }
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v15);
  return (unsigned int)v7;
}
