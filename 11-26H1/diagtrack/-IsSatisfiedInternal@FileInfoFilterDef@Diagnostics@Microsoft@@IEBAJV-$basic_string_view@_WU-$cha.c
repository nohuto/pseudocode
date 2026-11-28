/*
 * XREFs of ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x180091A8C
 * Callers:
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180091ED0 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1802D2890 (-IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(
        __int64 a1,
        __int64 *a2,
        int *a3,
        DWORD *a4)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  const WCHAR *v9; // rcx
  const char *v10; // r9
  int v11; // eax
  LPCWSTR lpFileName[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v14; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = a2[1];
  v7 = *a2;
  *(_OWORD *)lpFileName = 0LL;
  v14 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(lpFileName, v7, v6);
  v9 = (const WCHAR *)lpFileName;
  if ( *((_QWORD *)&v14 + 1) > 7uLL )
    v9 = lpFileName[0];
  *a4 = GetFileAttributesW(v9);
  std::wstring::_Tidy_deallocate(lpFileName);
  if ( *a4 == -1 )
  {
    LOBYTE(v11) = 0;
  }
  else
  {
    LOBYTE(v11) = 1;
    if ( (*(_BYTE *)a4 & 0x10) != 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x5E,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
        (const char *)0x80070057LL);
      *a3 = 0;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  if ( !*(_BYTE *)(a1 + 112) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x63,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\fileinfofilter.cpp",
      v10);
  if ( *(_DWORD *)(a1 + 116) == 10 )
  {
    v11 = (unsigned __int8)v11;
LABEL_8:
    *a3 = v11;
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 116) == 11 )
  {
    v11 = (unsigned __int8)v11 ^ 1;
    goto LABEL_8;
  }
  *a3 = -1;
  return 1LL;
}
