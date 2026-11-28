/*
 * XREFs of ?evaluate@_tip_CreateBacklightServerTipTest@@QEAAXXZ @ 0x18002DA40
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@EEAAXXZ @ 0x18002D980 (-evaluate@-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18002EEDC (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_CreateBacklightServerTipTest::evaluate(_tip_CreateBacklightServerTipTest *this, const char *a2)
{
  __int64 v2; // r9
  const char *v3; // rax
  __int64 v4; // r9
  char v5; // r11
  char v6; // r10
  char v7; // r11
  char v8; // r10
  __int16 v9; // r11
  char v10; // r10
  int v11; // eax
  char v12; // r10
  char v13; // r11
  char v14; // r10

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 16385;
    goto LABEL_26;
  }
  if ( *((_DWORD *)this + 4) != 3 )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::not_windows_client", a2);
    if ( *(_BYTE *)(v4 + 152) )
      return;
    *(_WORD *)(v4 + 154) = 0;
LABEL_7:
    *(_BYTE *)(v4 + 152) = 1;
    goto LABEL_8;
  }
  if ( *((_BYTE *)this + 20) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::multiple_creations", a2);
    if ( *(_BYTE *)(v4 + 152) != v6 )
      return;
    *(_BYTE *)(v4 + 152) = v5;
    *(_WORD *)(v4 + 154) = 1;
    goto LABEL_8;
  }
  if ( *((_DWORD *)this + 6) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::creation_failed", a2);
    if ( *(_BYTE *)(v4 + 152) != v8 )
      return;
    *(_BYTE *)(v4 + 152) = v7;
    *(_WORD *)(v4 + 154) = 2;
    goto LABEL_8;
  }
  if ( *((_DWORD *)this + 7) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::start_failed", a2);
    if ( *(_BYTE *)(v4 + 152) != v10 )
      return;
    *(_BYTE *)(v4 + 152) = v9;
    *(_WORD *)(v4 + 154) = v9;
    goto LABEL_8;
  }
  v11 = *((_DWORD *)this + 8);
  if ( v11 == -2147221164 )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::backlightserver_not_registered", a2);
    if ( *(_BYTE *)(v4 + 152) != v12 )
      return;
    *(_WORD *)(v4 + 154) = 5;
    goto LABEL_7;
  }
  if ( v11 )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::exception_caught", a2);
    if ( *(_BYTE *)(v4 + 152) != v14 )
      return;
    *(_BYTE *)(v4 + 152) = v13;
    *(_WORD *)(v4 + 154) = 4;
LABEL_8:
    *(_QWORD *)(v4 + 160) = v3;
    return;
  }
  if ( *(_BYTE *)(v2 + 152) )
    return;
  *(_BYTE *)(v2 + 152) = 1;
  *(_WORD *)(v2 + 154) = 0x8000;
LABEL_26:
  *(_QWORD *)(v2 + 160) = 0LL;
}
