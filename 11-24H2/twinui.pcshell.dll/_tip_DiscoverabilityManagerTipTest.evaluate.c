/*
 * XREFs of ?evaluate@_tip_DiscoverabilityManagerTipTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_DiscoverabilityManagerTipTest::evaluate(_tip_DiscoverabilityManagerTipTest *this, const char *a2)
{
  const char *v2; // rdx
  char v3; // r10
  const char *v4; // r8
  const char *v5; // rax
  __int64 v6; // rax
  const char *v7; // rax
  __int64 v8; // r9
  __int64 v9; // rdx
  char v10; // r11
  __int64 v11; // r9
  char v12; // r11
  __int64 v13; // r9
  char v14; // r11
  __int64 v15; // r9
  char v16; // r11
  __int64 v17; // r9
  char v18; // r11
  __int64 v19; // r9
  char v20; // r11
  __int64 v21; // r9
  char v22; // r11
  __int64 v23; // r9
  char v24; // r11
  __int64 v25; // rax

  if ( *((_BYTE *)this + 16) )
  {
    v2 = "reason::failedToInitializeComponent";
    v3 = 114;
    v4 = "reason::failedToInitializeComponent";
    do
    {
      v5 = ++v2;
      if ( v3 != 58 )
      {
        v5 = v4;
      }
      v3 = *v2;
      v4 = v5;
    }
    while ( *v2 );
    v6 = *((_QWORD *)this + 1);
    if ( !*(_BYTE *)(v6 + 152) )
    {
      *(_BYTE *)(v6 + 152) = 3;
      *(_WORD *)(v6 + 154) = 0;
      *(_QWORD *)(v6 + 160) = v4;
    }
    return;
  }
  if ( *((_BYTE *)this + 17) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::failedToGetAvailableDeviceInformation", a2);
    v9 = *(_QWORD *)(v8 + 8);
    if ( *(_BYTE *)(v9 + 152) != v10 )
    {
      return;
    }
    *(_WORD *)(v9 + 154) = 1;
LABEL_11:
    *(_BYTE *)(v9 + 152) = 3;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 18) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::failedToSubscribeApplicationView", a2);
    v9 = *(_QWORD *)(v11 + 8);
    if ( *(_BYTE *)(v9 + 152) != v12 )
    {
      return;
    }
    *(_WORD *)(v9 + 154) = 2;
    goto LABEL_11;
  }
  if ( *((_BYTE *)this + 19) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::failedGetViews", a2);
    v9 = *(_QWORD *)(v13 + 8);
    if ( *(_BYTE *)(v9 + 152) != v14 )
    {
      return;
    }
    *(_BYTE *)(v9 + 152) = 3;
    *(_WORD *)(v9 + 154) = 3;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 20) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::failedGetViewCount", a2);
    v9 = *(_QWORD *)(v15 + 8);
    if ( *(_BYTE *)(v9 + 152) != v16 )
    {
      return;
    }
    *(_WORD *)(v9 + 154) = 4;
    goto LABEL_11;
  }
  if ( *((_BYTE *)this + 21) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::ignoreIfMiracastNotAvailable", a2);
    v9 = *(_QWORD *)(v17 + 8);
    if ( *(_BYTE *)(v9 + 152) != v18 )
    {
      return;
    }
    *(_BYTE *)(v9 + 152) = 4;
    *(_WORD *)(v9 + 154) = 5;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 22) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::ignoreIfCampaignThresholdNotMet", a2);
    v9 = *(_QWORD *)(v19 + 8);
    if ( *(_BYTE *)(v9 + 152) != v20 )
    {
      return;
    }
    *(_BYTE *)(v9 + 152) = 4;
    *(_WORD *)(v9 + 154) = 6;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 23) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::succeedIfSubscribed", a2);
    v9 = *(_QWORD *)(v21 + 8);
    if ( *(_BYTE *)(v9 + 152) != v22 )
    {
      return;
    }
    *(_BYTE *)(v9 + 152) = 1;
    *(_WORD *)(v9 + 154) = 7;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 24) )
  {
    v7 = tip2::details::reason_string((tip2::details *)"reason::succeedIfCampaignInvoked", a2);
    v9 = *(_QWORD *)(v23 + 8);
    if ( *(_BYTE *)(v9 + 152) != v24 )
    {
      return;
    }
    *(_BYTE *)(v9 + 152) = 1;
    *(_WORD *)(v9 + 154) = 8;
LABEL_12:
    *(_QWORD *)(v9 + 160) = v7;
    return;
  }
  v25 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)(v25 + 80) )
  {
    if ( *(_BYTE *)(v25 + 152) )
    {
      return;
    }
    *(_BYTE *)(v25 + 152) = 3;
    *(_WORD *)(v25 + 154) = 0x4000;
  }
  else if ( (*(_DWORD *)(v25 + 56) & 0x200) != 0 )
  {
    if ( *(_BYTE *)(v25 + 152) )
    {
      return;
    }
    *(_BYTE *)(v25 + 152) = 1;
    *(_WORD *)(v25 + 154) = 0x8000;
  }
  else
  {
    if ( *(_BYTE *)(v25 + 152) )
    {
      return;
    }
    *(_BYTE *)(v25 + 152) = 3;
    *(_WORD *)(v25 + 154) = 16385;
  }
  *(_QWORD *)(v25 + 160) = 0LL;
}
