/*
 * XREFs of ?GetSizeFromTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJW4_TDH_IN_TYPE@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180340B00
 * Callers:
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180340000 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::GetSizeFromTdhType(int a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // r9d
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_DWORD *)(a2 + 8) + 1;
  *a3 = 0;
  if ( a1 > 300 )
  {
    if ( a1 != 301 )
      goto LABEL_42;
LABEL_37:
    *a3 = v3;
    return 0LL;
  }
  if ( a1 == 300 )
  {
LABEL_40:
    *a3 = 2 * v3;
    return 0LL;
  }
  if ( a1 > 12 )
  {
    if ( a1 > 19 )
    {
      v17 = a1 - 20;
      if ( !v17 )
        goto LABEL_20;
      v18 = v17 - 1;
      if ( !v18 )
      {
LABEL_39:
        *a3 = 8;
        return 0LL;
      }
      v19 = v18 - 1;
      if ( !v19 )
        goto LABEL_40;
      v20 = v19 - 1;
      if ( !v20 )
        goto LABEL_37;
      if ( v20 != 2 )
        goto LABEL_42;
    }
    else
    {
      if ( a1 == 19 )
      {
        *a3 = 12;
        return 0LL;
      }
      v12 = a1 - 13;
      if ( !v12 )
        goto LABEL_20;
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( !v15 )
            goto LABEL_39;
          v16 = v15 - 1;
          if ( !v16 )
            goto LABEL_39;
          if ( v16 != 1 )
            goto LABEL_42;
        }
        *a3 = 16;
        return 0LL;
      }
    }
    v3 >>= 1;
    goto LABEL_37;
  }
  if ( a1 == 12 )
    goto LABEL_39;
  if ( a1 > 6 )
  {
    v8 = a1 - 7;
    if ( !v8 )
      goto LABEL_20;
    v9 = v8 - 1;
    if ( !v9 )
      goto LABEL_20;
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
          goto LABEL_42;
LABEL_20:
        *a3 = 4;
        return 0LL;
      }
    }
    goto LABEL_39;
  }
  if ( a1 == 6 )
  {
LABEL_13:
    *a3 = 2;
    return 0LL;
  }
  if ( !a1 )
    return 0LL;
  v4 = a1 - 1;
  if ( !v4 )
    goto LABEL_40;
  v5 = v4 - 1;
  if ( !v5 )
    goto LABEL_37;
  v6 = v5 - 1;
  if ( !v6 || (v7 = v6 - 1) == 0 )
  {
    *a3 = 1;
    return 0LL;
  }
  if ( v7 == 1 )
    goto LABEL_13;
LABEL_42:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2E0,
    (int)"onecore\\base\\telemetry\\utc\\include\\XmlUtils.h",
    (const char *)0x87C52436LL);
  return 2277844022LL;
}
