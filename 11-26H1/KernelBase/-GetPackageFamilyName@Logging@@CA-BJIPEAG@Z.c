/*
 * XREFs of ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180003794
 * Callers:
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800036B4 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x18006A550 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 * Callees:
 *     GetCurrentPackageFamilyName @ 0x180004350 (GetCurrentPackageFamilyName.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180072200 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180148BE0 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Logging::GetPackageFamilyName(__int64 a1, unsigned __int16 *a2)
{
  unsigned int CurrentPackageFamilyName; // eax
  int v4; // eax
  unsigned int v6; // [rsp+20h] [rbp-18h]
  char *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  UINT32 packageFamilyNameLength; // [rsp+40h] [rbp+8h] BYREF

  packageFamilyNameLength = 65;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, a2);
  if ( !CurrentPackageFamilyName )
    return 0LL;
  wil::details::in1diag3::_Log_Win32(
    retaddr,
    (void *)0x18A,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)CurrentPackageFamilyName,
    v6);
  v4 = RtlStringCchCopyW(a2, 0x41uLL, L"<null>");
  if ( v4 >= 0 )
    return 0LL;
  LODWORD(v7) = packageFamilyNameLength;
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x18E,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
           (const char *)(unsigned int)v4,
           (int)"RtlStringCchCopyW %u",
           v7);
}
