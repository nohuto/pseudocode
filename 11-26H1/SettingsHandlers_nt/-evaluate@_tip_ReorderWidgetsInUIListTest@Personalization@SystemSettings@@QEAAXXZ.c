/*
 * XREFs of ?evaluate@_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@QEAAXXZ @ 0x1801710E8
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@EEAAXXZ @ 0x180170610 (-evaluate@-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@d.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18008ED54 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest::evaluate(
        SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest *this,
        const char *a2)
{
  __int64 v2; // r8
  int v3; // eax
  tip2::details *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rcx
  tip2::details *v7; // rax

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_WORD *)(v2 + 154) = 16385;
    *(_QWORD *)(v2 + 160) = 0LL;
    goto LABEL_19;
  }
  v3 = *((_DWORD *)this + 4);
  if ( v3 == -2147467262 || v3 == -2147221164 )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::error_extension_did_not_load", a2);
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_WORD *)(v2 + 154) = 1;
    goto LABEL_18;
  }
  if ( v3 == -2147483637 || *((_DWORD *)this + 5) == -2147483637 )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::error_invalid_widget_index", a2);
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_WORD *)(v2 + 154) = 2;
LABEL_18:
    *(_QWORD *)(v2 + 160) = v7;
LABEL_19:
    *(_BYTE *)(v2 + 152) = 3;
    return;
  }
  if ( v3 < 0 || *((int *)this + 5) < 0 )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::error_reorder", a2);
    v6 = *(_QWORD *)(v5 + 8);
    if ( !*(_BYTE *)(v6 + 152) )
    {
      *(_QWORD *)(v6 + 160) = v4;
      *(_BYTE *)(v6 + 152) = 3;
      *(_WORD *)(v6 + 154) = 3;
    }
  }
  else if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_BYTE *)(v2 + 152) = 1;
    *(_WORD *)(v2 + 154) = 0x8000;
    *(_QWORD *)(v2 + 160) = 0LL;
  }
}
