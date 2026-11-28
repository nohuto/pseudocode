/*
 * XREFs of ?evaluate@_tip_FolderOptionsSearchTabDarkModeAppliedTest@@QEAAXXZ @ 0x1804C8484
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@EEAAXXZ @ 0x1804C8430 (-evaluate@-$merged_data@U_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@U1@@details@tip2@@EEA.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18012E5F4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_FolderOptionsSearchTabDarkModeAppliedTest::evaluate(
        _tip_FolderOptionsSearchTabDarkModeAppliedTest *this,
        const char *a2)
{
  __int64 v2; // r9
  const char *v3; // rax
  __int64 v4; // r9
  char v5; // r10
  char v6; // r10
  char v7; // r10

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 16385;
    goto LABEL_19;
  }
  if ( *((int *)this + 5) < 0 )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::hresult_failed", a2);
    if ( *(_BYTE *)(v4 + 152) != v5 )
      return;
    *(_WORD *)(v4 + 154) = 3;
LABEL_7:
    *(_BYTE *)(v4 + 152) = 2;
    goto LABEL_8;
  }
  if ( !*((_BYTE *)this + 16) )
    goto LABEL_22;
  if ( !*((_BYTE *)this + 17) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::expected_dark_but_not_applied", a2);
    if ( *(_BYTE *)(v4 + 152) != v6 )
      return;
    *(_WORD *)(v4 + 154) = 1;
    goto LABEL_7;
  }
  if ( !*((_BYTE *)this + 16) )
  {
LABEL_22:
    if ( *((_BYTE *)this + 17) )
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::unexpected_dark_applied", a2);
      if ( *(_BYTE *)(v4 + 152) != v7 )
        return;
      *(_BYTE *)(v4 + 152) = 2;
      *(_WORD *)(v4 + 154) = 2;
LABEL_8:
      *(_QWORD *)(v4 + 160) = v3;
      return;
    }
  }
  if ( *(_BYTE *)(v2 + 152) )
    return;
  *(_BYTE *)(v2 + 152) = 1;
  *(_WORD *)(v2 + 154) = 0x8000;
LABEL_19:
  *(_QWORD *)(v2 + 160) = 0LL;
}
