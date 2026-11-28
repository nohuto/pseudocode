/*
 * XREFs of ?evaluate@_tip_DragThumbnailPreviewTest@DragPreviewTip@@QEAAXXZ @ 0x180290324
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@EEAAXXZ @ 0x180290310 (-evaluate@-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@EEAAXX.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ??$is_flag_set@G@test_state@tip2@@QEBA_NG@Z @ 0x180220C88 (--$is_flag_set@G@test_state@tip2@@QEBA_NG@Z.c)
 */

void __fastcall DragPreviewTip::_tip_DragThumbnailPreviewTest::evaluate(
        DragPreviewTip::_tip_DragThumbnailPreviewTest *this)
{
  __int64 v1; // r9
  const char *v2; // rdx
  __int64 v3; // r11
  const char *v4; // rax
  __int64 v5; // r9
  char v6; // r10
  int v7; // eax
  char v8; // r10
  char v9; // r10
  char *v10; // rcx
  __int16 v11; // r11
  char v12; // r10
  char v13; // r10

  v1 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v1 + 56) & 0x200) != 0 )
  {
    if ( tip2::test_state::is_flag_set<unsigned short>(*((_QWORD *)this + 1), 6) )
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::preview_extraction_failed", v2);
      if ( *(_BYTE *)(v5 + 152) != v6 )
        return;
      *(_BYTE *)(v5 + 152) = 3;
      *(_WORD *)(v5 + 154) = 6;
      goto LABEL_22;
    }
    v7 = *(_DWORD *)(v3 + 20);
    if ( v7 == 1 )
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::drag_ended_before_preview_ready", v2);
      if ( *(_BYTE *)(v5 + 152) != v8 )
        return;
      *(_BYTE *)(v5 + 152) = 4;
      *(_WORD *)(v5 + 154) = 2;
      goto LABEL_22;
    }
    if ( v7 == 2 )
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::thumbnail_appeared", v2);
      if ( *(_BYTE *)(v5 + 152) != v9 )
        return;
      *(_WORD *)(v5 + 154) = 1;
    }
    else
    {
      if ( v7 == 3 )
      {
        v10 = "reason::icon_appeared";
      }
      else
      {
        if ( v7 != 4 )
        {
          v4 = tip2::details::reason_string((tip2::details *)"reason::unknown_preview_appeared", v2);
          if ( *(_BYTE *)(v5 + 152) != v13 )
            return;
          *(_WORD *)(v5 + 154) = 5;
          goto LABEL_21;
        }
        v10 = "reason::multi_item_appeared";
      }
      v4 = tip2::details::reason_string((tip2::details *)v10, v2);
      if ( *(_BYTE *)(v5 + 152) != v12 )
        return;
      *(_WORD *)(v5 + 154) = v11;
    }
LABEL_21:
    *(_BYTE *)(v5 + 152) = 1;
LABEL_22:
    *(_QWORD *)(v5 + 160) = v4;
    return;
  }
  if ( !*(_BYTE *)(v1 + 152) )
  {
    *(_BYTE *)(v1 + 152) = 3;
    *(_WORD *)(v1 + 154) = 16385;
    *(_QWORD *)(v1 + 160) = 0LL;
  }
}
