/*
 * XREFs of ?evaluate@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@QEAAXXZ @ 0x1803ECFE4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@EEAAXXZ @ 0x1803ECFD0 (-evaluate@-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?IsKnownSupportedNamespace@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@CA_NW4ModernPropertySheetManagerType@2@AEBU_GUID@@@Z @ 0x1803EA444 (-IsKnownSupportedNamespace@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@CA_NW4Mode.c)
 */

void __fastcall PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest::evaluate(
        PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest *this)
{
  const char *v2; // rdx
  const char *v3; // rax
  __int64 v4; // rdx
  char v5; // r10
  char v6; // r10
  __int64 v7; // r9
  const char *v8; // rax
  __int64 v9; // r9
  char v10; // r10
  char v11; // r10

  if ( PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest::IsKnownSupportedNamespace(
         *((_WORD *)this + 10),
         (_QWORD *)this + 3) )
  {
    v7 = *((_QWORD *)this + 1);
    if ( (*(_DWORD *)(v7 + 56) & 0x200) != 0 )
    {
      if ( *((int *)this + 4) >= 0 )
      {
        v8 = tip2::details::reason_string((tip2::details *)"reason::launch_succeeded", v2);
        if ( *(_BYTE *)(v9 + 152) != v11 )
          return;
        *(_BYTE *)(v9 + 152) = 1;
        *(_WORD *)(v9 + 154) = 1;
      }
      else
      {
        v8 = tip2::details::reason_string((tip2::details *)"reason::launch_failed", v2);
        if ( *(_BYTE *)(v9 + 152) != v10 )
          return;
        *(_BYTE *)(v9 + 152) = 3;
        *(_WORD *)(v9 + 154) = 2;
      }
      *(_QWORD *)(v9 + 160) = v8;
    }
    else if ( !*(_BYTE *)(v7 + 152) )
    {
      *(_BYTE *)(v7 + 152) = 3;
      *(_WORD *)(v7 + 154) = 16385;
      *(_QWORD *)(v7 + 160) = 0LL;
    }
  }
  else
  {
    if ( *((_DWORD *)this + 4) == -2147024846 )
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::unsupported_namespace_legacy_fallback", v2);
      v4 = *((_QWORD *)this + 1);
      if ( *(_BYTE *)(v4 + 152) != v5 )
        return;
      *(_BYTE *)(v4 + 152) = 4;
      *(_WORD *)(v4 + 154) = 3;
      goto LABEL_5;
    }
    v3 = tip2::details::reason_string((tip2::details *)"reason::unsupported_namespace_out_of_scope", v2);
    v4 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v4 + 152) == v6 )
    {
      *(_BYTE *)(v4 + 152) = 4;
      *(_WORD *)(v4 + 154) = 4;
LABEL_5:
      *(_QWORD *)(v4 + 160) = v3;
    }
  }
}
