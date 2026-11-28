/*
 * XREFs of ?OnCancelled@COperationStatusTile@@UEAAXXZ @ 0x1803BE540
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x180158890 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1801B6BA4 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801DF600 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x1802FD980 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1803C77C8 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1803C820C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnCancelled(COperationStatusTile *this)
{
  COperationStatusTile *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  COperationStatusTile *v6; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[16]; // [rsp+38h] [rbp-20h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v6 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v6) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v3,
        &OperationManager_Cancelled_Info,
        *((unsigned int *)this + 41),
        *((_DWORD *)this + 40));
    COperationStatusTile::_SetIndeterminateMode(v2, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 0);
    COperationStatusTile::_SetPauseButtonEnabled(v2, 0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        &OperationManager_TileCancelled_Info,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v7);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 80LL))(*((_QWORD *)this + 38));
  }
  COperationStatusTile::Release(v6);
}
