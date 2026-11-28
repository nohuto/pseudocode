/*
 * XREFs of ?evaluate@_tip_FileExplorerColumnFilterPopupTest@@QEAAXXZ @ 0x180444E24
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@EEAAXXZ @ 0x180444E10 (-evaluate@-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_FileExplorerColumnFilterPopupTest::evaluate(
        _tip_FileExplorerColumnFilterPopupTest *this,
        const char *a2)
{
  const char *v2; // rax
  __int16 v3; // r10
  __int64 v4; // r9
  __int64 v5; // rcx
  const char *v6; // rax
  __int64 v7; // r9
  __int64 v8; // rdx
  char v9; // r10
  __int64 v10; // rax
  __int64 v11; // r9
  char v12; // r10
  __int64 v13; // r9
  char v14; // r10

  if ( *((int *)this + 11) < 0 || !*((_BYTE *)this + 32) )
  {
    v6 = tip2::details::reason_string((tip2::details *)"reason::filter_popup_failed_to_open", a2);
    v8 = *(_QWORD *)(v13 + 8);
    if ( *(_BYTE *)(v8 + 152) != v14 )
      return;
    *(_WORD *)(v8 + 154) = 1;
    goto LABEL_22;
  }
  if ( !*((_BYTE *)this + 40) || !*((_BYTE *)this + 34) )
  {
    v6 = tip2::details::reason_string((tip2::details *)"reason::filter_popup_failed_to_close", a2);
    v8 = *(_QWORD *)(v11 + 8);
    if ( *(_BYTE *)(v8 + 152) != v12 )
      return;
    *(_WORD *)(v8 + 154) = 2;
LABEL_22:
    *(_BYTE *)(v8 + 152) = 3;
LABEL_23:
    *(_QWORD *)(v8 + 160) = v6;
    return;
  }
  if ( !*((_BYTE *)this + 38) )
  {
    if ( !*((_BYTE *)this + 39) || *((int *)this + 12) >= 0 )
    {
      v10 = *((_QWORD *)this + 1);
      if ( *(_QWORD *)(v10 + 80) )
      {
        if ( *(_BYTE *)(v10 + 152) )
          return;
        *(_BYTE *)(v10 + 152) = 3;
        *(_WORD *)(v10 + 154) = 0x4000;
      }
      else
      {
        if ( *(_BYTE *)(v10 + 152) )
          return;
        *(_BYTE *)(v10 + 152) = 1;
        *(_WORD *)(v10 + 154) = 0x8000;
      }
      *(_QWORD *)(v10 + 160) = 0LL;
      return;
    }
    v6 = tip2::details::reason_string((tip2::details *)"reason::filter_selection_failed_to_render", a2);
    v8 = *(_QWORD *)(v7 + 8);
    if ( *(_BYTE *)(v8 + 152) != v9 )
      return;
    *(_BYTE *)(v8 + 152) = 3;
    *(_WORD *)(v8 + 154) = 3;
    goto LABEL_23;
  }
  v2 = tip2::details::reason_string((tip2::details *)"reason::filter_popup_dismissed_without_selection", a2);
  v5 = *(_QWORD *)(v4 + 8);
  if ( *(_BYTE *)(v5 + 152) == (_BYTE)v3 )
  {
    *(_QWORD *)(v5 + 160) = v2;
    *(_BYTE *)(v5 + 152) = v3 + 4;
    *(_WORD *)(v5 + 154) = v3 + 4;
  }
}
