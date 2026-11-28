/*
 * XREFs of ?evaluate@_tip_TwinuiNotificationDecayShowACTest@@QEAAXXZ @ 0x18032B964
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@EEAAXXZ @ 0x18032B950 (-evaluate@-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014456C (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_TwinuiNotificationDecayShowACTest::evaluate(
        _tip_TwinuiNotificationDecayShowACTest *this,
        const char *a2)
{
  __int64 v2; // r9
  const char *v3; // rax
  __int64 v4; // r9
  char v5; // r10
  char v6; // r10
  __int16 v7; // cx
  char v8; // r10

  v2 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v2 + 80) )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_WORD *)(v2 + 154) = 0x4000;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(v2 + 56) & 0x200) != 0 )
  {
    if ( *((_BYTE *)this + 89) )
    {
      if ( *((_BYTE *)this + 88) )
      {
        v3 = tip2::details::reason_string((tip2::details *)"reason::decay_dispatched", a2);
        if ( *(_BYTE *)(v4 + 152) != v8 )
          return;
        v7 = 1;
      }
      else
      {
        v3 = tip2::details::reason_string((tip2::details *)"reason::template_type_unmapped", a2);
        if ( *(_BYTE *)(v4 + 152) != v6 )
          return;
        v7 = 2;
      }
      *(_WORD *)(v4 + 154) = v7;
      *(_BYTE *)(v4 + 152) = v7;
    }
    else
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::dispatch_not_attempted", a2);
      if ( *(_BYTE *)(v4 + 152) != v5 )
        return;
      *(_BYTE *)(v4 + 152) = 3;
      *(_WORD *)(v4 + 154) = 20;
    }
    *(_QWORD *)(v4 + 160) = v3;
  }
  else if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_WORD *)(v2 + 154) = 16385;
LABEL_4:
    *(_BYTE *)(v2 + 152) = 3;
    *(_QWORD *)(v2 + 160) = 0LL;
  }
}
