/*
 * XREFs of ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@ProjectionManagerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        PSRWLOCK a1,
        int a2)
{
  _QWORD *p_Ptr; // rsi
  RTL_SRWLOCK *Ptr; // rbx
  RTL_SRWLOCK *v5; // rbx
  PSRWLOCK *p_SRWLock; // rax
  char v7; // di
  __int64 v8; // rax
  int v9; // edi
  const struct wil::FailureInfo *v10; // rdx
  int v11; // edi
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // rbx
  _BYTE v14[192]; // [rsp+40h] [rbp-69h] BYREF
  PSRWLOCK SRWLock; // [rsp+110h] [rbp+67h] BYREF
  PSRWLOCK v16; // [rsp+120h] [rbp+77h] BYREF
  __int64 v17; // [rsp+128h] [rbp+7Fh] BYREF

  p_Ptr = &a1->Ptr;
  LODWORD(SRWLock) = 0;
  Ptr = (RTL_SRWLOCK *)a1[35].Ptr;
  if ( Ptr )
  {
    v5 = Ptr + 33;
    AcquireSRWLockExclusive(v5);
    p_SRWLock = &v16;
    v7 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v5 = 0LL;
    v7 = 2;
  }
  *p_SRWLock = 0LL;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    a1 = SRWLock;
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
    }
  }
  if ( (v7 & 1) != 0 )
  {
    a1 = v16;
    if ( v16 )
    {
      ReleaseSRWLockExclusive(v16);
    }
  }
  v8 = p_Ptr[34];
  v9 = *(_DWORD *)(v8 + 248);
  if ( v9 < 1 )
  {
    memset_0(v14, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v14, v10);
  }
  if ( *(int *)(v8 + 72) >= 0 )
  {
    *(_DWORD *)(v8 + 72) = a2;
  }
  v11 = v9 - 1;
  *(_DWORD *)(v8 + 248) = v11;
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
  }
  if ( v11 )
  {
    v12 = ProjectionManagerLogging::Provider((__int64)a1);
    v13 = (__int64)v12;
    if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x200000000000LL) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      LODWORD(v16) = a2;
      v17 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v13,
        byte_180462C94,
        (const GUID *)(p_Ptr[34] + 8LL),
        0LL,
        (__int64)&v17,
        (__int64)&v16,
        (__int64)&SRWLock);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD *))(*p_Ptr + 8LL))(p_Ptr);
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)p_Ptr);
}
