/*
 * XREFs of ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z
 * Callers:
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z
 * Callees:
 *     ?_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z
 *     ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall OperationTileElement::UpdateHeader(
        __int64 *a1,
        int a2,
        int a3,
        __int64 a4,
        struct IShellItem *a5,
        struct IShellItem *a6,
        char a7)
{
  _DWORD *v10; // rsi
  bool v11; // r8
  int v12; // ecx
  char *v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // ebx
  int updated; // edi
  unsigned __int16 v17; // ax
  __int64 Descendent; // rax
  const unsigned __int16 *ContentString; // rbx
  const unsigned __int16 *AccName; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  char *v24; // rdx
  __int64 v25; // rbx
  __int64 v26; // [rsp+30h] [rbp-58h] BYREF
  __int64 v27; // [rsp+38h] [rbp-50h] BYREF

  v10 = (_DWORD *)a1[30];
  v11 = a5 || a6;
  v12 = a7 & 2;
  if ( a3 == 1 )
  {
    v24 = (char *)&unk_1806954C0 + 12 * a2;
    if ( v11 )
    {
      v25 = v12 != 0 ? 2 : 0;
    }
    else
    {
      v25 = 1LL;
    }
    v15 = *(_DWORD *)&v24[4 * v25];
  }
  else
  {
    v13 = (char *)&unk_180666FF0 + 16 * a2;
    if ( a4 == 1 )
    {
      v14 = v12 != 0 ? 2 : 0;
    }
    else
    {
      v14 = v12 != 0 ? 3LL : 1LL;
    }
    v15 = *(_DWORD *)&v13[4 * v14];
  }
  if ( v15 == v10[60] )
  {
    updated = 0;
    if ( (a7 & 1) == 0 )
    {
      return (unsigned int)updated;
    }
  }
  else
  {
    updated = OperationTileHeader::_InitializeHeaderStructure((OperationTileHeader *)v10, v15);
    if ( updated < 0 )
    {
      return (unsigned int)updated;
    }
    v10[60] = v15;
  }
  updated = OperationTileHeader::_UpdateHeaderElementValues(
              (OperationTileHeader *)v10,
              a4,
              a5,
              a6,
              (const struct OperationTileHeaderPart *)(v10 + 62));
  if ( updated >= 0 )
  {
    v27 = 0LL;
    v26 = 0LL;
    v17 = StrToID((__int64)L"eltSummary");
    Descendent = DirectUI::Element::FindDescendent((__int64)a1, v17);
    ContentString = (const unsigned __int16 *)DirectUI::Element::GetContentString(Descendent, (__int64)&v26);
    AccName = (const unsigned __int16 *)DirectUI::Element::GetAccName(a1[30], (__int64)&v27);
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
