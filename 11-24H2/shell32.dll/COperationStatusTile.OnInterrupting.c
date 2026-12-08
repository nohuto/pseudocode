/*
 * XREFs of ?OnInterrupting@COperationStatusTile@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z
 *     ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnInterrupting(COperationStatusTile *this)
{
  COperationStatusTile *v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  int v7; // eax
  __int64 v8; // rbx
  unsigned __int16 v9; // ax
  __int64 v10; // rbp
  __int64 v11; // rbx
  unsigned __int16 v12; // ax
  __int64 v13; // rax
  CopyTileAnimationUtils *v14; // rcx
  struct DirectUI::Element *v15; // r8
  __int64 v16; // rdx
  struct DirectUI::Element *v17; // r8
  COperationStatusTileRateChart *v18; // rbx
  COperationStatusTile *v19; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v19 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v19) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0qq_EtwEventWriteTransfer(
        v3,
        &OperationManager_Interrupted_Info,
        *((unsigned int *)this + 41),
        *((_DWORD *)this + 40));
    }
    v4 = *((_QWORD *)this + 12);
    v5 = StrToID((__int64)L"eltInterruptPane");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    v7 = DirectUI::Element::Add(Descendent, *((_QWORD *)this + 39));
    *((_QWORD *)this + 39) = 0LL;
    if ( v7 >= 0 )
    {
      if ( *((_BYTE *)this + 464) )
      {
        v8 = *((_QWORD *)this + 12);
        v9 = StrToID((__int64)L"eltRegularTile");
        v10 = DirectUI::Element::FindDescendent(v8, v9);
        v11 = *((_QWORD *)this + 12);
        v12 = StrToID((__int64)L"eltInterruptPane");
        v13 = DirectUI::Element::FindDescendent(v11, v12);
        LOBYTE(v14) = 1;
        if ( (int)CopyTileAnimationUtils::ShowAnimationElement(v14, v13, v15) >= 0 )
        {
          CopyTileAnimationUtils::ShowAnimationElement(0LL, v10, v17);
        }
        COperationStatusTile::_ExecuteOnDisplay(v2, v16);
      }
      if ( (int)COperationStatusTile::_StartAnimation((__int64)v2, 2u) < 0 )
      {
        COperationStatusTile::_CompleteSwitchToInterrupt(v2, 0LL);
      }
      COperationStatusTileProgressTimer::_SuspendCore(*((COperationStatusTileProgressTimer **)this + 16), 0);
      v18 = (COperationStatusTileRateChart *)*((_QWORD *)this + 15);
      if ( !*((_BYTE *)v18 + 122) )
      {
        *((_BYTE *)v18 + 122) = 1;
        COperationStatusTileRateChart::_TryStopRefreshing(v18);
        if ( !*((_BYTE *)v18 + 904)
          && (int)COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore((__int64)v18 + 880, 1) >= 0 )
        {
          *((_BYTE *)v18 + 904) = 1;
        }
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 40LL))(*((_QWORD *)this + 38));
    }
  }
  COperationStatusTile::Release(v19);
}
