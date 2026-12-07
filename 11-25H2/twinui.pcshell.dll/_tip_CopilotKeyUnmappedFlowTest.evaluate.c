/*
 * XREFs of ?evaluate@_tip_CopilotKeyUnmappedFlowTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

void __fastcall _tip_CopilotKeyUnmappedFlowTest::evaluate(_tip_CopilotKeyUnmappedFlowTest *this, const char *a2)
{
  __int64 v2; // r9
  const char *v3; // rax
  __int64 v4; // r9
  char v5; // r10
  __int64 v6; // r9
  const char *v7; // r11
  char v8; // r10
  char v9; // r10

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
    {
      return;
    }
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 16385;
LABEL_19:
    *(_QWORD *)(v2 + 160) = 0LL;
    return;
  }
  if ( *(_QWORD *)(v2 + 80) )
  {
    if ( *(_BYTE *)(v2 + 152) )
    {
      return;
    }
    *(_BYTE *)(v2 + 152) = 3;
    *(_WORD *)(v2 + 154) = 0x4000;
    goto LABEL_19;
  }
  if ( *((_BYTE *)this + 29) )
  {
    v3 = tip2::details::reason_string((tip2::details *)"reason::appLaunchFailed", a2);
    if ( *(_BYTE *)(v4 + 152) != v5 )
    {
      return;
    }
    *(_WORD *)(v4 + 154) = 2;
    goto LABEL_10;
  }
  if ( !*((_BYTE *)this + 27) )
  {
    if ( !*((_BYTE *)this + 28) )
    {
      if ( *(_BYTE *)(v2 + 152) )
      {
        return;
      }
      *(_BYTE *)(v2 + 152) = 1;
      *(_WORD *)(v2 + 154) = 0x8000;
      goto LABEL_19;
    }
    v3 = tip2::details::reason_string((tip2::details *)"reason::promptSuppressionFailed", a2);
    if ( *(_BYTE *)(v4 + 152) != v9 )
    {
      return;
    }
    *(_WORD *)(v4 + 154) = 4;
LABEL_10:
    *(_BYTE *)(v4 + 152) = 3;
    *(_QWORD *)(v4 + 160) = v3;
    return;
  }
  v7 = tip2::details::reason_string((tip2::details *)"reason::keyMappingUpdateFailed", a2);
  if ( *(_BYTE *)(v6 + 152) == v8 )
  {
    *(_QWORD *)(v6 + 160) = v7;
    *(_BYTE *)(v6 + 152) = 3;
    *(_WORD *)(v6 + 154) = 3;
  }
}
