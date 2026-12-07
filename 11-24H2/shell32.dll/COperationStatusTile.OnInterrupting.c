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
void __fastcall COperationStatusTile::OnInterrupting(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  int v8; // eax
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  __int64 v11; // rbp
  __int64 v12; // rbx
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  CopyTileAnimationUtils *v15; // rcx
  struct DirectUI::Element *v16; // r8
  __int64 v17; // rdx
  struct DirectUI::Element *v18; // r8
  COperationStatusTileRateChart *v19; // rbx
  COperationStatusTile *v20; // [rsp+30h] [rbp+8h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v20 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v20, a2, 6LL) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0qq_EtwEventWriteTransfer(
        v4,
        &OperationManager_Interrupted_Info,
        *((unsigned int *)this + 41),
        *((_DWORD *)this + 40));
    }
    v5 = *((_QWORD *)this + 12);
    v6 = StrToID((__int64)L"eltInterruptPane");
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    v8 = DirectUI::Element::Add(Descendent, *((_QWORD *)this + 39));
    *((_QWORD *)this + 39) = 0LL;
    if ( v8 >= 0 )
    {
      if ( *((_BYTE *)this + 464) )
      {
        v9 = *((_QWORD *)this + 12);
        v10 = StrToID((__int64)L"eltRegularTile");
        v11 = DirectUI::Element::FindDescendent(v9, v10);
        v12 = *((_QWORD *)this + 12);
        v13 = StrToID((__int64)L"eltInterruptPane");
        v14 = DirectUI::Element::FindDescendent(v12, v13);
        LOBYTE(v15) = 1;
        if ( (int)CopyTileAnimationUtils::ShowAnimationElement(v15, v14, v16) >= 0 )
        {
          CopyTileAnimationUtils::ShowAnimationElement(0LL, v11, v18);
        }
        COperationStatusTile::_ExecuteOnDisplay(v3, v17);
      }
      if ( (int)COperationStatusTile::_StartAnimation((__int64)v3, 2u) < 0 )
      {
        COperationStatusTile::_CompleteSwitchToInterrupt(v3, 0LL);
      }
      COperationStatusTileProgressTimer::_SuspendCore(*((COperationStatusTileProgressTimer **)this + 16), 0);
      v19 = (COperationStatusTileRateChart *)*((_QWORD *)this + 15);
      if ( !*((_BYTE *)v19 + 122) )
      {
        *((_BYTE *)v19 + 122) = 1;
        COperationStatusTileRateChart::_TryStopRefreshing(v19);
        if ( !*((_BYTE *)v19 + 904)
          && (int)COperationStatusTileRateChartAccessibilityHelper::_EnterModeCore((__int64)v19 + 880, 1) >= 0 )
        {
          *((_BYTE *)v19 + 904) = 1;
        }
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 40LL))(*((_QWORD *)this + 38));
    }
  }
  COperationStatusTile::Release(v20);
}
