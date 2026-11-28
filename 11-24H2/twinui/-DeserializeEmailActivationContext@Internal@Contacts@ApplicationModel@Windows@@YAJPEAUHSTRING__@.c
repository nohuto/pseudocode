/*
 * XREFs of ?DeserializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z @ 0x1801C0214
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801B47A8 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801C01EC (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1801C079C (-Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeEmailActivationContext(
        HSTRING this,
        _QWORD *a2,
        HSTRING *a3)
{
  int v4; // ebx
  unsigned int v5; // r8d
  HSTRING_HEADER *v6; // rax
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER v9; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v4 = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
         (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v8,
         this);
  if ( v4 >= 0 )
  {
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v9, (const WCHAR **)off_180403CA8, v5);
    v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, _QWORD *))(*(_QWORD *)v8 + 80LL))(v8, v6[1].Reserved.Reserved1, a2);
  }
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v8);
  return (unsigned int)v4;
}
