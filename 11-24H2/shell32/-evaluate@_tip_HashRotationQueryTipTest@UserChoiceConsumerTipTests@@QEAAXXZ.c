/*
 * XREFs of ?evaluate@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAAXXZ @ 0x1805DC804
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@EEAAXXZ @ 0x1805DC7D0 (-evaluate@-$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18012E5F4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest::evaluate(
        UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *this,
        const char *a2)
{
  __int64 v2; // r9
  int v3; // eax
  const char *v4; // rax
  __int64 v5; // r9
  __int16 v6; // r10
  char *v7; // rcx
  __int16 v8; // r11
  char v9; // r10
  __int16 v10; // r11
  char v11; // r10
  __int16 v12; // bx
  char *v13; // rcx
  char v14; // r10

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
  v3 = *((_DWORD *)this + 9);
  switch ( v3 )
  {
    case 0:
      v4 = tip2::details::reason_string((tip2::details *)"reason::query_valid", a2);
      if ( *(_BYTE *)(v5 + 152) != (_BYTE)v6 )
        return;
      *(_BYTE *)(v5 + 152) = 1;
      *(_WORD *)(v5 + 154) = v6;
      goto LABEL_25;
    case 2:
      v7 = "reason::query_missing";
LABEL_9:
      v4 = tip2::details::reason_string((tip2::details *)v7, a2);
      if ( *(_BYTE *)(v5 + 152) != v9 )
        return;
      *(_BYTE *)(v5 + 152) = 1;
      *(_WORD *)(v5 + 154) = v8;
      goto LABEL_25;
    case 5:
      v7 = "reason::query_not_migrated";
      goto LABEL_9;
    case 3:
      v4 = tip2::details::reason_string((tip2::details *)"reason::query_invalid_hash", a2);
      if ( *(_BYTE *)(v5 + 152) != v11 )
        return;
      *(_WORD *)(v5 + 154) = v10;
      goto LABEL_24;
  }
  v12 = 4;
  if ( v3 == 4 )
  {
    v13 = "reason::query_internal_failure";
  }
  else
  {
    v12 = 6;
    if ( v3 == 6 )
    {
      v13 = "reason::query_marker_conflict";
    }
    else
    {
      v12 = 1;
      if ( v3 != 1 )
        return;
      v13 = "reason::query_unknown";
    }
  }
  v4 = tip2::details::reason_string((tip2::details *)v13, a2);
  if ( *(_BYTE *)(v5 + 152) == v14 )
  {
    *(_WORD *)(v5 + 154) = v12;
LABEL_24:
    *(_BYTE *)(v5 + 152) = v10;
LABEL_25:
    *(_QWORD *)(v5 + 160) = v4;
  }
}
