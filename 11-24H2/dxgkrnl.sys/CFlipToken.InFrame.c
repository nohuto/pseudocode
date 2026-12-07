/*
 * XREFs of ?InFrame@CFlipToken@@UEAAJPEAVCCompositionFrame@@PEA_N@Z
 * Callers:
 *     ?ReleaseTokensToFrame@CTokenQueue@@QEAA_NPEAVCCompositionFrame@@@Z
 * Callees:
 *     ?CanReleaseToFrame@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 *     ?NotifyTokenInFrame@CompositionSurfaceObject@@QEAAJAEBVCToken@@PEA_N_K@Z
 *     ?SetSyncRefreshTime@CompositionSurfaceObject@@QEAAX_K@Z
 *     ?SignalGpuFenceAndPresentLimitSemaphore@CFlipToken@@IEAAX_N@Z
 *     ?TraceStateChanged@CFlipToken@@AEBAXXZ
 *     _guard_dispatch_icall
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CFlipToken::InFrame(CompositionSurfaceObject **this, struct CCompositionFrame *a2, bool *a3)
{
  int v4; // ebx
  char CanReleaseToFrame; // si
  CompositionSurfaceObject *v8; // rbx
  __int64 result; // rax
  bool v10; // zf
  __int64 v11; // rax
  CompositionSurfaceObject *v12; // rcx
  bool v13; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  CanReleaseToFrame = CFlipToken::CanReleaseToFrame((CFlipToken *)this, (struct CCompositionFrame *)((char *)a2 + 32));
  if ( !(unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline()
    || (v12 = this[77]) == 0LL )
  {
    if ( CanReleaseToFrame )
    {
      goto LABEL_3;
    }
LABEL_13:
    ++*((_DWORD *)this + 10);
    goto LABEL_4;
  }
  if ( !CanReleaseToFrame || !(*(unsigned int (__fastcall **)(CompositionSurfaceObject *))(*(_QWORD *)v12 + 72LL))(v12) )
  {
    CanReleaseToFrame = 0;
    goto LABEL_13;
  }
  CanReleaseToFrame = 1;
LABEL_3:
  v13 = 0;
  *((_DWORD *)this + 6) = 3;
  CFlipToken::TraceStateChanged((CFlipToken *)this);
  v8 = this[6];
  (*(void (__fastcall **)(struct CCompositionFrame *))(*(_QWORD *)a2 + 72LL))(a2);
  v4 = CompositionSurfaceObject::NotifyTokenInFrame(v8, (const struct CToken *)this, &v13);
  if ( v4 >= 0 )
  {
    v10 = *((_BYTE *)this + 579) == 0;
    *((_BYTE *)this + 577) = v13;
    if ( v10 )
    {
      v11 = (*((__int64 (__fastcall **)(CompositionSurfaceObject **, CompositionSurfaceObject *, _QWORD, _QWORD))*this
             + 17))(
              this,
              this[14],
              *((_QWORD *)a2 + 6),
              *((_QWORD *)a2 + 15));
      CompositionSurfaceObject::SetSyncRefreshTime(this[6], v11);
    }
    CFlipToken::SignalGpuFenceAndPresentLimitSemaphore((CFlipToken *)this, 0);
  }
LABEL_4:
  result = (unsigned int)v4;
  *a3 = CanReleaseToFrame;
  return result;
}
