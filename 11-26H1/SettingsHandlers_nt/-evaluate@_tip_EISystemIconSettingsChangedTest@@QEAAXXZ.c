/*
 * XREFs of ?evaluate@_tip_EISystemIconSettingsChangedTest@@QEAAXXZ @ 0x1800C1804
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@EEAAXXZ @ 0x1800C17D0 (-evaluate@-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18008ED54 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_EISystemIconSettingsChangedTest::evaluate(
        _tip_EISystemIconSettingsChangedTest *this,
        const char *a2)
{
  tip2::details *v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  char v5; // r9
  tip2::details *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  char v9; // r9
  __int64 v10; // rax

  if ( *((_BYTE *)this + 16) )
  {
    v2 = tip2::details::reason_string((tip2::details *)"reason::failed_to_get_new_value", a2);
    v4 = *(_QWORD *)(v3 + 8);
    if ( *(_BYTE *)(v4 + 152) == v5 )
    {
      *(_BYTE *)(v4 + 152) = 3;
      *(_WORD *)(v4 + 154) = 1;
      *(_QWORD *)(v4 + 160) = v2;
    }
  }
  else if ( *((_BYTE *)this + 17) )
  {
    v6 = tip2::details::reason_string((tip2::details *)"reason::failed_to_set_registry_value", a2);
    v8 = *(_QWORD *)(v7 + 8);
    if ( *(_BYTE *)(v8 + 152) == v9 )
    {
      *(_BYTE *)(v8 + 152) = 3;
      *(_WORD *)(v8 + 154) = 2;
      *(_QWORD *)(v8 + 160) = v6;
    }
  }
  else
  {
    v10 = *((_QWORD *)this + 1);
    if ( (*(_DWORD *)(v10 + 56) & 0x200) != 0 )
    {
      if ( *(_BYTE *)(v10 + 152) )
        return;
      *(_BYTE *)(v10 + 152) = 1;
      *(_WORD *)(v10 + 154) = 0x8000;
    }
    else
    {
      if ( *(_BYTE *)(v10 + 152) )
        return;
      *(_BYTE *)(v10 + 152) = 3;
      *(_WORD *)(v10 + 154) = 16385;
    }
    *(_QWORD *)(v10 + 160) = 0LL;
  }
}
