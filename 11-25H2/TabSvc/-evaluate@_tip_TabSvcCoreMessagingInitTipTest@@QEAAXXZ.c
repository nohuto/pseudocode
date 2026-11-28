/*
 * XREFs of ?evaluate@_tip_TabSvcCoreMessagingInitTipTest@@QEAAXXZ @ 0x18002DBE4
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@EEAAXXZ @ 0x18002D9A0 (-evaluate@-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18002EEDC (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_TabSvcCoreMessagingInitTipTest::evaluate(
        _tip_TabSvcCoreMessagingInitTipTest *this,
        const char *a2)
{
  __int64 v2; // r9
  const char *v3; // rax
  __int64 v4; // r9
  char v5; // r10
  int v6; // eax
  char v7; // r10
  char v8; // r10

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 16385;
    goto LABEL_21;
  }
  if ( *((_BYTE *)this + 29) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::shutdown_before_initialization", a2);
    if ( *(_BYTE *)(v4 + 152) != v5 )
      return;
    *(_WORD *)(v4 + 154) = 3;
LABEL_7:
    *(_BYTE *)(v4 + 152) = 1;
    goto LABEL_8;
  }
  if ( *((_BYTE *)this + 28) )
  {
    v6 = *((_DWORD *)this + 4);
    if ( v6 == 258 )
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::completed_after_startup_timeout", a2);
      if ( *(_BYTE *)(v4 + 152) != v7 )
        return;
      *(_BYTE *)(v4 + 152) = 1;
      *(_WORD *)(v4 + 154) = 1;
LABEL_8:
      *(_QWORD *)(v4 + 160) = v3;
      return;
    }
    if ( v6 )
    {
      v3 = tip2::details::reason_string((tip2::details *)"reason::completed_after_startup_wait_failure", a2);
      if ( *(_BYTE *)(v4 + 152) != v8 )
        return;
      *(_WORD *)(v4 + 154) = 2;
      goto LABEL_7;
    }
  }
  else if ( *(_QWORD *)(v2 + 80) )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 0x4000;
    goto LABEL_21;
  }
  if ( *(_BYTE *)(v2 + 152) )
    return;
  *(_WORD *)(v2 + 154) = 0x8000;
  *(_BYTE *)(v2 + 152) = 1;
LABEL_21:
  *(_QWORD *)(v2 + 160) = 0LL;
}
