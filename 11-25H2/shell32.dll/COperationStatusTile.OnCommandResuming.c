/*
 * XREFs of ?OnCommandResuming@COperationStatusTile@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_c8f57f90dde1829bffdf5a606b3ff4c4___
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnCommandResuming(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rbx
  unsigned __int64 i; // rsi
  __int64 v5; // rax
  __int64 v6; // r14
  COperationStatusTile *v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-20h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v7 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v7, a2, 6LL) )
  {
    v8[0] = 0;
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
    {
      v5 = *((_QWORD *)this + 6);
      v6 = *(_QWORD *)(v5 + 8 * i);
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(v5 + 8 * i));
        CEventSource_IOperationStatusSink_::s_CallSinksAdaptor__lambda_c8f57f90dde1829bffdf5a606b3ff4c4___(
          v6,
          (__int64)v8);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    COperationStatusTile::_SetPauseButtonEnabled(v3, 0);
    COperationStatusTile::_SetPauseButtonPausedOrResuming(v3);
    COperationStatusTile::_SetCancelButtonEnabled(v3, 1);
    COperationStatusTile::_UpdateSummaryFromCache((OperationTileElement **)v3);
    COperationStatusTileProgressTimer::_ResumeCore(*((_QWORD *)this + 16), 2);
  }
  COperationStatusTile::Release(v7);
}
