/*
 * XREFs of ?RegSetVolatileString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1805E684C
 * Callers:
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180543B48 (SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180544594 (SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180544CB0 (WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     ??$SetUserChoiceAndHash@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z @ 0x1805DFC74 (--$SetUserChoiceAndHash@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z.c)
 *     ??$WriteRotationHashToSubKey@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEBG1I1111A6AX1@Z@Z @ 0x1805E0370 (--$WriteRotationHashToSubKey@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEBG1I1111A6AX1@Z@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1802045A8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall RegSetVolatileString(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const BYTE *a4)
{
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v10; // rax
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  hKey = 0LL;
  v7 = RegCreateKeyExW(a1, a2, 0, 0LL, 1u, 2u, 0LL, &hKey, 0LL);
  if ( v7 )
  {
    v8 = 287LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v8,
             (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
             (const char *)v7);
  }
  v10 = -1LL;
  do
    ++v10;
  while ( *(_WORD *)&a4[2 * v10] );
  v7 = RegSetValueExW(hKey, a3, 0, 1u, a4, 2 * v10 + 2);
  if ( v7 )
  {
    v8 = 290LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v8,
             (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
             (const char *)v7);
  }
  if ( hKey != a1 )
    RegCloseKey(hKey);
  return 0LL;
}
