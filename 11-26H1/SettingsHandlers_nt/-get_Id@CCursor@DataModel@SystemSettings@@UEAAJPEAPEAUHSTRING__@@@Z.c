/*
 * XREFs of ?get_Id@CCursor@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180072C10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCursor::get_Id(SystemSettings::DataModel::CCursor *this, HSTRING *a2)
{
  HSTRING_HEADER *v3; // rax
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  HSTRING_HEADER v7; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0LL;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v7,
         (const WCHAR **)&(&off_1802C0770)[2 * *((unsigned int *)this + 54)]);
  v4 = WindowsDuplicateString((HSTRING)v3[1].Reserved.Reserved1, a2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x710,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
