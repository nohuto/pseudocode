/*
 * XREFs of ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x1803B7AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801E4B50 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x18022DCA0 (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1803BBB6C (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x1803BC2D4 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1803BF928 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1803C036C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x1803C12E4 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnInterruptingComplete(COperationStatusTile *this)
{
  COperationStatusTile *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rbx
  COperationStatusTile *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v5 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v5) )
  {
    COperationStatusTile::_HandleInterruptComplete(v2);
    v3 = *((_QWORD *)this + 40);
    if ( v3 )
    {
      CoTaskMemFree(*(LPVOID *)(v3 + 8));
      CoTaskMemFree(*((LPVOID *)this + 40));
      *((_QWORD *)this + 40) = 0LL;
    }
    COperationStatusTile::_SetPauseButtonEnabled(v2, 1);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 1);
    COperationStatusTile::_UpdateSummaryFromCache(v2);
    (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 38) + 32LL))(
      *((_QWORD *)this + 38),
      -(__int64)(v2 != 0LL) & ((unsigned __int64)this - 32));
    COperationStatusTileProgressTimer::_ResumeCore(*((_QWORD *)this + 16), 2);
    v4 = *((_QWORD *)this + 15);
    if ( *(_BYTE *)(v4 + 122) )
    {
      *(_BYTE *)(v4 + 122) = 0;
      if ( *(_BYTE *)(v4 + 904) )
      {
        if ( (int)COperationStatusTileRateChartAccessibilityHelper::_ExitModeCore(v4 + 880, 1LL) >= 0 )
          *(_BYTE *)(v4 + 904) = 0;
      }
    }
  }
  COperationStatusTile::Release(v5);
}
