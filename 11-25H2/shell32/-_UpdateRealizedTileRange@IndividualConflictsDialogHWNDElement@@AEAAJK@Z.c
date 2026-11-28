/*
 * XREFs of ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1804AF4DC
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804A7E40 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804AC324 (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804AF090 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x180157A10 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18025B67C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18025B6A8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x18025B708 (WPP_SF_Dd.c)
 *     ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804AC3F0 (-_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804AE98C (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804AEC5C (-_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804AF714 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     WPP_SF_DDD @ 0x1804B0274 (WPP_SF_DDD_ea_1804B0274.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2)
{
  __int64 v4; // r8
  int v5; // edx
  unsigned int v6; // ecx
  unsigned int v7; // esi
  _UNKNOWN **v8; // r10
  int v9; // edi
  unsigned int v10; // r14d
  unsigned int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // esi
  int v15; // edx
  unsigned int v16; // edi
  int v17; // eax
  IndividualConflictsDialogHWNDElement *v19; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-30h] BYREF

  v19 = this;
  v20 = 0;
  DirectUI::Element::StartDefer(this, &v20);
  v6 = (unsigned int)(*((_DWORD *)this + 104) - *((_DWORD *)this + 106)) >> 1;
  if ( a2 >= v6 )
  {
    v5 = *((_DWORD *)this + 104);
    v7 = a2 - v6;
    if ( a2 - v6 > *((_DWORD *)this + 102) - v5 )
      v7 = *((_DWORD *)this + 102) - v5;
  }
  else
  {
    v7 = 0;
  }
  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_DDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, v4, a2, *((_DWORD *)this + 105), v7);
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  v9 = *((_DWORD *)this + 104);
  v10 = *((_DWORD *)this + 105);
  if ( v9 && (v11 = v10 + v9 - 1, v12 = v7 + v9 - 1, v11 >= v7) && v12 >= v10 )
  {
    v13 = *((_DWORD *)this + 105);
    if ( v10 <= v7 )
      v13 = v7;
    if ( v11 >= v12 )
      v11 = v7 + v9 - 1;
    v14 = 1;
    v15 = v11 - v13 + 1;
    if ( v15 == v9 )
    {
      if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
        WPP_SF_((__int64)v8[2], 0x39u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
      goto LABEL_32;
    }
    if ( v13 == v10 )
    {
      v10 += v15;
    }
    else if ( v13 + v15 != v10 + v9 )
    {
      v14 = -2147024809;
      goto LABEL_34;
    }
    v16 = v9 - v15;
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_Dd((__int64)v8[2], 0x3Au, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, v16);
    v17 = IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(this, v10, v16);
  }
  else
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_Dd((__int64)v8[2], 0x38u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, v9);
    *((_DWORD *)this + 105) = v7;
    v17 = IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(
            this,
            1u,
            *((_DWORD *)this + 104));
  }
  v14 = v17;
  if ( v17 >= 0 )
  {
LABEL_32:
    IndividualConflictsDialogHWNDElement::_EnsureKeyFocusTileIsAtCorrectEdge(this);
    IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights(this);
    goto LABEL_37;
  }
  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_34:
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 2) != 0 )
    WPP_SF_d((__int64)v8[2], 0x3Bu, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, v14);
LABEL_37:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v19);
  return v14;
}
