/*
 * XREFs of ?evaluate@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXXZ @ 0x18031D138
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@EEAAXXZ @ 0x18031CED0 (-evaluate@-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014456C (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18031D350 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 */

void __fastcall _tip_TwinuiGuidedTourInitialAnchorLookupTest::evaluate(
        _tip_TwinuiGuidedTourInitialAnchorLookupTest *this,
        const char *a2)
{
  __int64 v2; // rbx
  const char *v3; // rax
  const char *v4; // rax
  char *v5; // rdi
  const char *v6; // rdx

  v2 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v2 + 80) )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_WORD *)(v2 + 154) = 0x4000;
LABEL_4:
    *(_QWORD *)(v2 + 160) = 0LL;
LABEL_30:
    *(_BYTE *)(v2 + 152) = 3;
    return;
  }
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_WORD *)(v2 + 154) = 16385;
    goto LABEL_4;
  }
  if ( !*((_DWORD *)this + 43) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::lookup_not_started", a2);
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_WORD *)(v2 + 154) = 31;
    goto LABEL_29;
  }
  if ( !*((_BYTE *)this + 168) )
  {
    if ( !*((_QWORD *)this + 24) )
      goto LABEL_27;
    v5 = (char *)this + 176;
    if ( std::wstring::find((char *)this + 176, L"TYPE_E_ELEMENTNOTFOUND") != -1
      || std::wstring::find(v5, L"80040064") != -1 )
    {
      goto LABEL_27;
    }
    if ( std::wstring::find(v5, L"ERROR_INVALID_DATA") != -1
      || std::wstring::find(v5, L"8007000D") != -1
      || std::wstring::find(v5, L"ERROR_BAD_FORMAT") != -1
      || std::wstring::find(v5, L"8007000B") != -1 )
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::invalid_query", v6);
      if ( *(_BYTE *)(v2 + 152) )
        return;
      *(_WORD *)(v2 + 154) = 14;
      goto LABEL_29;
    }
    if ( std::wstring::find(v5, L"ERROR_NOT_FOUND") == -1 && std::wstring::find(v5, L"80070490") == -1 )
    {
LABEL_27:
      v3 = tip2::details::reason_string((tip2::details *)"reason::anchor_not_found", a2);
      if ( *(_BYTE *)(v2 + 152) )
        return;
      *(_WORD *)(v2 + 154) = 10;
      goto LABEL_29;
    }
    v3 = tip2::details::reason_string((tip2::details *)"reason::window_not_found", a2);
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_WORD *)(v2 + 154) = 12;
LABEL_29:
    *(_QWORD *)(v2 + 160) = v3;
    goto LABEL_30;
  }
  v4 = tip2::details::reason_string((tip2::details *)"reason::anchor_found_successfully", a2);
  if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_QWORD *)(v2 + 160) = v4;
    *(_BYTE *)(v2 + 152) = 1;
    *(_WORD *)(v2 + 154) = 1;
  }
}
