/*
 * XREFs of ?evaluate@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXXZ @ 0x180549BE4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@EEAAXXZ @ 0x180549BD0 (-evaluate@-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@ti.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18012E5F4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest::evaluate(
        UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest *this,
        const char *a2)
{
  const char *v2; // rax
  __int64 v3; // r9
  __int64 v4; // rcx
  char v5; // r10
  __int64 v6; // r9
  char v7; // r10
  __int16 v8; // r10
  __int64 v9; // r9

  if ( *((_BYTE *)this + 36) )
  {
    if ( *((_DWORD *)this + 8) == 3 )
    {
      v2 = tip2::details::reason_string((tip2::details *)"reason::migration_markers_missing", a2);
      v4 = *(_QWORD *)(v3 + 8);
      if ( *(_BYTE *)(v4 + 152) != v5 )
        return;
      *(_BYTE *)(v4 + 152) = 3;
      *(_WORD *)(v4 + 154) = 1;
      goto LABEL_10;
    }
    if ( *((_DWORD *)this + 8) == 4 )
    {
      v2 = tip2::details::reason_string((tip2::details *)"reason::migration_markers_conflict", a2);
      v4 = *(_QWORD *)(v6 + 8);
      if ( *(_BYTE *)(v4 + 152) != v7 )
        return;
      *(_BYTE *)(v4 + 152) = 3;
      *(_WORD *)(v4 + 154) = 2;
      goto LABEL_10;
    }
  }
  v2 = tip2::details::reason_string((tip2::details *)"reason::set_success", a2);
  v4 = *(_QWORD *)(v9 + 8);
  if ( *(_BYTE *)(v4 + 152) != (_BYTE)v8 )
    return;
  *(_BYTE *)(v4 + 152) = 1;
  *(_WORD *)(v4 + 154) = v8;
LABEL_10:
  *(_QWORD *)(v4 + 160) = v2;
}
