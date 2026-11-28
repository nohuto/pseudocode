/*
 * XREFs of ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803B7920
 * Callers:
 *     <none>
 * Callees:
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801B5000 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x1801BC8E4 (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1801D0AE0 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801E4B50 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x1802F5BE0 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803BA5E8 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1803BB7D0 (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ @ 0x1803BB90C (-_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803C0DE4 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnInterrupting(COperationStatusTile *this)
{
  COperationStatusTile *v2; // rsi
  __int64 v3; // rcx
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  int v7; // eax
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rbp
  DirectUI::Element *v11; // rbx
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  CopyTileAnimationUtils *v14; // rcx
  struct DirectUI::Element *v15; // r8
  struct DirectUI::Element *v16; // r8
  COperationStatusTileRateChart *v17; // rbx
  COperationStatusTile *v18; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v18 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v18) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v3,
        &OperationManager_Interrupted_Info,
        *((unsigned int *)this + 41),
        *((_DWORD *)this + 40));
    v4 = (DirectUI::Element *)*((_QWORD *)this + 12);
    v5 = StrToID(L"eltInterruptPane");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    v7 = DirectUI::Element::Add(Descendent, *((struct DirectUI::Element **)this + 39));
    *((_QWORD *)this + 39) = 0LL;
    if ( v7 >= 0 )
    {
      if ( *((_BYTE *)this + 464) )
      {
        v8 = (DirectUI::Element *)*((_QWORD *)this + 12);
        v9 = StrToID(L"eltRegularTile");
        v10 = DirectUI::Element::FindDescendent(v8, v9);
        v11 = (DirectUI::Element *)*((_QWORD *)this + 12);
        v12 = StrToID(L"eltInterruptPane");
        v13 = DirectUI::Element::FindDescendent(v11, v12);
        LOBYTE(v14) = 1;
        if ( CopyTileAnimationUtils::ShowAnimationElement(v14, v13, v15) >= 0 )
          CopyTileAnimationUtils::ShowAnimationElement(0LL, v10, v16);
        COperationStatusTile::_ExecuteOnDisplay(v2);
      }
      if ( (int)COperationStatusTile::_StartAnimation(v2, 2LL) < 0 )
        COperationStatusTile::_CompleteSwitchToInterrupt(v2, 0LL);
      COperationStatusTileProgressTimer::_SuspendCore(*((COperationStatusTileProgressTimer **)this + 16), 0);
      v17 = (COperationStatusTileRateChart *)*((_QWORD *)this + 15);
      if ( !*((_BYTE *)v17 + 122) )
      {
        *((_BYTE *)v17 + 122) = 1;
        COperationStatusTileRateChart::_TryStopRefreshing(v17);
        if ( !*((_BYTE *)v17 + 904)
          && (int)COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore((char *)v17 + 880, 1LL) >= 0 )
        {
          *((_BYTE *)v17 + 904) = 1;
        }
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 40LL))(*((_QWORD *)this + 38));
    }
  }
  COperationStatusTile::Release(v18);
}
