/*
 * XREFs of ?evaluate@_tip_DragThumbnailPreviewTest@DragPreviewTip@@QEAAXXZ @ 0x180290F04
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@EEAAXXZ @ 0x180290EF0 (-evaluate@-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@EEAAXX.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18012E5F4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall DragPreviewTip::_tip_DragThumbnailPreviewTest::evaluate(
        DragPreviewTip::_tip_DragThumbnailPreviewTest *this,
        const char *a2)
{
  __int64 v2; // r9
  const char *v3; // rax
  __int64 v4; // r9
  char v5; // r10
  char v6; // r10

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) != 0 )
  {
    if ( *((_BYTE *)this + 16) )
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::thumbnail_or_icon_appeared", a2);
      if ( *(_BYTE *)(v4 + 152) != v6 )
        return;
      *(_BYTE *)(v4 + 152) = 1;
      *(_WORD *)(v4 + 154) = 1;
    }
    else
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::thumbnail_or_icon_never_shown", a2);
      if ( *(_BYTE *)(v4 + 152) != v5 )
        return;
      *(_BYTE *)(v4 + 152) = 3;
      *(_WORD *)(v4 + 154) = 2;
    }
    *(_QWORD *)(v4 + 160) = v3;
  }
  else if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 16385;
    *(_QWORD *)(v2 + 160) = 0LL;
  }
}
