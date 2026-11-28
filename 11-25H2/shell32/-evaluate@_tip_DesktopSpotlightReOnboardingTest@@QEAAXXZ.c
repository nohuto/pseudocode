/*
 * XREFs of ?evaluate@_tip_DesktopSpotlightReOnboardingTest@@QEAAXXZ @ 0x180512E64
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@EEAAXXZ @ 0x180512E30 (-evaluate@-$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_DesktopSpotlightReOnboardingTest::evaluate(
        _tip_DesktopSpotlightReOnboardingTest *this,
        const char *a2)
{
  __int64 v2; // r9
  const char *v3; // rax
  __int64 v4; // r9
  char v5; // r10
  __int16 v6; // r10
  char v7; // r10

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
    if ( *((_BYTE *)this + 16) )
    {
      if ( *((_BYTE *)this + 17) )
      {
        v3 = tip2::details::reason_string((tip2::details *)"status::ReonboardingAttemptMade", a2);
        if ( *(_BYTE *)(v4 + 152) != v7 )
          return;
        *(_BYTE *)(v4 + 152) = 1;
        *(_WORD *)(v4 + 154) = 2;
      }
      else
      {
        v3 = tip2::details::reason_string((tip2::details *)"status::CurrentImageNotInstalledApp", a2);
        if ( *(_BYTE *)(v4 + 152) != (_BYTE)v6 )
          return;
        *(_BYTE *)(v4 + 152) = 4;
        *(_WORD *)(v4 + 154) = v6;
      }
    }
    else
    {
      v3 = tip2::details::reason_string((tip2::details *)"status::SpotlightNotDisabled", a2);
      if ( *(_BYTE *)(v4 + 152) != v5 )
        return;
      *(_BYTE *)(v4 + 152) = 4;
      *(_WORD *)(v4 + 154) = 1;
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
