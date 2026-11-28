/*
 * XREFs of ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804AD340
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804AF090 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005DBD0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801248C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18025B67C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18025B6A8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x18025B708 (WPP_SF_Dd.c)
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x1804ABDDC (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndivid.c)
 *     ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1804AF040 (-_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804AF714 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeRealizedTiles(__int64 a1, int a2)
{
  int v4; // ebx
  unsigned int v5; // ecx
  int v6; // eax
  IndividualConflictsDialogHWNDElement *v7; // rcx
  _UNKNOWN **v8; // rcx
  unsigned int v9; // esi
  int v10; // eax
  IndividualConflictsDialogHWNDElement *v11; // rcx
  unsigned int cy; // eax
  unsigned int v13; // r8d
  unsigned int v14; // edx
  int v16; // [rsp+30h] [rbp-38h] BYREF
  int v17; // [rsp+34h] [rbp-34h] BYREF
  struct DirectUI::Value *v18; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 408);
  if ( v5 )
  {
    v6 = 20;
    if ( v5 < 0x14 )
      v6 = v5;
    *(_DWORD *)(a1 + 412) = v6;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
    v4 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(a1, 0xFFFFFFFF, a2, (__int64 *)(a1 + 344));
    if ( v4 < 0 )
      goto LABEL_29;
    v4 = IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
           v7,
           *(struct DirectUI::Element **)(a1 + 344),
           0);
    if ( v4 < 0 )
      goto LABEL_29;
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
        *(_DWORD *)(a1 + 412));
      v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    v9 = 0;
    if ( *(_DWORD *)(a1 + 412) )
    {
      while ( v4 >= 0 )
      {
        v10 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(a1, v9, a2, 0LL);
        v4 = v10;
        if ( ++v9 >= *(_DWORD *)(a1 + 412) )
        {
          if ( v10 < 0 )
            break;
          v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
          goto LABEL_17;
        }
      }
    }
    else
    {
LABEL_17:
      if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
        WPP_SF_((__int64)v8[2], 0x32u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
      v4 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(a1, 0xFFFFFFFF, a2, (__int64 *)(a1 + 360));
      if ( v4 >= 0 )
      {
        v4 = IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
               v11,
               *(struct DirectUI::Element **)(a1 + 360),
               0);
        if ( v4 >= 0 )
        {
          *(_DWORD *)(a1 + 436) = 0;
          *(_DWORD *)(a1 + 428) = 0;
          *(_BYTE *)(a1 + 432) = 1;
          *(_DWORD *)(a1 + 420) = 0;
          *(_DWORD *)(a1 + 416) = *(_DWORD *)(a1 + 412);
          v16 = 1;
          v17 = 103;
          SHLogicalToPhysicalDPI(0LL, 0LL, &v16);
          SHLogicalToPhysicalDPI(0LL, 0LL, &v17);
          SHLogicalToPhysicalDPI(*(HWND *)(a1 + 296), 0LL, &v16);
          SHLogicalToPhysicalDPI(*(HWND *)(a1 + 296), 0LL, &v17);
          *(_DWORD *)(a1 + 440) = v17 + v16;
          v18 = 0LL;
          cy = DirectUI::Element::GetExtent(*(DirectUI::Element **)(a1 + 328), &v18)->cy;
          v13 = *(_DWORD *)(a1 + 440);
          if ( cy >= *(_DWORD *)(a1 + 412) * v13 )
            cy = *(_DWORD *)(a1 + 412) * *(_DWORD *)(a1 + 440);
          *(_DWORD *)(a1 + 444) = cy;
          v14 = cy / v13 + 2;
          if ( v14 >= *(_DWORD *)(a1 + 416) )
            v14 = *(_DWORD *)(a1 + 416);
          *(_DWORD *)(a1 + 424) = v14;
          IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights((IndividualConflictsDialogHWNDElement *)a1);
          CValuePtr::Release(&v18);
        }
      }
    }
    DirectUI::BaseScrollViewer::SetYOffset(*(DirectUI::BaseScrollViewer **)(a1 + 328), 0);
    if ( v4 < 0 )
    {
LABEL_29:
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x33u,
          (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
          v4);
    }
  }
  return (unsigned int)v4;
}
