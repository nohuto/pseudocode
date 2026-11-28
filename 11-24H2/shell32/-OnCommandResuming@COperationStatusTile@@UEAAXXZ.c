/*
 * XREFs of ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x1803B6A80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x18015F100 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801E4B50 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x18022DCA0 (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_c8f57f90dde1829bffdf5a606b3ff4c4___ @ 0x1803B2C44 (CEventSource_IOperationStatusSink_--s_CallSinksAdaptor__lambda_c8f57f90dde1829bffdf5a606b3ff4c4_.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1803BF928 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1803C036C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ @ 0x1803C041C (-_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x1803C12E4 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnCommandResuming(COperationStatusTile *this)
{
  COperationStatusTile *v2; // rbx
  unsigned __int64 i; // rsi
  __int64 v4; // rax
  __int64 v5; // r14
  COperationStatusTile *v6; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+28h] [rbp-20h]

  v2 = (COperationStatusTile *)((char *)this - 56);
  v6 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v6) )
  {
    v7 = 0;
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
    {
      v4 = *((_QWORD *)this + 6);
      v5 = *(_QWORD *)(v4 + 8 * i);
      if ( v5 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(v4 + 8 * i));
        CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_c8f57f90dde1829bffdf5a606b3ff4c4___(v5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    COperationStatusTile::_SetPauseButtonEnabled(v2, 0);
    COperationStatusTile::_SetPauseButtonPausedOrResuming(v2);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 1);
    COperationStatusTile::_UpdateSummaryFromCache(v2);
    COperationStatusTileProgressTimer::_ResumeCore(*((_QWORD *)this + 16), 2);
  }
  COperationStatusTile::Release(v6);
}
