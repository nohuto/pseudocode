/*
 * XREFs of ?evaluate@_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@QEAAXXZ @ 0x1805E23C4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@EEAAXXZ @ 0x1805E23B0 (-evaluate@-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@d.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18012E5F4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest::evaluate(
        AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest *this,
        const char *a2)
{
  __int64 v2; // r9
  const char *v3; // rax
  __int64 v4; // r9
  char v5; // r10

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 16385;
LABEL_12:
    *(_QWORD *)(v2 + 160) = 0LL;
    return;
  }
  if ( *(_QWORD *)(v2 + 80) )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 0x4000;
    goto LABEL_12;
  }
  if ( !*((_BYTE *)this + 21) )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_BYTE *)(v2 + 152) = 1;
    *(_WORD *)(v2 + 154) = 0x8000;
    goto LABEL_12;
  }
  v3 = tip2::details::reason_string((tip2::details *)"reason::both_marker_present", a2);
  if ( *(_BYTE *)(v4 + 152) == v5 )
  {
    *(_BYTE *)(v4 + 152) = 3;
    *(_WORD *)(v4 + 154) = 4;
    *(_QWORD *)(v4 + 160) = v3;
  }
}
