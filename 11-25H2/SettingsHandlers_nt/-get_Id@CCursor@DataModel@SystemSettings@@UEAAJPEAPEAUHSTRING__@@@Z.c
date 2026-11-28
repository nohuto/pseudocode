/*
 * XREFs of ?get_Id@CCursor@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C8CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180033CE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCursor::get_Id(
        SystemSettings::DataModel::CCursor *this,
        HSTRING *a2,
        unsigned int a3)
{
  HSTRING_HEADER *v4; // rax
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  HSTRING_HEADER v8; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0LL;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v8,
         (const WCHAR **)&(&off_18032D220)[2 * *((unsigned int *)this + 54)],
         a3);
  v5 = WindowsDuplicateString((HSTRING)v4[1].Reserved.Reserved1, a2);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x710,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
