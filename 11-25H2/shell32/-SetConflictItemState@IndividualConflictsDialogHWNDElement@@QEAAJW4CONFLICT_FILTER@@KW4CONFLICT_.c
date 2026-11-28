/*
 * XREFs of ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804A96E4
 * Callers:
 *     _lambda_31bc95b0a96cfb88bf21bd5e871948eb_::operator() @ 0x1804A52D8 (_lambda_31bc95b0a96cfb88bf21bd5e871948eb_--operator().c)
 * Callees:
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x1801BB3D0 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ?SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804A95F4 (-SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT.c)
 *     ?UnMap@CMappingData@@QEBAJKPEAK@Z @ 0x1804AB220 (-UnMap@CMappingData@@QEBAJKPEAK@Z.c)
 *     WPP_SF_DDDd @ 0x1804B02F4 (WPP_SF_DDDd.c)
 *     WPP_SF_DDs @ 0x1804B0404 (WPP_SF_DDs.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::SetConflictItemState(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5)
{
  int v5; // r11d
  unsigned int v7; // edi
  unsigned int v8; // ebx
  __int64 v9; // r8
  IndividualConflictsDialogHWNDElement *v10; // r10
  int v11; // r11d
  struct IndividualConflictTileElement *ConflictTileElement; // rdi
  int v13; // r8d
  const char *v14; // rax
  unsigned int v16; // [rsp+58h] [rbp+10h] BYREF

  v5 = *(_DWORD *)(a1 + 512);
  v7 = a3;
  if ( a2 == v5 && *(_BYTE *)(a1 + 516) )
  {
    v16 = 0;
    v8 = CMappingData::UnMap((CMappingData *)(a1 + 56LL * a2 + 584), a3, &v16);
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_DDDd(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, v9, v7, a4, v11, v8);
    }
    else
    {
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(v10, v16);
      v8 = ConflictTileElement == 0LL;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v14 = "yes";
        if ( !ConflictTileElement )
          v14 = "no";
        WPP_SF_DDs(*((_QWORD *)WPP_GLOBAL_Control + 2), 31, v13, v16, a4, (__int64)v14);
      }
      if ( ConflictTileElement )
        return (unsigned int)IndividualConflictTileElement::SetConflictItemState((__int64)ConflictTileElement, a4, a5);
    }
  }
  else
  {
    v8 = 1;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_DDDd(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, a3, (unsigned int)a3, a4, v5, a2);
  }
  return v8;
}
