/*
 * XREFs of ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 * Callers:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z
 * Callees:
 *     WPP_SF_DDsDDDD
 */

void __fastcall IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights(IndividualConflictsDialogHWNDElement *this)
{
  int v2; // esi
  unsigned int v3; // esi
  int v4; // ecx
  unsigned int v5; // edi
  __int64 v6; // r8
  const char *v7; // rdx
  int v8; // [rsp+20h] [rbp-38h]
  int v9; // [rsp+30h] [rbp-28h]
  unsigned int v10; // [rsp+38h] [rbp-20h]
  int v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+48h] [rbp-10h]

  v2 = *((_DWORD *)this + 105) - 1;
  if ( *((_DWORD *)this + 109) != 1 )
  {
    v2 = *((_DWORD *)this + 105);
  }
  v3 = *((_DWORD *)this + 110) * v2;
  DirectUI::Element::SetHeight(*((_QWORD *)this + 42), v3);
  v4 = *((_DWORD *)this + 104);
  if ( *((_DWORD *)this + 109) )
  {
    ++v4;
  }
  v5 = *((_DWORD *)this + 110) * (*((_DWORD *)this + 102) - v4) - v3;
  DirectUI::Element::SetHeight(*((_QWORD *)this + 46), v5);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v7 = " - 1 for offscreen tile";
    if ( *((_DWORD *)this + 109) != 1 )
    {
      v7 = byte_180664B40;
    }
    v12 = *((_DWORD *)this + 104);
    v11 = *((_DWORD *)this + 102);
    v10 = v5;
    v9 = *((_DWORD *)this + 110);
    v8 = *((_DWORD *)this + 105);
    WPP_SF_DDsDDDD(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)v7, v6, v3, v8, v7, v9, v10, v11, v12);
  }
}
