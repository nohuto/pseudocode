/*
 * XREFs of ?evaluate@_tip_LockScreenSettingsListReloadTest@@QEAAXXZ @ 0x180170C10
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@EEAAXXZ @ 0x1801705B0 (-evaluate@-$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18008ED54 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_LockScreenSettingsListReloadTest::evaluate(
        _tip_LockScreenSettingsListReloadTest *this,
        const char *a2)
{
  __int64 v2; // r8
  tip2::details *v4; // rax
  __int64 v5; // r8
  char v6; // r9
  char v7; // r9
  char v8; // r9
  char v9; // r9
  int v10; // eax
  int v11; // ecx
  __int64 v12; // r8
  tip2::details *v13; // r10
  char v14; // r9
  int v15; // eax
  char v16; // r9
  char v17; // r9
  char v18; // r9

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
  if ( *((int *)this + 18) < 0 )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::exception", a2);
    if ( *(_BYTE *)(v5 + 152) != v6 )
      return;
    *(_BYTE *)(v5 + 152) = 3;
    *(_WORD *)(v5 + 154) = 5;
LABEL_29:
    *(_QWORD *)(v5 + 160) = v4;
    return;
  }
  if ( *((_BYTE *)this + 36) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::factory_creation_failed", a2);
    if ( *(_BYTE *)(v5 + 152) != v7 )
      return;
    *(_BYTE *)(v5 + 152) = 3;
    *(_WORD *)(v5 + 154) = 1;
    goto LABEL_29;
  }
  if ( *((_BYTE *)this + 37) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::strong_ref_failed", a2);
    if ( *(_BYTE *)(v5 + 152) != v8 )
      return;
    *(_BYTE *)(v5 + 152) = 4;
    *(_WORD *)(v5 + 154) = 8;
    goto LABEL_29;
  }
  if ( *((_BYTE *)this + 38) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::widget_creation_failed", a2);
    if ( *(_BYTE *)(v5 + 152) != v9 )
      return;
    *(_BYTE *)(v5 + 152) = 3;
    *(_WORD *)(v5 + 154) = 2;
    goto LABEL_29;
  }
  v10 = *((_DWORD *)this + 6) + *((_DWORD *)this + 7);
  v11 = *((_DWORD *)this + 5);
  if ( v11 == v10 )
  {
    v15 = *((_DWORD *)this + 4);
    if ( v15 < v11 || *((_DWORD *)this + 8) == v15 - v11 )
    {
      if ( v11 )
      {
        v4 = tip2::details::reason_string((tip2::details *)"reason::widget_list_reloaded", a2);
        if ( *(_BYTE *)(v5 + 152) != v18 )
          return;
        *(_WORD *)(v5 + 154) = 7;
      }
      else
      {
        v4 = tip2::details::reason_string((tip2::details *)"reason::widget_list_cleared", a2);
        if ( *(_BYTE *)(v5 + 152) != v17 )
          return;
        *(_WORD *)(v5 + 154) = 6;
      }
      *(_BYTE *)(v5 + 152) = 1;
    }
    else
    {
      v4 = tip2::details::reason_string((tip2::details *)"reason::removed_count_mismatch", a2);
      if ( *(_BYTE *)(v5 + 152) != v16 )
        return;
      *(_BYTE *)(v5 + 152) = 3;
      *(_WORD *)(v5 + 154) = 4;
    }
    goto LABEL_29;
  }
  v13 = tip2::details::reason_string((tip2::details *)"reason::new_count_mismatch", a2);
  if ( *(_BYTE *)(v12 + 152) == v14 )
  {
    *(_QWORD *)(v12 + 160) = v13;
    *(_BYTE *)(v12 + 152) = 3;
    *(_WORD *)(v12 + 154) = 3;
  }
}
