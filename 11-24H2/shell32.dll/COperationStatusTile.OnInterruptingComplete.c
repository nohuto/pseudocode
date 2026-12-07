/*
 * XREFs of ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnInterruptingComplete(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rbx
  COperationStatusTile *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v6 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v6, a2, 6LL) )
  {
    COperationStatusTile::_HandleInterruptComplete(v3);
    v4 = *((_QWORD *)this + 40);
    if ( v4 )
    {
      CoTaskMemFree(*(LPVOID *)(v4 + 8));
      CoTaskMemFree(*((LPVOID *)this + 40));
      *((_QWORD *)this + 40) = 0LL;
    }
    COperationStatusTile::_SetPauseButtonEnabled(v3, 1);
    COperationStatusTile::_SetCancelButtonEnabled(v3, 1);
    COperationStatusTile::_UpdateSummaryFromCache((OperationTileElement **)v3);
    (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 38) + 32LL))(
      *((_QWORD *)this + 38),
      -(__int64)(v3 != 0LL) & ((unsigned __int64)this - 32));
    COperationStatusTileProgressTimer::_ResumeCore(*((_QWORD *)this + 16), 2);
    v5 = *((_QWORD *)this + 15);
    if ( *(_BYTE *)(v5 + 122) )
    {
      *(_BYTE *)(v5 + 122) = 0;
      if ( *(_BYTE *)(v5 + 904) )
      {
        if ( (int)COperationStatusTileRateChartAccessibilityHelper::_ExitModeCore(v5 + 880, 1) >= 0 )
        {
          *(_BYTE *)(v5 + 904) = 0;
        }
      }
    }
  }
  COperationStatusTile::Release(v6);
}
