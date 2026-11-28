/*
 * XREFs of ?evaluate@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXXZ @ 0x180170E10
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@EEAAXXZ @ 0x1801705D0 (-evaluate@-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@EEAAX.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18008ED54 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_LockScreenSettingsWidgetCustomizationTest::evaluate(
        _tip_LockScreenSettingsWidgetCustomizationTest *this,
        const char *a2)
{
  __int64 v2; // r8
  tip2::details *v3; // rax
  __int64 v4; // r8
  char v5; // r9
  __int16 v6; // r11
  char v7; // r9
  char v8; // r9
  __int64 v9; // r8
  tip2::details *v10; // r10
  char v11; // r9
  char v12; // r9
  char v13; // r11
  char v14; // r9
  char v15; // r9
  char v16; // r9
  char v17; // r9

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( !*(_BYTE *)(v2 + 152) )
    {
      *(_BYTE *)(v2 + 152) = 3;
      *(_WORD *)(v2 + 154) = 16385;
      *(_QWORD *)(v2 + 160) = 0LL;
    }
    return;
  }
  if ( *((_BYTE *)this + 61) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::widget_not_found_from_protocol", a2);
    if ( *(_BYTE *)(v4 + 152) != v5 )
      return;
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = 9;
    goto LABEL_32;
  }
  if ( *((_DWORD *)this + 4) == 1 )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::widget_customization_size_small", a2);
    if ( *(_BYTE *)(v4 + 152) != v7 )
      return;
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = v6;
    goto LABEL_32;
  }
  if ( *((_BYTE *)this + 56) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::widget_render_empty", a2);
    if ( *(_BYTE *)(v4 + 152) != v8 )
      return;
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = 2;
    goto LABEL_32;
  }
  if ( !*((_BYTE *)this + 57) )
  {
    if ( !*((_BYTE *)this + 58) )
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::widget_customization_window_not_closed", a2);
      if ( *(_BYTE *)(v4 + 152) != v12 )
        return;
      *(_BYTE *)(v4 + 152) = 3;
      *(_WORD *)(v4 + 154) = 4;
      goto LABEL_32;
    }
    if ( *((_BYTE *)this + 60) )
    {
      if ( *((_BYTE *)this + 59) )
      {
        v3 = tip2::details::reason_string(
               (tip2::details *)"reason::widget_customization_action_invoked_after_protocol",
               a2);
        if ( *(_BYTE *)(v4 + 152) != v14 )
          return;
        *(_WORD *)(v4 + 154) = 7;
LABEL_31:
        *(_BYTE *)(v4 + 152) = v13;
LABEL_32:
        *(_QWORD *)(v4 + 160) = v3;
        return;
      }
    }
    else if ( *((_BYTE *)this + 59) )
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::widget_customization_action_invoked", a2);
      if ( *(_BYTE *)(v4 + 152) != v15 )
        return;
      *(_WORD *)(v4 + 154) = 5;
      goto LABEL_31;
    }
    if ( *((_BYTE *)this + 60) )
    {
      v3 = tip2::details::reason_string(
             (tip2::details *)"reason::widget_customization_window_closed_after_protocol",
             a2);
      if ( *(_BYTE *)(v4 + 152) != v16 )
        return;
      *(_WORD *)(v4 + 154) = 8;
    }
    else
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::widget_customization_window_closed", a2);
      if ( *(_BYTE *)(v4 + 152) != v17 )
        return;
      *(_WORD *)(v4 + 154) = 6;
    }
    goto LABEL_31;
  }
  v10 = tip2::details::reason_string((tip2::details *)"reason::widget_render_create_view_failed", a2);
  if ( *(_BYTE *)(v9 + 152) == v11 )
  {
    *(_QWORD *)(v9 + 160) = v10;
    *(_BYTE *)(v9 + 152) = 3;
    *(_WORD *)(v9 + 154) = 3;
  }
}
