/*
 * XREFs of ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z
 * Callers:
 *     _lambda_39dab218442facafdc832f69bfd8c780_::operator()
 * Callees:
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z
 *     ?SetConflictItemThumbnail@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z
 *     ?UnMap@CMappingData@@QEBAJKPEAK@Z
 *     WPP_SF_DDDd
 *     WPP_SF_DDs
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::SetConflictItemThumbnail(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  int v6; // edi
  unsigned int v7; // ebx
  __int64 v8; // r8
  IndividualConflictsDialogHWNDElement *v9; // r10
  int v10; // r11d
  struct IndividualConflictTileElement *ConflictTileElement; // rdi
  __int64 v12; // r8
  const char *v13; // rax
  unsigned int v15; // [rsp+58h] [rbp+10h] BYREF

  v6 = a3;
  if ( a2 == *(_DWORD *)(a1 + 512) && *(_BYTE *)(a1 + 516) )
  {
    v15 = 0;
    v7 = CMappingData::UnMap((CMappingData *)(a1 + 56LL * a2 + 584), a3, &v15);
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_DDDd(WPP_GLOBAL_Control->Logger, 0x23u, v8, v6, a4, v10, v7);
      }
    }
    else
    {
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(v9, v15);
      v7 = ConflictTileElement == 0LL;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        v13 = "yes";
        if ( !ConflictTileElement )
        {
          v13 = "no";
        }
        WPP_SF_DDs(WPP_GLOBAL_Control->Logger, 0x22u, v12, v15, a4, v13);
      }
      if ( ConflictTileElement )
      {
        return (unsigned int)IndividualConflictTileElement::SetConflictItemThumbnail(
                               (__int64)ConflictTileElement,
                               a4,
                               a5);
      }
    }
  }
  else
  {
    v7 = 1;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
    {
      WPP_SF_DDDd(WPP_GLOBAL_Control->Logger, 0x24u, a3, a3, a4, *(_DWORD *)(a1 + 512), a2);
    }
  }
  return v7;
}
