/*
 * XREFs of ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x18049DC24
 * Callers:
 *     _lambda_ce920666c0d988bec68fdd67e1f7364d_::operator() @ 0x180499F38 (_lambda_ce920666c0d988bec68fdd67e1f7364d_--operator().c)
 * Callees:
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x1801C11B0 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x18049ED50 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 *     ?UnMap@CMappingData@@QEBAJKPEAK@Z @ 0x18049FD80 (-UnMap@CMappingData@@QEBAJKPEAK@Z.c)
 *     WPP_SF_DDD @ 0x1804A4F04 (WPP_SF_DDD_ea_1804A4F04.c)
 *     WPP_SF_DDd @ 0x1804A5014 (WPP_SF_DDd_ea_1804A5014.c)
 *     WPP_SF_DDs @ 0x1804A5094 (WPP_SF_DDs.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::SetConflictData(
        __int64 a1,
        int a2,
        unsigned int a3,
        const struct INDIVIDUAL_CONFLICT_FAST_DATA *a4,
        struct IShellItem *a5,
        struct IShellItem *a6)
{
  int v6; // r10d
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // r8
  int v12; // r10d
  unsigned int v13; // r11d
  IndividualConflictTileElement *ConflictTileElement; // rsi
  int v15; // r8d
  const char *v16; // rax
  unsigned int v18; // [rsp+48h] [rbp+10h] BYREF

  v6 = *(_DWORD *)(a1 + 512);
  if ( a2 == v6 && *(_BYTE *)(a1 + 516) )
  {
    v18 = 0;
    v10 = CMappingData::UnMap((CMappingData *)(a1 + 56LL * a2 + 584), a3, &v18);
    if ( v10 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_DDd(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v11, v13, v12, v10);
    }
    else
    {
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                              (IndividualConflictsDialogHWNDElement *)a1,
                              v18);
      v10 = ConflictTileElement == 0LL;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v16 = "yes";
        if ( !ConflictTileElement )
          v16 = "no";
        WPP_SF_DDs(*((_QWORD *)WPP_GLOBAL_Control + 2), 28, v15, v18, *(_DWORD *)(a1 + 512), (__int64)v16);
      }
      if ( ConflictTileElement )
        return (unsigned int)IndividualConflictTileElement::SetTileContent(
                               ConflictTileElement,
                               a4,
                               a5,
                               a6,
                               *(struct DirectUI::Value **)(a1 + 520));
    }
  }
  else
  {
    v10 = 1;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_DDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, a2, a3, v6, a2);
  }
  return v10;
}
