/*
 * XREFs of ?TIP_FailWithReason@_tip_ShowStoreSACDialogTest@TipTests@@QEAAXXZ @ 0x1801419B4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@EEAAXXZ @ 0x180143540 (-evaluate@-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18014456C (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall TipTests::_tip_ShowStoreSACDialogTest::TIP_FailWithReason(TipTests::_tip_ShowStoreSACDialogTest *this)
{
  const char *v1; // rax
  const char *v2; // rdx
  int v3; // r9d
  int v4; // r8d
  unsigned __int16 *v5; // rcx
  int v6; // r9d
  unsigned __int16 *v7; // rcx
  int v8; // r9d
  char *v9; // r8
  const char *v10; // rdx
  int v11; // ecx
  const char *v12; // rax
  __int64 v13; // r11
  __int64 v14; // rdx
  char v15; // r10
  const char *v16; // rax
  __int64 v17; // r11
  __int64 v18; // rdx
  char v19; // r10
  __int64 v20; // r11
  char v21; // r10

  v1 = (const char *)*((_QWORD *)this + 3);
  v2 = v1;
  do
  {
    v3 = *(unsigned __int16 *)&v2[(char *)L"STORE_APP_NOT_PRESENT" - v1];
    v4 = *(unsigned __int16 *)v2 - v3;
    if ( v4 )
      break;
    v2 += 2;
  }
  while ( v3 );
  if ( !v4 )
    goto LABEL_21;
  v5 = (unsigned __int16 *)*((_QWORD *)this + 3);
  do
  {
    v6 = *(unsigned __int16 *)((char *)v5 + (char *)L"PURCHASE_APP_NOT_COMPATIBLE" - v1);
    v2 = (const char *)((unsigned int)*v5 - v6);
    if ( (_DWORD)v2 )
      break;
    ++v5;
  }
  while ( v6 );
  if ( !(_DWORD)v2 )
    goto LABEL_21;
  v7 = (unsigned __int16 *)v1;
  do
  {
    v8 = *(unsigned __int16 *)((char *)v7 + (char *)L"OFFLINE" - v1);
    v2 = (const char *)((unsigned int)*v7 - v8);
    if ( (_DWORD)v2 )
      break;
    ++v7;
  }
  while ( v8 );
  if ( !(_DWORD)v2 )
  {
LABEL_21:
    v12 = tip2::details::reason_string((tip2::details *)"reason::EarlyChecksFailed", v2);
    v14 = *(_QWORD *)(v20 + 8);
    if ( *(_BYTE *)(v14 + 152) != v21 )
      return;
    *(_WORD *)(v14 + 154) = 1;
    goto LABEL_23;
  }
  v9 = (char *)((char *)L"SHOW_STORE_APP_RECOMMENDATION_FAILURE" - v1);
  do
  {
    v10 = (const char *)*(unsigned __int16 *)&v9[(_QWORD)v1];
    v11 = *(unsigned __int16 *)v1 - (_DWORD)v10;
    if ( v11 )
      break;
    v1 += 2;
  }
  while ( (_DWORD)v10 );
  if ( !v11 )
  {
    v12 = tip2::details::reason_string((tip2::details *)"reason::ShowStoreAppRecommendationsFailed", v10);
    v14 = *(_QWORD *)(v13 + 8);
    if ( *(_BYTE *)(v14 + 152) != v15 )
      return;
    *(_WORD *)(v14 + 154) = 2;
LABEL_23:
    *(_QWORD *)(v14 + 160) = v12;
    *(_BYTE *)(v14 + 152) = 3;
    return;
  }
  v16 = tip2::details::reason_string((tip2::details *)"reason::Unknown", v10);
  v18 = *(_QWORD *)(v17 + 8);
  if ( *(_BYTE *)(v18 + 152) == v19 )
  {
    *(_QWORD *)(v18 + 160) = v16;
    *(_BYTE *)(v18 + 152) = 3;
    *(_WORD *)(v18 + 154) = 3;
  }
}
