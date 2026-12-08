/*
 * XREFs of ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z
 * Callers:
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_Dd
 *     WPP_SF_DDD
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2)
{
  __int64 v4; // r8
  unsigned int v5; // ecx
  unsigned int v6; // esi
  WPP_TRACE_CONTROL_BLOCK *v7; // r10
  int v8; // edi
  unsigned int v9; // r14d
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // esi
  int v14; // edx
  unsigned int v15; // edi
  int v16; // eax
  __int64 v18; // [rsp+20h] [rbp-48h]
  int v19; // [rsp+20h] [rbp-48h]
  unsigned int v20; // [rsp+28h] [rbp-40h]
  IndividualConflictsDialogHWNDElement *v21; // [rsp+30h] [rbp-38h] BYREF
  int v22; // [rsp+38h] [rbp-30h] BYREF

  v21 = this;
  v22 = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)&v22);
  v5 = (unsigned int)(*((_DWORD *)this + 104) - *((_DWORD *)this + 106)) >> 1;
  if ( a2 >= v5 )
  {
    v6 = a2 - v5;
    if ( a2 - v5 > *((_DWORD *)this + 102) - *((_DWORD *)this + 104) )
    {
      v6 = *((_DWORD *)this + 102) - *((_DWORD *)this + 104);
    }
  }
  else
  {
    v6 = 0;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    v20 = v6;
    v19 = *((_DWORD *)this + 105);
    WPP_SF_DDD(WPP_GLOBAL_Control->Logger, 0x37u, v4, a2, v19, v20, v21);
    v7 = WPP_GLOBAL_Control;
  }
  v8 = *((_DWORD *)this + 104);
  v9 = *((_DWORD *)this + 105);
  if ( v8 && (v10 = v9 + v8 - 1, v11 = v6 + v8 - 1, v10 >= v6) && v11 >= v9 )
  {
    v12 = *((_DWORD *)this + 105);
    if ( v9 <= v6 )
    {
      v12 = v6;
    }
    if ( v10 >= v11 )
    {
      v10 = v6 + v8 - 1;
    }
    v13 = 1;
    v14 = v10 - v12 + 1;
    if ( v14 == v8 )
    {
      if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 8) != 0 )
      {
        WPP_SF_(v7->Logger, 0x39u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
      }
      goto LABEL_32;
    }
    if ( v12 == v9 )
    {
      v9 += v14;
    }
    else if ( v12 + v14 != v9 + v8 )
    {
      v13 = -2147024809;
      goto LABEL_34;
    }
    v15 = v8 - v14;
    if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 8) != 0 )
    {
      LODWORD(v18) = v9;
      WPP_SF_Dd(v7->Logger, 0x3Au, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, v15, v18);
    }
    v16 = IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(this, v9, v15);
  }
  else
  {
    if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 8) != 0 )
    {
      LODWORD(v18) = v6;
      WPP_SF_Dd(v7->Logger, 0x38u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, v8, v18);
    }
    *((_DWORD *)this + 105) = v6;
    v16 = IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(
            this,
            1u,
            *((_DWORD *)this + 104));
  }
  v13 = v16;
  if ( v16 >= 0 )
  {
LABEL_32:
    IndividualConflictsDialogHWNDElement::_EnsureKeyFocusTileIsAtCorrectEdge(this);
    IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights(this);
    goto LABEL_37;
  }
  v7 = WPP_GLOBAL_Control;
LABEL_34:
  if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 2) != 0 )
  {
    WPP_SF_d(v7->Logger, 0x3Bu, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, v13);
  }
LABEL_37:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v21);
  return v13;
}
