/*
 * XREFs of ?evaluate@_tip_GraphHomeCreationTip@GraphFilesTip@@QEAAXXZ @ 0x18022D5CC
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@EEAAXXZ @ 0x180229690 (-evaluate@-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18012E5F4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall GraphFilesTip::_tip_GraphHomeCreationTip::evaluate(
        GraphFilesTip::_tip_GraphHomeCreationTip *this,
        const char *a2)
{
  __int64 v2; // r9
  int v3; // ecx
  const char *v4; // rax
  __int64 v5; // r9
  char v6; // r10
  __int16 v7; // r10

  v2 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v2 + 80) )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 0x4000;
LABEL_16:
    *(_QWORD *)(v2 + 160) = 0LL;
    return;
  }
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 16385;
    goto LABEL_16;
  }
  v3 = *((_DWORD *)this + 4);
  if ( !v3 )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_BYTE *)(v2 + 152) = 1;
    *(_WORD *)(v2 + 154) = 0x8000;
    goto LABEL_16;
  }
  if ( v3 == 1 )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::enumerated", a2);
    if ( *(_BYTE *)(v5 + 152) != (_BYTE)v7 )
      return;
    *(_BYTE *)(v5 + 152) = 1;
    *(_WORD *)(v5 + 154) = v7;
  }
  else
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::unknown", a2);
    if ( *(_BYTE *)(v5 + 152) != v6 )
      return;
    *(_BYTE *)(v5 + 152) = 3;
    *(_WORD *)(v5 + 154) = 1;
  }
  *(_QWORD *)(v5 + 160) = v4;
}
