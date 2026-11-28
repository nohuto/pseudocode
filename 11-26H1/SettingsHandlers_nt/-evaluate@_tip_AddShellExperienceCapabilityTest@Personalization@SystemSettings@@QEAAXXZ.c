/*
 * XREFs of ?evaluate@_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@QEAAXXZ @ 0x180170644
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@EEAAXXZ @ 0x180170550 (-evaluate@-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18008ED54 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest::evaluate(
        SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest *this,
        const char *a2)
{
  __int64 v2; // r8
  int v3; // eax
  tip2::details *v4; // rax
  __int64 v5; // r8
  __int16 v6; // r11
  __int16 v7; // r9

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 16385;
    goto LABEL_4;
  }
  v3 = *((_DWORD *)this + 4);
  switch ( v3 )
  {
    case 5:
      v4 = tip2::details::reason_string((tip2::details *)"reason::error_access_denied", a2);
      if ( *(_BYTE *)(v5 + 152) )
        return;
      *(_BYTE *)(v5 + 152) = 3;
      *(_WORD *)(v5 + 154) = 1;
      goto LABEL_24;
    case 2:
      v4 = tip2::details::reason_string((tip2::details *)"reason::error_file_not_found", a2);
      if ( *(_BYTE *)(v5 + 152) )
        return;
      *(_BYTE *)(v5 + 152) = 3;
      *(_WORD *)(v5 + 154) = v6;
      goto LABEL_24;
    case 3:
      v4 = tip2::details::reason_string((tip2::details *)"reason::error_fail_create_registry", a2);
      if ( *(_BYTE *)(v5 + 152) )
        return;
      *(_WORD *)(v5 + 154) = 4;
LABEL_23:
      *(_BYTE *)(v5 + 152) = v7;
LABEL_24:
      *(_QWORD *)(v5 + 160) = v4;
      return;
    case 1336:
    case 8:
      v4 = tip2::details::reason_string((tip2::details *)"reason::error_modifying_acl", a2);
      if ( *(_BYTE *)(v5 + 152) )
        return;
      *(_WORD *)(v5 + 154) = v7;
      goto LABEL_23;
  }
  if ( v3 < 0 )
  {
    v4 = tip2::details::reason_string((tip2::details *)"reason::error_fail_add_capability", a2);
    if ( *(_BYTE *)(v5 + 152) )
      return;
    *(_WORD *)(v5 + 154) = 5;
    goto LABEL_23;
  }
  if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_BYTE *)(v2 + 152) = 1;
    *(_WORD *)(v2 + 154) = 0x8000;
LABEL_4:
    *(_QWORD *)(v2 + 160) = 0LL;
  }
}
