/*
 * XREFs of ?PropVariantClear@details@tip2@@YAJPEAUtagPROPVARIANT@@@Z @ 0x180151CC0
 * Callers:
 *     ??_Gtest_flag@tip2@@QEAAPEAXI@Z @ 0x18014F6FC (--_Gtest_flag@tip2@@QEAAPEAXI@Z.c)
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x1801533BC (-get_or_add_flag_under_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z.c)
 *     ?set_value@test_flag@tip2@@QEAAXPEBG@Z @ 0x1801543B4 (-set_value@test_flag@tip2@@QEAAXPEBG@Z.c)
 * Callees:
 *     CoTaskMemFree @ 0x18003F29C (CoTaskMemFree.c)
 */

__int64 __fastcall tip2::details::PropVariantClear(tip2::details *this, struct tagPROPVARIANT *a2)
{
  unsigned int v4; // edi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  bool v13; // zf
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  void *v20; // rcx

  if ( !this )
    return 0LL;
  v4 = 0;
  if ( *(_WORD *)this > 0x40u )
  {
    if ( *(_WORD *)this != 72 )
    {
      if ( *(_WORD *)this != 4095 )
      {
        v13 = *(_WORD *)this == 0xFFFF;
        goto LABEL_30;
      }
      v20 = (void *)*((_QWORD *)this + 2);
LABEL_24:
      if ( v20 )
        CoTaskMemFree(v20);
      goto LABEL_26;
    }
LABEL_23:
    v20 = (void *)*((_QWORD *)this + 1);
    goto LABEL_24;
  }
  if ( *(_WORD *)this == 64 )
    goto LABEL_26;
  v5 = *(unsigned __int16 *)this;
  if ( *(_WORD *)this > 0xBu )
  {
    v14 = v5 - 16;
    if ( !v14 )
      goto LABEL_26;
    v15 = v14 - 1;
    if ( !v15 )
      goto LABEL_26;
    v16 = v15 - 1;
    if ( !v16 )
      goto LABEL_26;
    v17 = v16 - 1;
    if ( !v17 )
      goto LABEL_26;
    v18 = v17 - 1;
    if ( !v18 )
      goto LABEL_26;
    v19 = v18 - 1;
    if ( !v19 )
      goto LABEL_26;
    if ( (unsigned int)(v19 - 9) > 1 )
      goto LABEL_31;
    goto LABEL_23;
  }
  if ( *(_WORD *)this == 11 )
    goto LABEL_26;
  if ( !v5 )
    goto LABEL_26;
  v6 = v5 - 1;
  if ( !v6 )
    goto LABEL_26;
  v7 = v6 - 1;
  if ( !v7 )
    goto LABEL_26;
  v8 = v7 - 1;
  if ( !v8 )
    goto LABEL_26;
  v9 = v8 - 1;
  if ( !v9 )
    goto LABEL_26;
  v10 = v9 - 1;
  if ( !v10 )
    goto LABEL_26;
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_26;
  v12 = v11 - 1;
  if ( !v12 )
    goto LABEL_26;
  v13 = v12 == 3;
LABEL_30:
  if ( !v13 )
LABEL_31:
    v4 = -2147286953;
LABEL_26:
  *(_OWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  return v4;
}
