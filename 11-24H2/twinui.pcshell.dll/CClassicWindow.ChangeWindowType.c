/*
 * XREFs of ?ChangeWindowType@CClassicWindow@@UEAA?AW4WindowChangeFlags@@W42@@Z
 * Callers:
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     CClassicWindowManager::ForEachWindow__lambda_4ba8724d16ead783db38b79f3bb71832___
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetOwner@CClassicWindow@@UEAAXPEAUIClassicWindow@@@Z
 */

__int64 __fastcall CClassicWindow::ChangeWindowType(CClassicWindow *a1, __int16 a2, __int64 a3, __int64 a4)
{
  int v4; // r14d
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebp
  unsigned int v10; // edi
  char v11; // cl
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // si
  bool v15; // zf
  unsigned __int8 v16; // bp
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // al
  int v20; // ebx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int8 v23; // bl

  v4 = *((_DWORD *)a1 + 18);
  if ( (a2 & 1) != 0 )
  {
    *((_DWORD *)a1 + 18) = v4 | 4;
  }
  else if ( (a2 & 2) != 0 )
  {
    *((_DWORD *)a1 + 18) = v4 & 0xFFFFFFFB;
    CClassicWindow::SetOwner(a1, 0LL, a3, a4);
  }
  if ( (a2 & 4) != 0 )
  {
    *((_DWORD *)a1 + 18) = *((_DWORD *)a1 + 18) & 0xFFFFFFFC | 1;
  }
  else if ( (a2 & 8) != 0 )
  {
    *((_DWORD *)a1 + 18) &= ~1u;
  }
  if ( (a2 & 0x20) != 0 )
  {
    *((_DWORD *)a1 + 18) |= 2u;
  }
  else if ( (a2 & 0x40) != 0 )
  {
    *((_DWORD *)a1 + 18) &= ~2u;
  }
  if ( (a2 & 0x200) != 0 )
  {
    *((_DWORD *)a1 + 18) |= 8u;
  }
  else if ( (a2 & 0x400) != 0 )
  {
    *((_DWORD *)a1 + 18) &= ~8u;
  }
  LOBYTE(a3) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( (a2 & 0x2000) != 0 )
  {
    *((_DWORD *)a1 + 18) |= 0x10u;
  }
  else if ( (a2 & 0x4000) != 0 )
  {
    *((_DWORD *)a1 + 18) &= ~0x10u;
  }
  v9 = *((_DWORD *)a1 + 18);
  v10 = a2 & 0x10;
  v11 = v4 ^ v9;
  if ( (((unsigned __int8)v4 ^ *((_BYTE *)a1 + 72)) & 4) != 0 )
  {
    v10 |= 2 - ((v9 & 4) != 0);
  }
  if ( (v11 & 1) != 0 )
  {
    v10 |= 4 * ((v9 & 1) == 0) + 4;
  }
  if ( (v11 & 2) != 0 )
  {
    v10 |= (v9 & 2) != 0 ? 32 : 64;
  }
  LOBYTE(v7) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v7,
    v8);
  v14 = 0;
  if ( (v9 & 0x13) != 0 && (v9 & 8) == 0 || (v15 = (v9 & 5) == 0, v16 = 0, !v15) )
  {
    v16 = 1;
  }
  LOBYTE(v12) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v12,
    v13);
  if ( (v4 & 0x13) != 0 && (v4 & 8) == 0 || (v19 = 0, (v4 & 5) != 0) )
  {
    v19 = 1;
  }
  if ( v19 != v16 )
  {
    v10 |= ((v16 ^ 1) << 7) + 128;
  }
  v20 = *((_DWORD *)a1 + 18);
  LOBYTE(v17) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v17,
    v18);
  if ( (v20 & 0x13) == 0 || (v15 = (v20 & 8) == 0, v23 = 1, !v15) )
  {
    v23 = 0;
  }
  LOBYTE(v21) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v21,
    v22);
  if ( (v4 & 0x13) != 0 && (v4 & 8) == 0 )
  {
    v14 = 1;
  }
  if ( v14 != v23 )
  {
    v10 |= ((v23 ^ 1) << 11) + 2048;
  }
  return v10;
}
