/*
 * XREFs of ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x1803693B4
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180369924 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180369A60 (-HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ @ 0x1801256B0 (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1803932D0 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 */

__int64 __fastcall ComputeHashFromString(const void **a1, _QWORD *a2)
{
  int Count; // eax
  struct HashAlgorithms::HASH_RESULT *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rdx
  void **v11; // [rsp+30h] [rbp-68h] BYREF
  WCHAR v12[32]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  memset_0(v12, 0, sizeof(v12));
  v11 = &HashAlgorithms::PatentHash::`vftable';
  Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(a1);
  v8 = HashAlgorithms::PatentHashBase::BuildHashStrings(
         (HashAlgorithms::PatentHashBase *)&v11,
         *a1,
         2 * Count + 2,
         v5,
         (struct HashAlgorithms::HASH_RESULT *)v12);
  if ( v8 < 0 )
  {
    v9 = 200LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v8 = _AllocString<CTCoAllocPolicy>(v7, v6, v12, a2);
  if ( v8 < 0 )
  {
    v9 = 201LL;
    goto LABEL_5;
  }
  return (unsigned int)v8;
}
