/*
 * XREFs of ?evaluate@_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@QEAAXXZ @ 0x1804EF194
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@EEAAXXZ @ 0x1804EEEF0 (-evaluate@-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@ti.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_SpotlightOptionsInBackgroundContextMenuTestUpdated::evaluate(
        _tip_SpotlightOptionsInBackgroundContextMenuTestUpdated *this,
        const char *a2)
{
  const char *v3; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int64 v6; // r9
  char v7; // cl
  char v8; // al
  const char *v9; // rcx
  __int64 v10; // r9
  char v11; // r10
  const char *v12; // rax
  __int64 v13; // r9
  char v14; // r10
  char v15; // r10

  if ( *((_DWORD *)this + 4) == -2147221021 )
  {
    v3 = tip2::details::reason_string((tip2::details *)"status::spotlight_disabled", a2);
    v5 = *(_QWORD *)(v4 + 8);
    if ( !*(_BYTE *)(v5 + 152) )
    {
      *(_BYTE *)(v5 + 152) = 4;
      *(_WORD *)(v5 + 154) = 1;
      *(_QWORD *)(v5 + 160) = v3;
    }
    return;
  }
  v6 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v6 + 80) )
  {
    if ( *(_BYTE *)(v6 + 152) )
      return;
    *(_BYTE *)(v6 + 152) = 3;
    *(_WORD *)(v6 + 154) = 0x4000;
LABEL_24:
    *(_QWORD *)(v6 + 160) = 0LL;
    return;
  }
  if ( (*(_DWORD *)(v6 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v6 + 152) )
      return;
    *(_BYTE *)(v6 + 152) = 3;
    *(_WORD *)(v6 + 154) = 16385;
    goto LABEL_24;
  }
  v7 = *((_BYTE *)this + 20);
  v8 = *((_BYTE *)this + 21);
  if ( v7 == v8 )
    goto LABEL_19;
  if ( !v7 )
  {
    if ( v8 )
    {
      v12 = tip2::details::reason_string((tip2::details *)"status::udk_mismatch_udk_disabled_registry_enabled", a2);
      if ( *(_BYTE *)(v13 + 152) != v14 )
        return;
      *(_BYTE *)(v13 + 152) = 3;
      *(_WORD *)(v13 + 154) = 4;
      goto LABEL_18;
    }
LABEL_19:
    if ( *((_DWORD *)this + 4) )
    {
      if ( *(_BYTE *)(v6 + 152) )
        return;
      *(_BYTE *)(v6 + 152) = 1;
      *(_WORD *)(v6 + 154) = 0x8000;
      goto LABEL_24;
    }
    v12 = tip2::details::reason_string((tip2::details *)"status::context_menu_success", a2);
    if ( *(_BYTE *)(v13 + 152) != v15 )
      return;
    *(_BYTE *)(v13 + 152) = 1;
    *(_WORD *)(v13 + 154) = 2;
LABEL_18:
    *(_QWORD *)(v13 + 160) = v12;
    return;
  }
  if ( v8 )
    goto LABEL_19;
  v9 = tip2::details::reason_string((tip2::details *)"status::udk_mismatch_udk_enabled_registry_disabled", a2);
  if ( *(_BYTE *)(v10 + 152) == v11 )
  {
    *(_QWORD *)(v10 + 160) = v9;
    *(_BYTE *)(v10 + 152) = 3;
    *(_WORD *)(v10 + 154) = 3;
  }
}
