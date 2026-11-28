/*
 * XREFs of ?ConvertStringToFileInfoProperty@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18029A400
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?ConvertStringToFileInfoProperty@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18029AA50 (-ConvertStringToFileInfoProperty@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJV-$basic_string_v.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::ConvertStringToFileInfoProperty(
        __int64 a1,
        __int128 *a2,
        _QWORD *a3)
{
  __int128 v6; // [rsp+20h] [rbp-20h] BYREF
  __int128 v7; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v9; // [rsp+58h] [rbp+18h]

  v6 = *a2;
  if ( (int)Microsoft::Diagnostics::FileInfoFilterDef::ConvertStringToFileInfoProperty(a1, &v6) >= 0 )
    return 0LL;
  v6 = *(_OWORD *)&off_18039C300;
  v7 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v7, (__int64 *)&v6) )
  {
    HIDWORD(v9) = 3;
LABEL_27:
    LOBYTE(v9) = 1;
    *a3 = v9;
    return 0LL;
  }
  v7 = *(_OWORD *)&off_18039C2F0;
  v6 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)&v7) )
  {
    HIDWORD(v9) = 1;
    goto LABEL_27;
  }
  v7 = *(_OWORD *)&off_18039C2D0;
  v6 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)&v7) )
  {
    HIDWORD(v9) = 2;
    goto LABEL_27;
  }
  v7 = *(_OWORD *)&off_18039C2E0;
  v6 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)&v7) )
  {
    HIDWORD(v9) = 4;
    goto LABEL_27;
  }
  v7 = *(_OWORD *)&off_18039C2B0;
  v6 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)&v7) )
  {
    HIDWORD(v9) = 5;
    goto LABEL_27;
  }
  v7 = *(_OWORD *)&off_18039C2C0;
  v6 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)&v7) )
  {
    HIDWORD(v9) = 6;
    goto LABEL_27;
  }
  v7 = *(_OWORD *)&off_18039C290;
  v6 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)&v7) )
  {
    HIDWORD(v9) = 7;
    goto LABEL_27;
  }
  v7 = *(_OWORD *)&off_18039C2A0;
  v6 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)&v7) )
  {
    HIDWORD(v9) = 8;
    goto LABEL_27;
  }
  v7 = *(_OWORD *)&off_18039C270;
  v6 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)&v7) )
  {
    HIDWORD(v9) = 9;
    goto LABEL_27;
  }
  v7 = *(_OWORD *)&off_18039C280;
  v6 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)&v7) )
  {
    HIDWORD(v9) = 11;
    goto LABEL_27;
  }
  v7 = *(_OWORD *)&off_18039C250;
  v6 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)&v7) )
  {
    HIDWORD(v9) = 10;
    goto LABEL_27;
  }
  v7 = *(_OWORD *)&off_18039C260;
  v6 = *a2;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)&v7) )
  {
    HIDWORD(v9) = 12;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11D,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
    (const char *)0x87C5243DLL);
  return 2277844029LL;
}
