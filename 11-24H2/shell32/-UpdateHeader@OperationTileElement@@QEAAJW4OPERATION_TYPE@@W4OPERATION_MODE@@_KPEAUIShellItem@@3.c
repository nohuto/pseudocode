/*
 * XREFs of ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x1800D57A0
 * Callers:
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1800CC6E0 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1800D59A0 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 *     ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z @ 0x1800D67CC (-_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z.c)
 *     ?_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z @ 0x1801D1264 (-_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall OperationTileElement::UpdateHeader(
        DirectUI::Element **a1,
        int a2,
        int a3,
        unsigned __int64 a4,
        struct IShellItem *a5,
        struct IShellItem *a6,
        char a7)
{
  DirectUI::Element *v10; // rsi
  bool v11; // r8
  int v12; // ecx
  char *v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // ebx
  int updated; // edi
  unsigned __int16 v17; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *ContentString; // rbx
  const unsigned __int16 *AccName; // rax
  DirectUI::Value *v21; // rcx
  DirectUI::Value *v22; // rcx
  char *v24; // rdx
  __int64 v25; // rbx
  struct DirectUI::Value *v26; // [rsp+30h] [rbp-58h] BYREF
  struct DirectUI::Value *v27; // [rsp+38h] [rbp-50h] BYREF

  v10 = a1[30];
  v11 = a5 || a6;
  v12 = a7 & 2;
  if ( a3 == 1 )
  {
    v24 = (char *)&unk_1806954C0 + 12 * a2;
    if ( v11 )
      v25 = v12 != 0 ? 2 : 0;
    else
      v25 = 1LL;
    v15 = *(_DWORD *)&v24[4 * v25];
  }
  else
  {
    v13 = (char *)&unk_180666FF0 + 16 * a2;
    if ( a4 == 1 )
      v14 = v12 != 0 ? 2 : 0;
    else
      v14 = v12 != 0 ? 3LL : 1LL;
    v15 = *(_DWORD *)&v13[4 * v14];
  }
  if ( v15 == *((_DWORD *)v10 + 60) )
  {
    updated = 0;
    if ( (a7 & 1) == 0 )
      return (unsigned int)updated;
  }
  else
  {
    updated = OperationTileHeader::_InitializeHeaderStructure(v10, v15);
    if ( updated < 0 )
      return (unsigned int)updated;
    *((_DWORD *)v10 + 60) = v15;
  }
  updated = OperationTileHeader::_UpdateHeaderElementValues(v10, a4, a5, a6, (DirectUI::Element *)((char *)v10 + 248));
  if ( updated >= 0 )
  {
    v27 = 0LL;
    v26 = 0LL;
    v17 = StrToID(L"eltSummary");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v17);
    ContentString = DirectUI::Element::GetContentString(Descendent, &v26);
    AccName = DirectUI::Element::GetAccName(a1[30], &v27);
    OperationTileElement::_SetTileAccName((OperationTileElement *)a1, AccName, ContentString);
    v21 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      DirectUI::Value::Release(v21);
    }
    v22 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      DirectUI::Value::Release(v22);
    }
  }
  return (unsigned int)updated;
}
